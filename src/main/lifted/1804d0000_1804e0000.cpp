#include "auto/lift.h"
#include "game/F6Lift.h"
#include "openkami/Cheats.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1804a6660[]; extern u8 DAT_1804d1ee0[]; extern u8 DAT_1804d3f60[]; extern u8 DAT_1804d42b0[]; extern u8 DAT_1804d43a0[]; extern u8 DAT_1804d45a0[]; extern u8 DAT_1804d4b60[]; extern u8 DAT_1804d53f0[]; extern u8 DAT_1804d5910[]; extern u8 DAT_1804d60e0[]; extern u8 DAT_1804d6390[]; extern u8 DAT_1804d6930[]; extern u8 DAT_1804d6b10[]; extern u8 DAT_1804d6bc0[]; extern u8 DAT_1804d6f50[]; extern u8 DAT_1804d7010[]; extern u8 DAT_1804d7b20[]; extern u8 DAT_1804d7f10[]; extern u8 DAT_1804d7fe0[]; extern u8 DAT_1804d82e0[]; extern u8 DAT_1804d8340[]; extern u8 DAT_1804d8420[]; extern u8 DAT_1804d8460[]; extern u8 DAT_1804d84c0[]; extern u8 DAT_1804d8530[]; extern u8 DAT_1804d8710[]; extern u8 DAT_1804d87d0[]; extern u8 DAT_1804d8b60[]; extern u8 DAT_1804d8cc0[]; extern u8 DAT_1804d8d40[]; extern u8 DAT_1804d8d70[]; extern u8 DAT_1804d92f0[]; extern u8 DAT_1804d9490[]; extern u8 DAT_1804d9cd0[]; extern u8 DAT_1804da300[]; extern u8 DAT_1804dca10[]; extern u8 DAT_1804dcb20[]; extern u8 DAT_1804dcbf0[]; extern u8 DAT_1804dcc50[]; extern u8 DAT_1804deff0[]; extern u8 DAT_1804df110[]; extern u8 DAT_1804df350[]; extern u8 DAT_1804df600[]; extern u8 DAT_1804df6e0[]; extern u8 DAT_1804df7a0[]; extern u8 DAT_1804df970[]; extern u8 DAT_1804dfb70[]; extern u8 DAT_1804dfe10[]; extern u8 DAT_1804e0250[]; extern u8 DAT_1804e0460[]; extern u8 DAT_1804e05a0[]; extern u8 DAT_1804e06b0[]; extern u8 DAT_1804e09a0[]; extern u8 DAT_1804e0c20[]; extern u8 DAT_1804e0d90[]; extern u8 DAT_1804e10a0[]; extern u8 DAT_1804e1540[]; extern u8 DAT_1804e1620[]; extern u8 DAT_1804e1ba0[]; extern u8 DAT_180670660[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672110[]; extern u8 DAT_180672950[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180674f58[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ad0[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675c34[]; extern u8 DAT_180675d64[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067877c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679cb4[]; extern u8 DAT_180679cc8[]; extern u8 DAT_18067ae2c[]; extern u8 DAT_18067b880[]; extern u8 DAT_18067c088[]; extern u8 DAT_18067d594[]; extern u8 DAT_18067d59c[]; extern u8 DAT_18067ec84[]; extern u8 DAT_180681e08[]; extern u8 DAT_180684a74[]; extern u8 DAT_1806ad338[]; extern u8 DAT_1806b387c[]; extern u8 DAT_1806b42a8[]; extern u8 DAT_1806b4320[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1806b4798[]; extern u8 DAT_1806b487c[]; extern u8 DAT_1806b49b0[]; extern u8 DAT_1806b49b4[]; extern u8 DAT_1806b49b8[]; extern u8 DAT_1806b49bc[]; extern u8 DAT_1806b49e8[]; extern u8 DAT_1806b49ec[]; extern u8 DAT_1806b49f0[]; extern u8 DAT_1806b49f4[]; extern u8 DAT_1806b4af8[]; extern u8 DAT_1806b4afc[]; extern u8 DAT_1806b4b00[]; extern u8 DAT_1806b4b04[]; extern u8 DAT_1806b4b08[]; extern u8 DAT_1806b4b0c[]; extern u8 DAT_1806b4b10[]; extern u8 DAT_1806b4b14[]; extern u8 DAT_1806b4b18[]; extern u8 DAT_1806b4b20[]; extern u8 DAT_1806b4b28[]; extern u8 DAT_1806b4b2c[]; extern u8 DAT_1806b4b30[]; extern u8 DAT_1806b4b34[]; extern u8 DAT_1806b4b38[]; extern u8 DAT_1806b4b3c[]; extern u8 DAT_1806b4b40[]; extern u8 DAT_1806b4b44[]; extern u8 DAT_1806b4b48[]; extern u8 DAT_1806b4b50[]; extern u8 DAT_1806b4b58[]; extern u8 DAT_1806b4b5c[]; extern u8 DAT_1806b4b60[]; extern u8 DAT_1806b4b64[]; extern u8 DAT_1806b4b68[]; extern u8 DAT_1806b4b6c[]; extern u8 DAT_1806b4b70[]; extern u8 DAT_1806b4b74[]; extern u8 DAT_1806b4b78[]; extern u8 DAT_1806b4b7c[]; extern u8 DAT_1806b4b80[]; extern u8 DAT_1806b4b84[]; extern u8 DAT_1806b4b8c[]; extern u8 DAT_1806b4b90[]; extern u8 DAT_1806b4b94[]; extern u8 DAT_1806b4b98[]; extern u8 DAT_1806b4b9c[]; extern u8 DAT_1806b4ba0[]; extern u8 DAT_1806b4ba4[]; extern u8 DAT_1806b4bb0[]; extern u8 DAT_1806b4bb4[]; extern u8 DAT_1806b4bb8[]; extern u8 DAT_1806b4bbc[]; extern u8 DAT_1806b4bc0[]; extern u8 DAT_1806b4bc4[]; extern u8 DAT_1806b4bc8[]; extern u8 DAT_1806b4bcc[]; extern u8 DAT_1806b4bd0[]; extern u8 DAT_1806b4bd4[]; extern u8 DAT_1806b4bd8[]; extern u8 DAT_1806b4bdc[]; extern u8 DAT_1806b4be4[]; extern u8 DAT_1806b4be8[]; extern u8 DAT_1806b4bec[]; extern u8 DAT_1806b4bf4[]; extern u8 DAT_1806b4bf8[]; extern u8 DAT_1806b4bfc[]; extern u8 DAT_1806b4c00[]; extern u8 DAT_1806b4c04[]; extern u8 DAT_1806b4c08[]; extern u8 DAT_1806b4f88[]; extern u8 DAT_1806b4f90[]; extern u8 DAT_1806b4fe8[]; extern u8 DAT_1806b50d8[]; extern u8 DAT_1806b511c[]; extern u8 DAT_1806b5120[]; extern u8 DAT_1806b5124[]; extern u8 DAT_1806b5128[]; extern u8 DAT_1806b5134[]; extern u8 DAT_1806b5138[]; extern u8 DAT_1806b5140[]; extern u8 DAT_1806b5144[]; extern u8 DAT_1806b514c[]; extern u8 DAT_1806b5158[]; extern u8 DAT_1806b5174[]; extern u8 DAT_1806b5178[]; extern u8 DAT_1806b517c[]; extern u8 DAT_1806b5184[]; extern u8 DAT_1806b5188[]; extern u8 DAT_1806b5198[]; extern u8 DAT_1806b51a0[]; extern u8 DAT_1806b51ac[]; extern u8 DAT_1806b51b4[]; extern u8 DAT_1806b51b8[]; extern u8 DAT_1806b51bc[]; extern u8 DAT_1806b51c0[]; extern u8 DAT_1806b51c4[]; extern u8 DAT_1806b51cc[]; extern u8 DAT_1806b51d4[]; extern u8 DAT_1806b51f0[]; extern u8 DAT_1806b51f4[]; extern u8 DAT_1806b51f8[]; extern u8 DAT_1806b51fc[]; extern u8 DAT_1806b5200[]; extern u8 DAT_1806b5204[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807b1520[]; extern u8 DAT_1807b1522[]; extern u8 DAT_1807b1523[]; extern u8 DAT_1807b1524[]; extern u8 DAT_1807b1528[]; extern u8 DAT_1807b1529[]; extern u8 DAT_1807b1570[]; extern u8 DAT_1807b1590[]; extern u8 DAT_1807b1850[]; extern u8 DAT_1807b18a0[]; extern u8 DAT_1807b1990[]; extern u8 DAT_1807b1bd8[]; extern u8 DAT_1807b1dd0[]; extern u8 DAT_1807b1de0[]; extern u8 DAT_1807b2688[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180af7ee8[]; extern u8 DAT_180af8798[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b4eb54[]; extern u8 DAT_180b4ec8d[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b65f04[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b664b4[]; extern u8 DAT_180b66528[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b699b0[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6a9e4[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b274[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6d708[]; extern u8 DAT_180b6d72a[]; extern u8 DAT_180b6d72c[]; extern u8 DAT_180b6d738[]; extern u8 DAT_180b6d740[]; extern u8 DAT_180b6d748[]; void FUN_180133280(); void FUN_180134f50(); void FUN_18014a360(); void FUN_18014a3b0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180166f40(); void FUN_180167110(); void FUN_180168a20(); void FUN_180168a80(); void FUN_180168ef0(); void FUN_1801690c0(); void FUN_180169ba0(); void FUN_180169ec0(); void FUN_180170690(); void FUN_1801706d0(); void FUN_1801707c0(); void FUN_180170830(); void FUN_18017c270(); void FUN_18018eea0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180198bb0(); void FUN_1801993f0(); void FUN_180199560(); void FUN_180199e50(); void FUN_18019da10(); void FUN_1801b1770(); void FUN_1801b19e0(); void FUN_1801bcdd0(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_1801bd290(); void FUN_1801bd480(); void FUN_1801be100(); void FUN_1801c85c0(); void FUN_1801c8a20(); void FUN_1801c9060(); void FUN_1801c9150(); void FUN_1801c9460(); void FUN_18020a920(); void FUN_18020ad80(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d770(); void FUN_18020e320(); void FUN_180212140(); void FUN_1802139e0(); void FUN_1802139f0(); void FUN_180213a40(); void FUN_180213b50(); void FUN_1802154a0(); void FUN_180215560(); void FUN_180215590(); void FUN_180231dd0(); void FUN_1802da050(); void FUN_1802dbac0(); void FUN_1802de0a0(); void FUN_1802de6b0(); void FUN_1802df660(); void FUN_1802df760(); void FUN_1802dfe00(); void FUN_1802dfe60(); void FUN_1802e0280(); void FUN_1802e04c0(); void FUN_180305180(); void FUN_18033c700(); void FUN_18033c7c0(); void FUN_180343680(); void FUN_1803436a0(); void FUN_1803459b0(); void FUN_18035a780(); void FUN_180389440(); void FUN_1803ce890(); void FUN_1803eb7a0(); void FUN_1803ed1c0(); void FUN_1803ed470(); void FUN_1803edb40(); void FUN_1803edf90(); void FUN_1803ee0a0(); void FUN_1803ee160(); void FUN_1803eec80(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f0c10(); void FUN_1803f1810(); void FUN_1803f1830(); void FUN_1803f1e20(); void FUN_1803f2d90(); void FUN_1803f2e00(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f31f0(); void FUN_1803f3360(); void FUN_1803f3380(); void FUN_1803f3390(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f3bc0(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f4e90(); void FUN_1803f4eb0(); void FUN_1803f5170(); void FUN_1803f53f0(); void FUN_1803f5430(); void FUN_180404760(); void FUN_180417650(); void FUN_180418510(); void FUN_1804367b0(); void FUN_180437870(); void FUN_1804378e0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18043b3a0(); void FUN_180446490(); void FUN_180449d70(); void FUN_18044a160(); void FUN_18044a620(); void FUN_18044ae30(); void FUN_18044c200(); void FUN_18044e470(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567b0(); void FUN_1804567c0(); void FUN_18045ae30(); void FUN_180467bc0(); void FUN_180467bf0(); void FUN_180467c20(); void FUN_18047f820(); void FUN_180481490(); void FUN_180481570(); void FUN_180481780(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_180482200(); void FUN_180483ed0(); void FUN_180483f10(); void FUN_18048bb60(); void FUN_18048bbd0(); void FUN_18048c720(); void FUN_18048c900(); void FUN_18048c930(); void FUN_18048c960(); void FUN_180495090(); void FUN_180497170(); void FUN_18049d8f0(); void FUN_18049f5d0(); void FUN_1804a0540(); void FUN_1804a06f0(); void FUN_1804a0840(); void FUN_1804a0900(); void FUN_1804ad580(); void FUN_1804ad5a0(); void FUN_1804ad5d0(); void FUN_1804aec20(); void FUN_1804af380(); void FUN_1804afc70(); void FUN_1804afcd0(); void FUN_1804afcf0(); void FUN_1804b9b70(); void FUN_1804b9c70(); void FUN_1804c0cd0(); void FUN_1804d0b80(); void FUN_1804d0c30(); void FUN_1804d1640(); void FUN_1804d1ba0(); void FUN_1804d1c30(); void FUN_1804d1d70(); void FUN_1804d1e10(); void FUN_1804d1f80(); void FUN_1804d20c0(); void FUN_1804d2200(); void FUN_1804d2280(); void FUN_1804d2410(); void FUN_1804d2730(); void FUN_1804d28e0(); void FUN_1804d2990(); void FUN_1804d2f90(); void FUN_1804d3290(); void FUN_1804d3400(); void FUN_1804d3540(); void FUN_1804d35d0(); void FUN_1804d3690(); void FUN_1804d3960(); void FUN_1804d3b30(); void FUN_1804d3c10(); void FUN_1804d3d90(); void FUN_1804d3e30(); void FUN_1804dab10(); void FUN_1804dac80(); void FUN_1804dad40(); void FUN_1804dadd0(); void FUN_1804daef0(); void FUN_1804e23b0(); void FUN_1804e2440(); void FUN_1804e24d0(); void FUN_1804e3b00(); void FUN_1804e3b50(); void FUN_1804e3b90(); void FUN_1804e4320(); }

// FUNCTION: MAIN 0x1804d0450
extern "C" __declspec(safebuffers) void FUN_1804d0450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d04a2;
L_1804d0470:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d0493;
  rax = M64((u64)ext::DAT_1809c6c18);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d0470;
  goto L_1804d04a2;
L_1804d0493:;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d04a2;
  M32((rax + 0xd44)) = (u32)(M32((rax + 0xd44)) & (u32)0xfffffffdu);
L_1804d04a2:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d04b1:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d04b1;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d04e0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d04e0;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) & (u32)0x7fffffffu);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = M64((u64)ext::DAT_1809c6c18);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d0521;
  rcx = M64((rax + 0x8));
  rcx = rcx - M64((rax));
  { u64 a_ = rcx; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rcx = r_; }
  goto L_1804d0523;
L_1804d0521:;
  rcx = (u32)((u32)rdi);
L_1804d0523:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d05e4;
  M64((rsp + 0x40)) = (u64)(rsi);
  rsi = (u32)((u32)rcx);
L_1804d0540:;
  rax = M64((rax));
  rbx = M64((rdi + rax));
  rcx = rbx;
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x369u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d0561;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffff7fffu);
L_1804d0561:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x31fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d057b;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffff7fffu);
L_1804d057b:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x801u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d0595;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffff7fffu);
L_1804d0595:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x802u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d05af;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffff7fffu);
L_1804d05af:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb0cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d05c9;
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xffff7fffu);
L_1804d05c9:;
  rdi = rdi + (u64)0x8ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (zf) goto L_1804d05df;
  rax = M64((u64)ext::DAT_1809c6c18);
  goto L_1804d0540;
L_1804d05df:;
  rsi = M64((rsp + 0x40));
L_1804d05e4:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b49ec));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b49f4));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b49e8));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b49f0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x48));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d0450)

// FUNCTION: MAIN 0x1804d0630
extern "C" __declspec(safebuffers) void FUN_1804d0630_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rcx = (rax - 0x58);
  xmm6 = xmm0;
  rsi = (u32)((u8)r8);
  rbx = (u32)((u8)rdx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = ((u64)&__ImageBase);
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d07bc;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804d06e0;
  if (!zf) goto L_1804d06e0;
  rbx = (u32)((u8)rsi);
  rcx = (u64)ext::DAT_180b65ed0;
  rax = (rbx + rbx * 2);
  rdx = (u32)(M16((rdi + rax * 4 + 0x7b1520 + ((u64)ext::DAT_1807b1520 - (u64)&__ImageBase - 0x7b1520))));
  { u64 v_ = LIFT_CALL(ext::FUN_18048c900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + rbx * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  rdx = (u32)((u32)0x1u);
  M32((rax + 0x1158)) = (u32)((u32)0x2u);
  rcx = M64((rdi + rbx * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  rcx = rcx + (u64)0x1078ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d06e0:;
  rbx = (u32)((u8)rsi);
  rbp = (rbx + rbx * 2);
  rax = (u32)(M8((rdi + rbp * 4 + 0x7b1528 + ((u64)ext::DAT_1807b1528 - (u64)&__ImageBase - 0x7b1528))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d0782;
  rcx = M64((rdi + rbx * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020ad80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d074f;
  { u8 a_ = M8((rbx + rdi + 0xb6d72c + ((u64)ext::DAT_180b6d72c - (u64)&__ImageBase - 0xb6d72c))), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d074f;
  r8 = M64((rdi + rbx * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)(M32((rdi + rbp * 4 + 0x7b1524 + ((u64)ext::DAT_1807b1524 - (u64)&__ImageBase - 0x7b1524))));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M8((rbx + rdi + 0xb6d72c + ((u64)ext::DAT_180b6d72c - (u64)&__ImageBase - 0xb6d72c))) = (u8)((u8)0x1u);
  rcx = (u32)((r9 + 0x1));
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d074f:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_1804d0751:;
  { u8 a_ = (u8)rbx, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d076f;
  rax = (u32)((u8)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rdi + rax * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  rcx = rcx + (u64)0x1078ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d076f:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d0751;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d0782:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d096a;
  rdx = (u32)(M16((rdi + rbp * 4 + 0x7b1520 + ((u64)ext::DAT_1807b1520 - (u64)&__ImageBase - 0x7b1520))));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bb60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d096a;
L_1804d07bc:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804d07e2;
  if (!zf) goto L_1804d07e2;
  rax = (u32)((u8)rsi);
  rcx = (rax + rax * 2);
  rdx = (u32)(M8((rdi + rcx * 4 + 0x7b1523 + ((u64)ext::DAT_1807b1523 - (u64)&__ImageBase - 0x7b1523))));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d07e2:;
  rbx = (u32)((u8)rsi);
  rbp = (rbx + rbx * 2);
  rax = (u32)(M8((rdi + rbp * 4 + 0x7b1529 + ((u64)ext::DAT_1807b1529 - (u64)&__ImageBase - 0x7b1529))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804d0814;
  if (!zf) goto L_1804d0814;
  rdx = (u32)(M16((rdi + rbp * 4 + 0x7b1520 + ((u64)ext::DAT_1807b1520 - (u64)&__ImageBase - 0x7b1520))));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bb60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d0814:;
  { u8 a_ = M8((rbx + rdi + 0xb6d72c + ((u64)ext::DAT_180b6d72c - (u64)&__ImageBase - 0xb6d72c))), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d0848;
  rdx = (u32)(M8((rdi + rbp * 4 + 0x7b1522 + ((u64)ext::DAT_1807b1522 - (u64)&__ImageBase - 0x7b1522))));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rsi, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d08c1;
  M8((u64)ext::DAT_180b6d72a) = (u8)((u8)0x0u);
  goto L_1804d08c1;
L_1804d0848:;
  rcx = M64((rdi + rbx * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  { u64 v_ = LIFT_CALL(ext::FUN_18020ad80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d08c1;
  { u8 a_ = M8((rbx + rdi + 0xb6d72c + ((u64)ext::DAT_180b6d72c - (u64)&__ImageBase - 0xb6d72c))), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d08c1;
  rdx = (u32)(M8((rdi + rbp * 4 + 0x7b1522 + ((u64)ext::DAT_1807b1522 - (u64)&__ImageBase - 0x7b1522))));
  rcx = (u64)ext::DAT_180b65ed0;
  M8((rbx + rdi + 0xb6d72c + ((u64)ext::DAT_180b6d72c - (u64)&__ImageBase - 0xb6d72c))) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048c930, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + rbx * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (u32)(M32((rdi + rbp * 4 + 0x7b1524 + ((u64)ext::DAT_1807b1524 - (u64)&__ImageBase - 0x7b1524))));
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((u64)ext::DAT_180b6d72a));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rsi, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M8((u64)ext::DAT_180b6d72a) = (u8)((u8)rax);
L_1804d08c1:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d08f2;
  rdx = (u32)(M16((rdi + rbp * 4 + 0x7b1520 + ((u64)ext::DAT_1807b1520 - (u64)&__ImageBase - 0x7b1520))));
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bb60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d08f2:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx ^ (u8)rbx);
L_1804d08f4:;
  { u8 a_ = (u8)rbx, b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d0912;
  rax = (u32)((u8)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rdi + rax * 8 + 0xb6d708 + ((u64)ext::DAT_180b6d708 - (u64)&__ImageBase - 0xb6d708)));
  rcx = rcx + (u64)0x1078ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d0912:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d08f4;
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048bbd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rax = (u32)((u32)rax);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806799b4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d096a;
L_1804d0950:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d0950;
L_1804d096a:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d0630)

// FUNCTION: MAIN 0x1804d0bf0
extern "C" __declspec(safebuffers) void FUN_1804d0bf0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1804d0b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d0c16;
  rdx = (u32)((u32)0x1150u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d0c16:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d0bf0)

// FUNCTION: MAIN 0x1804d0d20
extern "C" __declspec(safebuffers) void FUN_1804d0d20_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_1804d0eee;
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x68)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x46du);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180212140, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d0ea4;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x301u);
  r8 = (u32)((rbp + 0x1));
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rax = (u32)((rbp - 0xa));
  rdx = (u32)((rbp + 0x3));
  M64((rsp + 0x60)) = (u64)(rbx);
  M64((rsp + 0x70)) = (u64)(rsi);
  rcx = (rdi + 0x1120);
  rsi = (u32)((rbp - 0x3));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x40)) = (u16)((u16)rsi);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  M16((rsp + 0x30)) = (u16)((u16)rdx);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r8);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M8((rsp + 0x20)) = (u8)((u8)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbp + 0xb));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (u32)((rbp + 0xf));
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x100000u);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1eu);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1078);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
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
  rax = M64((rcx + rdx + 0x18));
  rcx = rdi;
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x70));
  rbx = M64((rsp + 0x60));
  M64((rdi + 0x10b8)) = (u64)((u64)0x7ull);
L_1804d0ea4:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (rdi + 0x1138);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  r9 = (u32)((u32)0x80808080u);
  M32((rdi + 0x10e4)) = (u32)((u32)rbp);
  M8((rdi + 0xe36)) = (u8)((u8)rbp);
  M8((rdi + 0x10e8)) = (u8)((u8)rbp);
  M8((rdi + 0x10e0)) = (u8)((u8)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x68));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804d0eee:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d0d20)

// FUNCTION: MAIN 0x1804d1180
extern "C" __declspec(safebuffers) void FUN_1804d1180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rdx = (u32)((u32)0x2u);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1804d11d2;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1804d11d2:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1804d11fb;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1804d11fb:;
  rdx = (u32)((u32)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1804d1224;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1804d1224:;
  rdx = (u32)((u32)0x3u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1804d124d;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1804d124d:;
  rdx = (u32)((u32)0x1cu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  r9 = (u64)ext::DAT_180b66380;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c088));
  rsi = rax;
  rcx = M64((rbx + 0xa8));
  rax = (rsp + 0x80);
  M64((rsp + 0x38)) = (u64)(rax);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rax = (rsp + 0x88);
  M64((rsp + 0x30)) = (u64)(rax);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1802de0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x80)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsi + 0xb0)), xmm0);
  xmm1 = _mm_load_ss(MF((rsp + 0x88)));
  _mm_store_ss(MF((rsi + 0xb4)), xmm1);
  M32((rsi + 0xb8)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsi + 0x50);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bcdd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x4u);
  r8 = (rsi + 0xb0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d1180)

// FUNCTION: MAIN 0x1804d1460
extern "C" __declspec(safebuffers) void FUN_1804d1460_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b80));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4b5c));
  rdi = M64((u64)ext::DAT_180af7ee8);
  r8 = M64((u64)ext::DAT_180b205c0);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4bf4));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
L_1804d14d0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d14d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8340;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)((u32)0x1001u);
  M64((rsp + 0x20)) = (u64)(rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi));
  rcx = rdi;
  rbx = (u32)((u16)rax);
  M32((rdi + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6b238);
  rcx = (u32)(M32((r8)));
  rdx = (u32)(M32((r8 + rcx * 4)));
  rcx = rdi;
  rdx = M64((rdx + r8 + 0x38));
  rdx = rdx + r8;
  M64((rdi + 0xf38)) = (u64)(rdx);
  rdx = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rdx + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rcx = M64((rcx + rdx + 0x40));
  rcx = rcx + rdx;
  M32((rdi + 0xf50)) = (u32)((u32)0x5u);
  M64((rdi + 0xf40)) = (u64)(rcx);
  rdx = (u32)((u16)rbx);
  M32((rdi + 0xf48)) = (u32)((u32)rsi);
  M16((rdi + 0xf4c)) = (u16)((u16)rsi);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d15f0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d15f0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d1460)

// FUNCTION: MAIN 0x1804d1640
extern "C" __declspec(safebuffers) void FUN_1804d1640_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1b94;
  M64((rsp + 0x60)) = (u64)(rbx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x68)) = (u64)(rbp);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b34));
  rax = M64((u64)ext::DAT_1809c6c18);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4b2c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b9c));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x24)), xmm1);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d16ba;
  rbp = M64((rax + 0x8));
  rbp = rbp - M64((rax));
  { u64 a_ = rbp; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); rbp = r_; }
  goto L_1804d16bc;
L_1804d16ba:;
  rbp = (u32)((u32)rdi);
L_1804d16bc:;
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rbp, b_ = (u32)rbp; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d16ff;
  M64((rsp + 0x70)) = (u64)(rsi);
  rsi = rdi;
L_1804d16d0:;
  rax = M64((rax));
  rdi = M64((rsi + rax));
  rcx = rdi;
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb0bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d16fa;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)rbp; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804d16fa;
  rax = M64((u64)ext::DAT_1809c6c18);
  goto L_1804d16d0;
L_1804d16fa:;
  rsi = M64((rsp + 0x70));
L_1804d16ff:;
  rax = M64((u64)ext::DAT_180b205c0);
  rbp = M64((rsp + 0x68));
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1b8a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d19d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  rbx = rax;
  { u32 a_ = M32((rcx + 0x3e4)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d17df;
  { u32 a_ = M32((rcx + 0x3dc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d1792;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4004bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d1792:;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0x150));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679cb4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804d189b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4004bu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d189b;
L_1804d17df:;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0x150));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675d64));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d189b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d189b;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0x150));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d189b;
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d189b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4004bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18019da10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d189b:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3dc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d192d;
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4b58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d1901;
  rcx = (u32)(M32((rbx + 0x24)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 21; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1b8a;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d1b8a;
  rcx = (u32)((u32)0x40004u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d1901:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x40003u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
L_1804d192d:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d1b8a;
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4b58));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d1b8a;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (rsp + 0x20);
  rcx = M64((rax + 0x150));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d1b8a;
  rax = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d1b8a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x40003u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
L_1804d19d0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d1a00:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1a00;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d1a50:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1a50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d1aa0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1aa0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d1ad0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1ad0;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d1b55;
  rcx = (u32)((u32)0x4002au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d42b0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x40002u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
L_1804d1b55:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d1b8a;
  rcx = (u32)((u32)0x4002bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d43a0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d1b8a:;
  rbx = M64((rsp + 0x60));
  rdi = M64((rsp + 0x50));
L_1804d1b94:;
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d1640)

// FUNCTION: MAIN 0x1804d1e10
extern "C" __declspec(safebuffers) void FUN_1804d1e10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d1e34;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d1ecd;
L_1804d1e34:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 10; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d1ecd;
  M64((rsp + 0x30)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180b699b0;
  M64((rsp + 0x20)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x4004eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)0xau);
  rcx = (u32)(M32((rax + 0x3e4)));
  { u32 a_ = (u32)rcx; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx & (u8)0x1u);
  rax = (u32)((u8)rcx);
  rcx = (rax + rax * 4);
  rax = (u64)ext::DAT_1807b1570;
  rbx = (rax + rcx * 2);
L_1804d1e90:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  rcx = (u32)(M8((rbx)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1ea8;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d1eba;
L_1804d1ea8:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  M8((rax + 0x2)) = (u8)((u8)0x0u);
L_1804d1eba:;
  rbx = rbx + 1;
  { u64 a_ = rdi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdi = r_; }
  if (!zf) goto L_1804d1e90;
  rdi = M64((rsp + 0x20));
  rbx = M64((rsp + 0x30));
L_1804d1ecd:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d1e10)

// FUNCTION: MAIN 0x1804d1f80
extern "C" __declspec(safebuffers) void FUN_1804d1f80_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d20ac;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = M64((rax + 0x1a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1804d0c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d2020;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d2020;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d1fe9;
  rcx = (u32)((u32)0x40014u);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804d1fe9:;
  rcx = (u32)((u32)0x40033u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804d9490;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d2020:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x205u);
  r8 = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d205c;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x205u);
  r8 = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d20a7;
L_1804d205c:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d20a7;
  rcx = (u32)((u32)0x40033u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804d20a7:;
  rbx = M64((rsp + 0x20));
L_1804d20ac:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d1f80)

// FUNCTION: MAIN 0x1804d2410
extern "C" __declspec(safebuffers) void FUN_1804d2410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x88ull;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d25ee;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d25ee;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d25ee;
L_1804d2490:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d2490;
  rdx = (u64)ext::DAT_180b66390;
  M64((rsp + 0x80)) = (u64)(rbx);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x24)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671c08)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804d258a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804d258a;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d254b;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d25dc;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d53f0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
L_1804d254b:;
  rcx = (u32)((u32)0x4001eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d60e0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
L_1804d258a:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d25dc;
  rcx = (u32)((u32)0x40031u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
L_1804d25dc:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
L_1804d25ee:;
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d2410)

// FUNCTION: MAIN 0x1804d2600
extern "C" __declspec(safebuffers) void FUN_1804d2600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3dc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d26bf;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1804d26c4;
  rcx = M64((u64)ext::DAT_180b6d738);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rax = M64((rcx + 0x158));
  xmm0 = _mm_load_ss(MF((rax + 0xd2c)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_sub_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806b4b18))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  _mm_store_ss(MF((rax + 0xd2c)), xmm0);
  rax = M64((rcx + 0x158));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xd2c))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804d26ba;
  rcx = (u32)((u32)0x40018u);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4c00));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b64));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4bec));
  rdx = M64((rdx + 0x158));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d26ba:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
L_1804d26bf:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_1804d26c4:;
  rax = M64((u64)ext::DAT_180b6d738);
  r8 = (u32)((u32)0x5u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = M64((rax + 0x158));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d26bf;
  rax = M64((u64)ext::DAT_180b6d738);
  r8 = (u32)((u32)0x16u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = M64((rax + 0x158));
  rdx = M64((rdx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d26bf;
  rcx = (u32)((u32)0x40018u);
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d2600)

// FUNCTION: MAIN 0x1804d2730
extern "C" __declspec(safebuffers) void FUN_1804d2730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rdx = M64((u64)ext::DAT_180b6d738);
  rdi = (u32)((u8)rcx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4c04));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b6c));
  rdx = M64((rdx + 0x158));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4bc8));
  rbx = M64((rcx + 0x1a0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = M64((rax + 0x158));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffffdu);
  rcx = rbx;
  rax = M64((rbx + 0xa8));
  M32((rax + 0x4)) = (u32)((u32)0x44219000u);
  M16((rbx + 0xe34)) = (u16)((u16)0x204u);
  { u64 v_ = LIFT_CALL(ext::FUN_18033c700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  r8 = (rbx + 0x50);
  M32((rbx + 0x1124)) = (u32)((u32)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
L_1804d27d0:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  rax = r8;
L_1804d27d5:;
  { u8 a_ = (u8)rdx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d27e1;
  M32((rax)) = (u32)((u32)0x3f800000u);
  goto L_1804d27e3;
L_1804d27e1:;
  M32((rax)) = (u32)((u32)rsi);
L_1804d27e3:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  rax = rax + (u64)0x4ull;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d27d5;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r8 = r8 + (u64)0x10ull;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d27d0;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x104u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax)));
  rdx = (u32)(M32((rax + rcx * 4)));
  rcx = rbx;
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d2820;
  rax = rax + M64((rdx + rax + 0x18));
  goto L_1804d2825;
L_1804d2820:;
  rax = rax + M64((rdx + rax + 0x20));
L_1804d2825:;
  M64((rbx + 0xf38)) = (u64)(rax);
  rax = M64((rbx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xf4c)) = (u16)((u16)rsi);
  M32((rbx + 0xf48)) = (u32)((u32)rsi);
  M32((rbx + 0xf50)) = (u32)((u32)rsi);
  M64((rbx + 0xf40)) = (u64)(rsi);
  rsi = M64((rsp + 0x48));
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d2730)

// FUNCTION: MAIN 0x1804d3690
extern "C" __declspec(safebuffers) void FUN_1804d3690_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3951;
  rcx = M64((u64)ext::DAT_180b6d738);
  M64((rsp + 0x48)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x28)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)(M32((rcx + 0xc)));
  M32((rcx + 0x10)) = (u32)((u32)rax);
  M32((rcx + 0x8)) = (u32)((u32)0x0u);
L_1804d36d0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0xb21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180437870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d373d;
  rdx = M64((u64)ext::DAT_180b6d738);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdx = rdx + (u64)0xcull;
  r9 = (u32)((u32)0x80000000u);
  rax = rdi;
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rdx + rax * 4);
L_1804d3720:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3720;
  rax = M64((u64)ext::DAT_180b6d738);
  M32((rax + 0x8)) = (u32)(M32((rax + 0x8)) + 1);
L_1804d373d:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d36d0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_1804d3750:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b321c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804378e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d37bf;
  rdx = M64((u64)ext::DAT_180b6d738);
  rcx = (u32)((u32)rbx);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  rdx = rdx + (u64)0xcull;
  r9 = (u32)((u32)0x80000000u);
  rax = rdi;
  { u32 a_ = (u32)r9; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r9 = (u32)(r_); }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rdx + rax * 4);
L_1804d37a0:;
  rdx = (u32)(M32((r8)));
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx | (u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d37a0;
  rcx = M64((u64)ext::DAT_180b6d738);
  M32((rcx + 0x8)) = (u32)(M32((rcx + 0x8)) + 1);
  goto L_1804d37c6;
L_1804d37bf:;
  rcx = M64((u64)ext::DAT_180b6d738);
L_1804d37c6:;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + 1;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d3750;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0x10u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3947;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3947;
  rax = (u32)(M32((rcx + 0xc)));
  rcx = (u32)(M32((rcx + 0x10)));
  rcx = (u32)((u32)rcx ^ (u32)rax);
  M64((rsp + 0x50)) = (u64)(rbp);
  rcx = (u32)((u32)rcx & (u32)rax);
  M64((rsp + 0x30)) = (u64)(rsi);
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1804d3810:;
  rax = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsp + rax * 4 + 0x40)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3835;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d3810;
  goto L_1804d3846;
L_1804d3835:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)r9);
  rcx = (u32)((u32)0xb21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d3846:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1804d3850:;
  rax = (u32)((u32)r9);
  rcx = (u32)((u32)r9);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rsp + rax * 4 + 0x40)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3875;
  r9 = (u32)((u32)r9 + 1);
  { u32 a_ = (u32)r9, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d3850;
  goto L_1804d3886;
L_1804d3875:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)r9);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d3886:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d38a0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d38a0;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d3933;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d390b;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804d390b:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d6bc0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x20));
L_1804d3933:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x30));
  rbp = M64((rsp + 0x50));
L_1804d3947:;
  rbx = M64((rsp + 0x48));
  rdi = M64((rsp + 0x28));
L_1804d3951:;
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d3690)

// FUNCTION: MAIN 0x1804d3960
extern "C" __declspec(safebuffers) void FUN_1804d3960_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3b2b;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3b2b;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)(M8((rcx + 0x2)));
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx - (u8)0x13u);
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804d39f5;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d39d7;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d39d7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d39f5;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) | (u32)0x80u);
  goto L_1804d39f5;
L_1804d39d7:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d39f5;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) & (u32)0xffffff7fu);
L_1804d39f5:;
  rax = M64((u64)ext::DAT_180b6d738);
  { u8 a_ = M8((rax + 0x2)), b_ = (u8)0x13u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3b2b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  rcx = (u32)((u32)0xb04u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3dc)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3a6b;
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3a6b;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3a5a;
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) | (u32)0x80u);
L_1804d3a5a:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3a89;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) | (u32)0x80u);
  goto L_1804d3a89;
L_1804d3a6b:;
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3a7a;
  M32((rbx + 0xe38)) = (u32)(M32((rbx + 0xe38)) & (u32)0xffffff7fu);
L_1804d3a7a:;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3a89;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) & (u32)0xffffff7fu);
L_1804d3a89:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804dac80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3ac1;
  rcx = (u32)(M32((rax + 0x3dc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d3b26;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d3b26;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804dad40, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804d3ac1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3b26;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3b26;
  rcx = (u32)((u32)0x40005u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9cd0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804d3b26:;
  rbx = M64((rsp + 0x20));
L_1804d3b2b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d3960)

// FUNCTION: MAIN 0x1804d3e30
extern "C" __declspec(safebuffers) void FUN_1804d3e30_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M32((rax + 0x3e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d3e6d;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d3f4d;
  rcx = (u32)((u32)0x4002du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804d3e6d:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804d3f4d;
  M64((rsp + 0x20)) = (u64)(rbx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d3eea;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d8d70;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x40028u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20au);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804c0cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d3eea:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3f48;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d3f48;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d92f0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x40026u);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804d3f48:;
  rbx = M64((rsp + 0x20));
L_1804d3f4d:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d3e30)

// FUNCTION: MAIN 0x1804d3f60
extern "C" __declspec(safebuffers) void FUN_1804d3f60_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d3f72:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3f72;
L_1804d3f90:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3f90;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d3fc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d3fc0;
  rcx = (u64)ext::DAT_1806b4798;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d7f10;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d40a1;
L_1804d4080:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d4080;
L_1804d40a1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b20));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4b98));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b28));
  rdx = M64((rax + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b30));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rbx = (u32)(M32((rdx + 0x1010)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = M64((rax + 0x150));
  M32((rdx + 0x1010)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((u64)ext::DAT_180b6a9e4) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1bu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d3f60)

// FUNCTION: MAIN 0x1804d4190
extern "C" __declspec(safebuffers) void FUN_1804d4190_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d594;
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d84c0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4241;
L_1804d4220:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d4220;
L_1804d4241:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1003u);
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
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d4190)

// FUNCTION: MAIN 0x1804d45a0
extern "C" __declspec(safebuffers) void FUN_1804d45a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180467c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180467c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180467c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x206u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x208u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804367b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d4660:;
  rdx = (u32)(M32((r8 + 0x360)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x360)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4660;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d4690:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4690;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d46c0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d46c0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d46f0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d46f0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d4770:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4770;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d47f8;
L_1804d47d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d47d0;
L_1804d47f8:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xa0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rsp + 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x88)) = (u32)((u32)rdi);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0xb0)) = (u32)((u32)rdi);
  M8((rsp + 0xb4)) = (u8)((u8)rdi);
  M16((rsp + 0xb6)) = (u16)((u16)rdi);
  M64((rsp + 0xb8)) = (u64)(rdi);
  M32((rsp + 0x88)) = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18047f820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((rdi + 0x6));
  r8 = (u32)((rdi + 0x2));
  rcx = M64((rcx + 0x158));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3d90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_1804d48e0:;
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d48f1;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_1804d4900;
L_1804d48f1:;
  { u8 a_ = (u8)rbx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4902;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_1804d4900:;
  if (zf) goto L_1804d4913;
L_1804d4902:;
  rdx = (u32)((u8)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d4913:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d48e0;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x9u);
  rcx = M64((rcx + 0x158));
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6d738);
  r9 = (rsp + 0x40);
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  r8 = M64((r8 + 0x158));
  rcx = (u32)((rdx - 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b6d738);
  r9 = (rsp + 0x40);
  rdx = (u32)((u32)0x4u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  r8 = M64((r8 + 0x158));
  rcx = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x13));
  rcx = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x9u);
  rcx = M64((rcx + 0x158));
  { u64 v_ = LIFT_CALL(ext::FUN_18033c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d49f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d49f0;
L_1804d4a10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4a10;
L_1804d4a30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4a30;
L_1804d4a50:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4a50;
L_1804d4a70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4a70;
L_1804d4a90:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xbu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4a90;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d4af0:;
  r9 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)r9);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4af0;
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xd0));
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d45a0)

// FUNCTION: MAIN 0x1804d4b60
extern "C" __declspec(safebuffers) void FUN_1804d4b60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xb8ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rcx = M64((rcx + 0x30));
  M64((rax - 0x8)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d4bb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4bb0;
L_1804d4bd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4bd0;
  rax = M64((u64)ext::DAT_1807a90b8);
  rcx = (u32)((u32)0xau);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M16((rax + 0xa2)) = (u16)((u16)rcx);
  rax = M64((u64)ext::DAT_1807a8cb0);
  M32((rax + 0x4)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u8)rax);
  rdx = (u32)((r15 + 0x1e));
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = (u32)((u32)rcx + (u32)0x190u);
  M32((rax + 0x8)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M32((u64)ext::DAT_180b4eb54) = (u32)((u32)0x43u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d4c50:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4c50;
L_1804d4c70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4c70;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d4cd0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4cd0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d4d00:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4d00;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  M64((rsp + 0xa8)) = (u64)(r14);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d4da8;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d4d7e;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804d4d7e:;
  r8 = (u32)((u32)r14);
  rdx = (u64)ext::DAT_1807b1dd0;
  rcx = (u64)ext::DAT_1804a6660;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d4da8:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d4db2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4db2;
L_1804d4dd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4dd0;
L_1804d4df0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4df0;
L_1804d4e10:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4e10;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x3dc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4fa4;
L_1804d4e40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4e40;
L_1804d4e60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4e60;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x8u);
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x30);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4f90;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180169ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4f90;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4f97;
L_1804d4f00:;
  r8 = (u32)(M32((rcx + 0x3e0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xau) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3e0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4f00;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d4f86;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d4f63;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804d4f63:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d9490;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d4f86:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d4f90:;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804d4f97:;
  { u8 a_ = M8((rcx + 0x3dc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d4e40;
L_1804d4fa4:;
  r14 = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsi = M64((rsp + 0xd0));
  rbp = M64((rsp + 0xc8));
L_1804d4fd0:;
  r8 = (u32)(M32((rcx + 0x3e0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3e0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4fd0;
L_1804d4ff0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d4ff0;
L_1804d5010:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5010;
L_1804d5030:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5030;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x4a));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaeu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1804d7b20;
  M32((rax + 0xd2c)) = (u32)((u32)r15);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rcx + (u64)0x20ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804c0cd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xafu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  M64((rax + 0xd20)) = (u64)(r15);
  M64((rax + 0xd28)) = (u64)(r15);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0xa0));
L_1804d50d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d50d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x9u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  xmm2 = _mm_load_ss(MF((rax + 0xd20)));
  xmm0 = _mm_load_ss(MF((rax + 0xd24)));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm1 = _mm_load_ss(MF((rax + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xd20)), xmm2);
  _mm_store_ss(MF((rax + 0xd24)), xmm0);
  _mm_store_ss(MF((rax + 0xd28)), xmm1);
  if (!(cf | zf)) goto L_1804d51e4;
L_1804d5170:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xd20)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xd24)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rax + 0xd24)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xd28)), xmm0);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((rax + 0xd20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804d5170;
L_1804d51e4:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
L_1804d5210:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5210;
  rdx = (u32)((u32)0x14u);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d5240:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5240;
  rdx = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b49b4));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b49bc));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b49b0));
  rdx = M64((rdx + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b49b8));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  M32((u64)ext::DAT_180b4eb54) = (u32)((u32)0x5u);
L_1804d52d0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d52d0;
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804d5300:;
  rdx = (u32)(M32((r9 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5300;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d7010;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xc0));
L_1804d5350:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5350;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rcx + 0x1b8));
  { u64 v_ = LIFT_CALL(ext::FUN_180213b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0x4au);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d4b60)

// FUNCTION: MAIN 0x1804d53f0
extern "C" __declspec(safebuffers) void FUN_1804d53f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
L_1804d5410:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5410;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d5450:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x10u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5450;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x5au);
  rcx = (u64)ext::DAT_180b6a9b0;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rbx - 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1804afc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d54a0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d54a0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804d54a0;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d5532;
L_1804d5510:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5510;
L_1804d5532:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5532;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)0x2u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((rdx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180199560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d59c;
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
  r8 = M64((u64)ext::DAT_180b6d738);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  r8 = M64((r8 + 0x158));
  rdx = (u32)((r9 + 0x6));
  rcx = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d5602;
L_1804d55e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d55e0;
L_1804d5602:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d82e0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5661;
L_1804d5640:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5640;
L_1804d5661:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d5670:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5670;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  M64((rsp + 0x50)) = (u64)(r14);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d56fe;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d56db;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804d56db:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d9490;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d56fe:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5748;
L_1804d5720:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5720;
L_1804d5748:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d5790:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5790;
  rdx = M64((u64)ext::DAT_180b6d738);
  r8 = (u32)((u32)0x1du);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = M64((rdx + 0x158));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d58e1;
  r8 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r8 + 0x3dc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d58e1;
L_1804d5800:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5800;
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804d5830:;
  r8 = (u32)(M32((r9 + 0x3dc)));
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5830;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x158));
  rcx = rcx + (u64)0x1090ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d58d7;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d58b4;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804d58b4:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d5910;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d58d7:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d58e1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r14 = M64((rsp + 0x50));
  rbx = M64((rsp + 0x58));
  rbp = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d53f0)

// FUNCTION: MAIN 0x1804d5910
extern "C" __declspec(safebuffers) void FUN_1804d5910_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0xb0ull;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r8);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b4c04));
  rbx = M64((rcx + 0x1a0));
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b4b6c));
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = (u32)rdx; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u8 a_ = (u8)rdx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5a48;
  rdx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rdx + 0x25)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5a48;
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5a48;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4bfc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b7c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4bc4));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4bc8));
  rcx = (rsp + 0x50);
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm10;
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d5ade;
L_1804d5a48:;
  rdi = (rdi & ~0xffull) | (u8)((u8)0x1u);
L_1804d5a50:;
  { u32 a_ = (u32)r8; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); r8 = (u32)(r_); }
  { u8 a_ = (u8)r8, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5a63;
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5a88;
L_1804d5a63:;
  rcx = M64((rcx + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = M64((u64)ext::DAT_180b205c0);
  goto L_1804d5a50;
L_1804d5a88:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5ad2;
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d5ad2;
L_1804d5ab0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5ab0;
L_1804d5ad2:;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d5ade:;
  rdx = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b10));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4c08));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b70));
  rdx = M64((rdx + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4bcc));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4bc8));
  xmm3 = xmm8;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x28)), xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033c700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  r8 = (rbx + 0x50);
  M32((rbx + 0x1124)) = (u32)((u32)r15);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx ^ (u8)rdx);
L_1804d5b64:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  rax = r8;
L_1804d5b70:;
  { u8 a_ = (u8)rdx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5b7c;
  M32((rax)) = (u32)((u32)0x3f800000u);
  goto L_1804d5b7f;
L_1804d5b7c:;
  M32((rax)) = (u32)((u32)r15);
L_1804d5b7f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  rax = rax + (u64)0x4ull;
  { u8 a_ = (u8)rcx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d5b70;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  r8 = r8 + (u64)0x10ull;
  { u8 a_ = (u8)rdx, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d5b64;
  rdx = (u32)((u32)0x2u);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi | (u64)0xffffffffffffffffull;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x1aau);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  rdx = (u32)((rsi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4b00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r15);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  rdx = (u32)((rsi + 0x4));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(rsi);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  rdx = (u32)((rsi + 0x5));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  { u8 a_ = (u8)rdi, b_ = (u8)rdi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5c92;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5c70;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d5c92;
L_1804d5c70:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5c70;
L_1804d5c92:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8b60;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5d80;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180675c34));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b4b74));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4b78));
L_1804d5ce0:;
  rax = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x1u);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804d5d31;
  if (!zf) goto L_1804d5d31;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d5d31:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1804d5d6c;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d5d51:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5d51;
L_1804d5d6c:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5ce0;
L_1804d5d80:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5dd1;
L_1804d5db0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5db0;
L_1804d5dd1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x14u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xeu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5efb;
  M64((rsp + 0xd8)) = (u64)(rbp);
  rdx = (u32)((u32)rsi);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d5ee9;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0xe0)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d5ebe;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804d5ebe:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d6390;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0xe0));
L_1804d5ee9:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0xd8));
L_1804d5efb:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rbx = M64((rsp + 0xe8));
  rsp = rsp + (u64)0xb0ull;
  r15 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d5910)

// FUNCTION: MAIN 0x1804d5f20
extern "C" __declspec(safebuffers) void FUN_1804d5f20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d5f68;
L_1804d5f40:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5f40;
L_1804d5f68:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d5f80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5f80;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d5fb0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d5fb0;
  rax = M64((u64)ext::DAT_180b6d738);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)0xb04u);
  rdx = (u32)(M8((rax + 0x3)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = M64((rax + 0xa8));
  xmm2 = _mm_load_ss(MF((rcx + 0x4)));
  xmm3 = _mm_load_ss(MF((rcx + 0x8)));
  xmm1 = _mm_load_ss(MF((rcx)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180675ab0)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8d40;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)((u32)0x1018u);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6094;
  rdx = (u32)((u32)0x1019u);
L_1804d6094:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d5f20)

// FUNCTION: MAIN 0x1804d60e0
extern "C" __declspec(safebuffers) void FUN_1804d60e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
L_1804d6100:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6100;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x5au);
  rcx = (u64)ext::DAT_180b6a9b0;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((rbx - 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1804afc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d6142:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6142;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804d6142;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d61d2;
L_1804d61b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d61b0;
L_1804d61d2:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x158));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = (u64)ext::DAT_180799b50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x9u);
  rcx = M64((rcx + 0x158));
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d6250:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6250;
  rdx = (u32)((u32)0x13u);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d6280:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6280;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x4a));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d631f;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x30)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d62f7;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804d62f7:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d4b60;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x30));
L_1804d631f:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xbu);
  rcx = M64((rax + 0x1b0));
  r8 = (u32)((rdx - 0x9));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x1b0));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d60e0)

// FUNCTION: MAIN 0x1804d6390
extern "C" __declspec(safebuffers) void FUN_1804d6390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x58)) = (u64)(rbp);
  M64((rsp + 0x40)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d63c0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x10u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d63c0;
  rax = M64((u64)ext::DAT_180b6d738);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rax + 0x4)) = (u32)((u32)0x1046103eu);
  rdx = (u32)((r9 + 0xd));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0x1042u);
  rsi = (u32)((rbp + 0x1));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d641b;
  rax = M64((u64)ext::DAT_180b6d738);
  M32((rax + 0x4)) = (u32)((u32)0x10451042u);
  goto L_1804d6440;
L_1804d641b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d6440;
  rax = M64((u64)ext::DAT_180b6d738);
  M16((rax + 0x4)) = (u16)((u16)rsi);
L_1804d6440:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8530;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)(M16((rax + 0x4)));
  { u16 a_ = (u16)rdx, b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d64d9;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6560;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xbu);
  rcx = M64((rax + 0x1b0));
  r8 = (u32)((rdx - 0x9));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d6560;
L_1804d64d9:;
  rdx = (u32)((u32)rsi);
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rbx = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d652a;
L_1804d6500:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6500;
L_1804d652a:;
  rax = M64((u64)ext::DAT_180b6d738);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  rcx = M64((rax + 0x158));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
L_1804d6560:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6560;
  rcx = (u64)ext::DAT_1806b4b0c;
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
  rax = M64((u64)ext::DAT_180b6d738);
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d65ca;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d65ca:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6601;
L_1804d65e0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d65e0;
L_1804d6601:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6677;
  rax = M64((rax + 0x158));
  rcx = (u64)ext::DAT_180b699b0;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d6650:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6650;
  rax = M64((u64)ext::DAT_180b6d738);
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
L_1804d6677:;
  rsi = M64((rsp + 0x40));
  if (zf) goto L_1804d66b2;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = (u32)(M16((rax + 0x6)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d66b2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  { u16 a_ = M16((rax + 0x4)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbp = M64((rsp + 0x58));
  if (!zf) goto L_1804d66ec;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804dadd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d66ec:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d6700:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6700;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d6730:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6730;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d6760:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6760;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d6390)

// FUNCTION: MAIN 0x1804d6bc0
extern "C" __declspec(safebuffers) void FUN_1804d6bc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  r8 = M64((u64)ext::DAT_180b205c0);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
L_1804d6bf0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6bf0;
L_1804d6c10:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6c2a;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d6c41;
L_1804d6c2a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d6c10;
L_1804d6c41:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d6c87;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d8cc0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d6c87:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42a8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8cc0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rsi + 0x28));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = M64((rax + 0x20));
  rbx = M64((rcx + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d6d5c;
L_1804d6d30:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  rcx = M64((rax + 0x20));
  rbx = M64((rcx + 0x10));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d6d30;
L_1804d6d5c:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rax = (u32)(M32((rbx + 0xd40)));
  xmm3 = xmm6;
  rax = (u32)((u32)rax & (u32)0xffff7ffdu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x8u) & 31; rax = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0xd2c)) = (u32)((u32)rsi);
  xmm2 = xmm6;
  M32((rbx + 0xd40)) = (u32)((u32)rax);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xa0);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rsp + 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x88)) = (u32)((u32)rsi);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0xb0)) = (u32)((u32)rsi);
  rcx = (rsp + 0x60);
  M8((rsp + 0xb4)) = (u8)((u8)rsi);
  M16((rsp + 0xb6)) = (u16)((u16)rsi);
  M64((rsp + 0xb8)) = (u64)(rsi);
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rdi, b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804d6e66;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rax = (u32)((u8)rdi);
  rdx = (rdx & ~0xffffull) | (u16)((u16)rdx - (u16)rax);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d6e66:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((r8 + 0x56));
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180681e08));
L_1804d6e81:;
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = M64((rax + 0x20));
  rax = M64((rcx + 0x10));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d6ebd;
  xmm0 = _mm_load_ss(MF((rax + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804d6ea4;
  if (zf) goto L_1804d6eb0;
L_1804d6ea4:;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0xd2c)), xmm0);
L_1804d6eb0:;
  xmm0 = _mm_load_ss(MF((rax + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); cf = (u8)(c_ & 1); }
  if (!cf) goto L_1804d6ed4;
L_1804d6ebd:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d6e81;
L_1804d6ed4:;
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xe0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d6bc0)

// FUNCTION: MAIN 0x1804d7010
extern "C" __declspec(safebuffers) void FUN_1804d7010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp = rsp - (u64)0xd8ull;
  M64((rax + 0x18)) = (u64)(rbx);
  rcx = (rsp + 0x50);
  M64((rax - 0x8)) = (u64)(rbp);
  M64((rax - 0x10)) = (u64)(rsi);
  M64((rax - 0x18)) = (u64)(rdi);
  M64((rax - 0x20)) = (u64)(r12);
  M64((rax - 0x28)) = (u64)(r13);
  M64((rax - 0x38)) = (u64)(r15);
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u32)r12 ^ (u32)r12);
  r13 = r13 | (u64)0xffffffffffffffffull;
  { u8 a_ = M8((u64)ext::DAT_180b65f04), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  if (zf) goto L_1804d70f1;
  rcx = (u64)ext::DAT_1806b4afc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r12);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((r12 + 0x1));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4afc;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b66528), xmm0);
  goto L_1804d7188;
L_1804d70f1:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d7100:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7100;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  r8 = (u32)((u32)r13);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d7188;
L_1804d7160:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7160;
L_1804d7188:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d71c1;
L_1804d71a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d71a0;
L_1804d71c1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d71c1;
L_1804d71e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d71e0;
L_1804d7200:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7200;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)r13);
  M64((rsp + 0xa8)) = (u64)(r14);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d7291;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d7267;
  M64((rbx + 0x18)) = (u64)(r12);
L_1804d7267:;
  r8 = (u32)((u32)r14);
  rdx = (u64)ext::DAT_1807b1de0;
  rcx = (u64)ext::DAT_1804a6660;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d7291:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  r15 = M64((rax + 0x1b8));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180213a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d72c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d72c0;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7481;
L_1804d72f1:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d72f1;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x8u);
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rsp + 0x40);
  r8 = (u32)((u32)r13);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801690c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d746a;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((rax + 0x6));
  r8 = (u32)((rax - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1802139e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d73c1;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d73a0:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d73a0;
  goto L_1804d7450;
L_1804d73c1:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7450;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)r13);
  M8((rax)) = (u8)(M8((rax)) + 1);
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d7443;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d7420;
  M64((rbx + 0x18)) = (u64)(r12);
L_1804d7420:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d6f50;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d7443:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d7450:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7450;
L_1804d746a:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d72f1;
L_1804d7481:;
  r14 = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xc0));
  rsi = M64((rsp + 0xc8));
  rbp = M64((rsp + 0xd0));
  M8((u64)ext::DAT_180b4ec8d) = (u8)((u8)0x1u);
L_1804d74b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d74b0;
L_1804d74d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d74d0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d7500:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7500;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_180213a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d7530:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7530;
L_1804d7550:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7550;
  M32((rsp + 0x38)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)r12);
  r9 = (u32)((u32)r13);
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r8 = (u32)((u32)0x124u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
L_1804d75a0:;
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d75a0;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)(r13);
  r8 = r15;
  M32((rsp + 0x20)) = (u32)((u32)0x7u);
  rdx = (u32)((r9 + 0xb));
  rcx = (u32)((rdx - 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4af8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r12);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7651;
L_1804d7630:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d7630;
L_1804d7651:;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d7682;
L_1804d7660:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7660;
L_1804d7682:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((u64)ext::DAT_180b4ec8d) = (u8)((u8)r12);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d76d0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d76d0;
  rdx = (u32)((u32)0x7u);
  rcx = r15;
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0xa0));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7759;
  rcx = (u64)ext::DAT_1806b4b04;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r12);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d7767;
L_1804d7759:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d7767:;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  r12 = M64((rsp + 0xb8));
L_1804d77a0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d77a0;
  rax = M64((u64)ext::DAT_180b6d738);
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  M8((rax + 0x2)) = (u8)((u8)0x0u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d77d0:;
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d77e1;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  goto L_1804d77f0;
L_1804d77e1:;
  { u8 a_ = (u8)rbx, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d77f2;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_1804d77f0:;
  if (zf) goto L_1804d7803;
L_1804d77f2:;
  rdx = (u32)((u8)rbx);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d7803:;
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804d77d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1810, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d7830;
  rcx = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_18043b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d78c6;
L_1804d7830:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7830;
  rcx = M64((u64)ext::DAT_180b6d738);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((u64)ext::DAT_180b66574) = (u32)(M32((u64)ext::DAT_180b66574) | (u32)0x1u);
  rcx = rcx + (u64)0xc0ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d78b1;
L_1804d7870:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  M32((u64)ext::DAT_180b66574) = (u32)(M32((u64)ext::DAT_180b66574) | (u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M32((u64)ext::DAT_180b66574) = (u32)(M32((u64)ext::DAT_180b66574) | (u32)0x1u);
  rcx = rcx + (u64)0xc0ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7870;
L_1804d78b1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d78c6:;
  r9 = M64((u64)ext::DAT_180b205c0);
L_1804d78e0:;
  rdx = (u32)(M32((r9 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d78e0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d45a0;
  r8 = (u32)((u32)r13);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r13 = M64((rsp + 0xb0));
  rbx = M64((rsp + 0xf0));
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d7988;
L_1804d7960:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7960;
L_1804d7988:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0xd8ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d7010)

// FUNCTION: MAIN 0x1804d7b20
extern "C" __declspec(safebuffers) void FUN_1804d7b20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7ee4;
  M64((r11 - 0x8)) = (u64)(rbx);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((r11 - 0x38)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  _mm_storeu_ps(MF((r11 - 0x48)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_18067877c));
  _mm_storeu_ps(MF((r11 - 0x58)), xmm10);
  xmm10 = _mm_xor_ps(xmm10, xmm10);
  _mm_storeu_ps(MF((r11 - 0x68)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
L_1804d7ba0:;
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7e91;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d7c24;
L_1804d7bc0:;
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7c24;
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rcx + 0x8)) = (u32)(r_); }
  if (!zf) goto L_1804d7bfc;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d7be0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7be0;
L_1804d7bfc:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7bc0;
L_1804d7c24:;
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7c5a;
L_1804d7c30:;
  rcx = M64((rcx + 0x30));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7c5a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  goto L_1804d7c30;
L_1804d7c5a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rax + 0xd20)));
  xmm0 = _mm_load_ss(MF((rax + 0xd24)));
  xmm2 = _mm_add_ss(xmm2, xmm6);
  xmm1 = _mm_load_ss(MF((rax + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xd20)), xmm2);
  _mm_store_ss(MF((rax + 0xd24)), xmm0);
  _mm_store_ss(MF((rax + 0xd28)), xmm1);
  if (!(cf | zf)) goto L_1804d7d92;
L_1804d7cc0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa3u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xd20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1804d7cdb;
  if (zf) goto L_1804d7d19;
L_1804d7cdb:;
  xmm1 = _mm_load_ss(MF((rax + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm1 = _mm_add_ss(xmm1, xmm6);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  _mm_store_ss(MF((rax + 0xd20)), xmm0);
  xmm0 = _mm_load_ss(MF((rax + 0xd24)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xd28)), xmm1);
  _mm_store_ss(MF((rax + 0xd24)), xmm0);
L_1804d7d19:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0xd20)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xd20)), xmm0);
  xmm1 = _mm_load_ss(MF((rax + 0xd24)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rax + 0xd24)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0xd28)));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0xd28)), xmm0);
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  xmm0 = _mm_load_ss(MF((rax + 0xd20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804d7cc0;
L_1804d7d92:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M32((rax + 0x4)) = (u32)((u32)rbx);
L_1804d7da0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rax + 0xd20)));
  xmm0 = _mm_load_ss(MF((rax + 0xd24)));
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm1 = _mm_load_ss(MF((rax + 0xd28)));
  xmm0 = _mm_sub_ss(xmm0, xmm8);
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xd20)), xmm2);
  _mm_store_ss(MF((rax + 0xd24)), xmm0);
  _mm_store_ss(MF((rax + 0xd28)), xmm1);
  if ((cf | zf)) goto L_1804d7e0e;
  M32((rax + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rax + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rax + 0xd28)) = (u32)((u32)0x3f800000u);
L_1804d7e0e:;
  xmm0 = _mm_load_ss(MF((rax + 0xd2c)));
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0xd2c)), xmm0);
  if (!(cf | zf)) goto L_1804d7e43;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d7da0;
L_1804d7e43:;
  M32((rax + 0xd2c)) = (u32)((u32)rbx);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d7e60:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d7e60;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd480, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0x1fu);
  rcx = (u32)((rax + 0x5a));
  rax = M64((u64)ext::DAT_1807a8cb0);
  M32((rax + 0x8)) = (u32)((u32)rcx);
L_1804d7e91:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d7ba0;
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rbx = M64((rsp + 0x80));
L_1804d7ee4:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x64u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x88ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d7b20)

// FUNCTION: MAIN 0x1804d7fe0
extern "C" __declspec(safebuffers) void FUN_1804d7fe0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xb0ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((rax + 0x1d8));
  rdx = M64((rax + 0x1c8));
  M32((rcx + 0xd2c)) = (u32)((u32)rbx);
  M32((rdx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  M32((rdx + 0xd40)) = (u32)(M32((rdx + 0xd40)) & (u32)0xfffffffdu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2au);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1c0));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((rbx + 0x2a));
  M32((rax + 0xd2c)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d8070:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8070;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d80a0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d80a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180305180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0x90);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  M64((rsp + 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x78)) = (u32)((u32)rbx);
  M32((rsp + 0x7c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x80)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0xa0)) = (u32)((u32)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rsp + 0xa4)) = (u8)((u8)rbx);
  M16((rsp + 0xa6)) = (u16)((u16)rbx);
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u32)((rdx + 0x10));
  M32((rsp + 0x78)) = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_18018eea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x30);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x13));
  rcx = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b8c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4be4));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b50));
  rdx = M64((rdx + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4ba4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x168));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xf7ffffffu);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d8230:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8230;
L_1804d8250:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8250;
L_1804d8270:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8270;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0xb0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d7fe0)

// FUNCTION: MAIN 0x1804d8d70
extern "C" __declspec(safebuffers) void FUN_1804d8d70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x110ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x10)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x78)), xmm11);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2du);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi ^ (u8)rdi);
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c85c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x1eu);
L_1804d8de0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804d8de0;
  rcx = M64((u64)ext::DAT_180b6d738);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0x90ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806b387c));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d8fc5;
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  rbx = (u32)((u32)0x3e8u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_1806b4bd8));
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806b4b44));
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806b4bc0));
L_1804d8e83:;
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + 1);
  { u8 a_ = (u8)rdi, b_ = (u8)0x23u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8f6b;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d8ea0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8ea0;
  xmm3 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm9;
  rcx = (rsp + 0x90);
  xmm1 = xmm10;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm11;
  rcx = (rsp + 0x80);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(r15);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)r15);
  rdx = (rsp + 0x90);
  M16((rsp + 0x60)) = (u16)((u16)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x58)) = (u8)((u8)r15);
  rcx = (u32)((u32)0xa89u);
  M8((rsp + 0x50)) = (u8)((u8)r15);
  M8((rsp + 0x48)) = (u8)((u8)r15);
  M8((rsp + 0x40)) = (u8)((u8)r15);
  M8((rsp + 0x38)) = (u8)((u8)r15);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  M64((rcx + 0x160)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d8f6b;
  M32((rax + 0xd40)) = (u32)((u32)r15);
L_1804d8f6b:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0x90ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8e83;
  xmm10 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0xc0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xd0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1804d8fc5:;
  rax = M64((u64)ext::DAT_180b6d738);
  { u8 a_ = M8((rax + 0x94)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d9059;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d8ff0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d8ff0;
  rcx = (u64)ext::DAT_1806b4b08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)r15);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4b08;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((u64)ext::DAT_180b66528), xmm0);
L_1804d9059:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = (u32)((r8 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9080:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9080;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804d9113;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x100)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d90e8;
  M64((rbx + 0x18)) = (u64)(r15);
L_1804d90e8:;
  rdx = (u32)((u32)r14);
  rcx = (u64)ext::DAT_1804d9490;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x100));
L_1804d9113:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = M64((rsp + 0x108));
  rsi = M64((rsp + 0x130));
  rbp = M64((rsp + 0x128));
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x120));
  if (zf) goto L_1804d9175;
L_1804d9150:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9150;
L_1804d9175:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d91b2;
L_1804d9190:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9190;
L_1804d91b2:;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x89u);
  rcx = M64((rcx + 0x698));
  { u64 v_ = LIFT_CALL(ext::FUN_180418510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)0x3u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((rdx + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180417650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = M64((rax + 0x160));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9219;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806ad338));
  xmm2 = xmm7;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm11);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9219:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  xmm11 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9262;
L_1804d9240:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9240;
L_1804d9262:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8420;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x100du);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x110ull;
  r15 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d8d70)

// FUNCTION: MAIN 0x1804d92f0
extern "C" __declspec(safebuffers) void FUN_1804d92f0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9332;
L_1804d9310:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9310;
L_1804d9332:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4bd4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b40));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4bb8));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d93d0:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d93d0;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9445;
L_1804d9420:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9420;
L_1804d9445:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9460:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9460;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d92f0)

// FUNCTION: MAIN 0x1804d9490
extern "C" __declspec(safebuffers) void FUN_1804d9490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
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
  rax = M64((u64)ext::DAT_180b6d738);
  M8((rax + 0x18)) = (u8)((u8)0x0u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9565;
L_1804d94d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d94d0;
  rdx = (u32)((u32)0x5u);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)0x5au);
  rcx = (u64)ext::DAT_180b6a9b0;
  r9 = (u32)((u32)rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx - 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9520:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9520;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1804d9520;
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9565:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rbx = (u32)((u16)rsi);
  rbp = (u32)((u32)0x1004u);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9633;
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d95b0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d95b0:;
  rcx = (u32)(M32((rax + 0x3dc)));
  rbx = (u32)((u32)rcx);
  { u32 a_ = (u32)rbx; u8 c_ = 9; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx & (u16)0x2u);
  rbx = (rbx & ~0xffffull) | (u16)((u16)rbx | (u16)rbp);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d95cd;
  rbx = (u32)((u32)0x1007u);
L_1804d95cd:;
  rdx = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b14));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4bf8));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b68));
  rdx = M64((rdx + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4bb0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rax + 0x18)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d9633:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdi = (u32)((u32)0x100au);
  if (zf) goto L_1804d9675;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u16)rdi);
  M8((rax + 0x18)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d9675:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r15 = (u32)((u32)0x1005u);
  if (zf) goto L_1804d96ad;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d738);
  M8((rdx + 0x18)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_180b205c0);
  goto L_1804d96b4;
L_1804d96ad:;
  rdx = M64((u64)ext::DAT_180b6d738);
L_1804d96b4:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9711;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x32u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d96e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d96e0;
  rdx = M64((u64)ext::DAT_180b6d738);
  rbx = (u32)((u32)0x100bu);
  M8((rdx + 0x18)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d9711:;
  rcx = (u32)(M32((rax + 0x3e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d9722;
  rbx = (u32)((u32)0x104bu);
L_1804d9722:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d972d;
  rbx = (u32)((u32)0x104cu);
L_1804d972d:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d9738;
  rbx = (u32)((u32)0x100eu);
L_1804d9738:;
  r14 = (u32)((u32)0x1009u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804d9748;
  rbx = (u32)((u16)r14);
L_1804d9748:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d975d;
  M8((rdx + 0x18)) = (u8)((u8)0x1u);
  rbx = (u32)((u32)0x100cu);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d975d:;
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9780;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u32)0x101cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804d9780:;
  rcx = (u32)(M32((rax + 0x3e0)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9790;
  rbx = (u32)((u32)0x1047u);
L_1804d9790:;
  { u8 a_ = (u8)rcx, b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d979a;
  rbx = (u32)((u32)0x1016u);
L_1804d979a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d87d0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rsi);
  { u16 a_ = (u16)rbx, b_ = (u16)rdi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d98a5;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d982a;
L_1804d9800:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9800;
L_1804d982a:;
  rcx = (u64)ext::DAT_1806b4af8;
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
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9891;
L_1804d9870:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9870;
L_1804d9891:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d992d;
L_1804d98a5:;
  { u16 a_ = (u16)rbx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9941;
  rdx = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d98fa;
L_1804d98d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d98d0;
L_1804d98fa:;
  rcx = (u64)ext::DAT_1806b4afc;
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
L_1804d992d:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804d9949;
L_1804d9941:;
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9949:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rcx + 0x3e0)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9988;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804dadd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804d9988:;
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d99d0;
L_1804d99a0:;
  r8 = (u32)(M32((rcx + 0x3e0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x16u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3e0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d99a0;
  rax = M64((u64)ext::DAT_180b6d738);
  M8((rax + 0x2)) = (u8)((u8)rsi);
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804d99d0:;
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9a1b;
L_1804d99e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d99e0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804d9a1b:;
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9a46;
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = M64((rax + 0x150));
  M32((rcx + 0xb4)) = (u32)((u32)0xc0466666u);
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804d9a46:;
  rax = (u32)((u16)rbx);
  rdx = (u32)((u32)0xfffcu);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rbp);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9a7d;
  { u16 a_ = (u16)rbx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d9a7d;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804d9a7d:;
L_1804d9a90:;
  r8 = (u32)(M32((rcx + 0x3e0)));
  rdx = (u32)((u32)r8);
  rdx = (u32)((u32)rdx & (u32)0xfffffff7u);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3e0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9a90;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9ac0:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9ac0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9af0:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9af0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9b20:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9b20;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9b50:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9b50;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9b80:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9b80;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9bb0:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9bb0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9be0:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9be0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9c10:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9c10;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9c40:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffefu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9c40;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9c70:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9c70;
  { u16 a_ = (u16)rbx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804d9c98;
  { u16 a_ = (u16)rbx, b_ = (u16)r15; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9ca8;
L_1804d9c98:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9ca8:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804d9490)

// FUNCTION: MAIN 0x1804d9cd0
extern "C" __declspec(safebuffers) void FUN_1804d9cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9cf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9cf0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4bdc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b48));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4bd0));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8710;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x101au);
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
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804d9e06;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) & (u32)0xffffff7fu);
L_1804d9e06:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804d9cd0)

// FUNCTION: MAIN 0x1804d9e30
extern "C" __declspec(safebuffers) void FUN_1804d9e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u64)ext::DAT_180b661e0;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804d9e60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9e60;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9e90:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9e90;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x14u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4bb4));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b3c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4b94));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804d9f40:;
  rdx = (u32)(M32((r8 + 0x3e0)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x8u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804d9f40;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d9490;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b4b84));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b4bbc));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b38));
  rdx = M64((rax + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b90));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rbx = (u32)(M32((rdx + 0x1010)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = M64((rax + 0x150));
  M32((rcx + 0x1010)) = (u32)((u32)rbx);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804da05a;
L_1804da010:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804da030:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da030;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3e0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804da010;
L_1804da05a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b38));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b90));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = M64((rax + 0x150));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rbx = (u32)(M32((rdx + 0x1010)));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = M64((rax + 0x150));
  M32((rdx + 0x1010)) = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804da0f0;
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) & (u32)0xffffff7fu);
  M32((rax + 0xe38)) = (u32)(M32((rax + 0xe38)) | (u32)0x40u);
L_1804da0f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da0f0;
L_1804da110:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da110;
L_1804da130:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da130;
L_1804da150:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da150;
  rcx = rbx;
  rdi = (u32)((u32)0x1017u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803436a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804da1a1;
L_1804da180:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803436a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804da180;
L_1804da1a1:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)0xb04u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804da1a1;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180343680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804da1e7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803436a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804da1f6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804da1a1;
L_1804da1e7:;
  rcx = (u32)((u32)0x40006u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)0x1019u);
L_1804da1f6:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8710;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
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
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804da2a0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da2a0;
  rdx = (u32)((u32)0x1cu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804d9e30)

// FUNCTION: MAIN 0x1804da300
extern "C" __declspec(safebuffers) void FUN_1804da300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x18);
  rsp = rsp - (u64)0x110ull;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax - 0x10)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r14);
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804da368;
L_1804da340:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804da340;
L_1804da368:;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x168));
  rcx = rcx + (u64)0x1080ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d738);
  rax = M64((rdx + 0x168));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  _mm_store_ss(MF((rsp + 0x40)), xmm0);
  rax = M64((rdx + 0x168));
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x4)));
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  rax = M64((rdx + 0x168));
  rdx = (rsp + 0x40);
  rcx = M64((rax + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = (rbp - 0x30);
  _mm_store_ss(MF((rsp + 0x48)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rcx = (u64)ext::DAT_180b661e0;
  r8 = rax;
  xmm3 = xmm7;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  r8 = (u64)ext::DAT_1804d7fe0;
  rsi = rsi | (u64)0xffffffffffffffffull;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rax + 0x168));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x8000000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rsi + 0x33));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)r14 ^ (u32)r14);
  xmm3 = xmm1;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  xmm2 = xmm1;
  rbx = M64((rax + 0x1d8));
  rdi = M64((rax + 0x1c8));
  M32((rbx + 0xd40)) = (u32)(M32((rbx + 0xd40)) & (u32)0xfffffffdu);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) & (u32)0xfffffffdu);
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xd2c)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x50);
  _mm_storeu_ps(MF((rbp - 0x80)), xmm0);
  M64((rbp - 0x70)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x68)) = (u32)((u32)r14);
  M32((rbp - 0x64)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x60)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbp - 0x40)) = (u32)((u32)r14);
  M8((rbp - 0x3c)) = (u8)((u8)r14);
  M16((rbp - 0x3a)) = (u16)((u16)r14);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1eu);
  M64((rbp - 0x38)) = (u64)(r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rbp - 0x68)) = (u32)((u32)0x10u);
  rcx = (u32)((rsi + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_18018eea0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rsi + 0xb));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi + 0x13));
  rcx = (u32)((rsi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x38)) = (u32)((u32)r14);
  rdx = (u32)((rsi + 0x4));
  M32((rsp + 0x30)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)r14);
  r9 = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1b8u);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804da603;
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
L_1804da5b1:;
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  rdx = (u32)((u32)0x1u);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rbx + 0xd2c)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm1 = _mm_add_ss(xmm1, xmm6);
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804da5b1;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
L_1804da603:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)(rsi);
  r9 = (rsp + 0x50);
  M32((rsp + 0x20)) = (u32)((u32)0xeu);
  rdx = (u32)((r8 + 0x13));
  rcx = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0xd2c)) = (u32)((u32)r14);
  rdx = (u32)((u32)0x32u);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x19u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
  r14 = M64((rsp + 0x100));
  rdi = M64((rsp + 0x108));
  rsi = M64((rsp + 0x130));
  rbx = M64((rsp + 0x128));
L_1804da6e0:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da6e0;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da900;
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180b65ed0;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804da730:;
  rdx = (u32)(M32((r8 + 0x3dc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3dc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da730;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180305180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d738);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4b8c));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4be4));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4b50));
  rdx = M64((rdx + 0x150));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4ba4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = M64((rax + 0x168));
  M32((rdx + 0xd40)) = (u32)(M32((rdx + 0xd40)) & (u32)0xf7ffffffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804da820:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da820;
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804da882;
L_1804da860:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da860;
L_1804da882:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804da8a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da8a0;
L_1804da8c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804da8c0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x110ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1804da900:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804da900;
}
LIFT_STUB(FUN_1804da300)

// FUNCTION: MAIN 0x1804da920
extern "C" __declspec(safebuffers) void FUN_1804da920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0xa0ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804d8460;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804da9e1;
L_1804da9c0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804da9c0;
L_1804da9e1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x46u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = M64((rax + 0x150));
  rax = M64((rcx + 0xa8));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((rax + 0x8)));
  xmm2 = _mm_load_ss(MF((rax + 0x4)));
  xmm1 = _mm_load_ss(MF((rax)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = M64((rax + 0x150));
  xmm3 = _mm_load_ss(MF((rcx + 0xb8)));
  xmm2 = _mm_load_ss(MF((rcx + 0xb4)));
  xmm1 = _mm_load_ss(MF((rcx + 0xb0)));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x50);
  rbx = rax;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ad0));
  rcx = (u64)ext::DAT_180b661e0;
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = rax;
  xmm3 = xmm7;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180481490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x80)));
  rsp = rsp + (u64)0xa0ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804da920)

// FUNCTION: MAIN 0x1804daf70
extern "C" __declspec(safebuffers) void FUN_1804daf70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[608];
  u64 rsp = (u64)frame + 360;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x18);
  rsp = rsp - (u64)0x110ull;
  rdx = M64((u64)ext::DAT_180b6b238);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  M64((rax - 0x18)) = (u64)(r13);
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x90));
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = r8 + rdx;
  rdx = (u32)((u32)0xa89u);
  { u64 v_ = LIFT_CALL(ext::FUN_180497170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d1ee0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rax = (u32)((u32)0x3e8u);
  rdx = (u32)((u32)0x170u);
  M16((u64)ext::DAT_180b6b274) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807b1850;
  M64((u64)ext::DAT_180b6d738) = (u64)(rax);
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807b18a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f53f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807b1590;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6d738);
  M64((rdx + 0x150)) = (u64)(rax);
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1a0));
  M64((rdx + 0x158)) = (u64)(rcx);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db07e;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1e8));
  M64((rdx + 0x168)) = (u64)(rcx);
L_1804db07e:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = xmm6;
  M64((rdx + 0x160)) = (u64)(rsi);
  xmm2 = xmm6;
  M32((rdx)) = (u32)((u32)rsi);
  xmm1 = xmm6;
  M64((rdx + 0x8)) = (u64)(rsi);
  M32((rdx + 0x10)) = (u32)((u32)rsi);
  M16((rdx + 0x18)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rbp - 0x60);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rbp - 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rbp - 0x78)) = (u32)((u32)rsi);
  M32((rbp - 0x74)) = (u32)((u32)0xff0000ffu);
  M64((rbp - 0x70)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  M32((rbp - 0x50)) = (u32)((u32)rsi);
  M8((rbp - 0x4c)) = (u8)((u8)rsi);
  M16((rbp - 0x4a)) = (u16)((u16)rsi);
  M64((rbp - 0x48)) = (u64)(rsi);
  M32((rbp - 0x78)) = (u32)((u32)0x10u);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db166;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rsi);
  rdi = (u64)ext::DAT_1807b1990;
L_1804db140:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = rdi;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x10ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804db140;
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db166:;
  rcx = (u32)(M32((rax + 0x3e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804db18b;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804db18b;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804db18b:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db1c4;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rcx + (u64)0x30ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db1c4:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db1ec;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x1u);
  rcx = rcx + (u64)0x60ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db1ec:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db212;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x2u);
  rcx = rcx + (u64)0x90ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804db220;
L_1804db212:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  rcx = (u32)((r8 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804db220:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db25c;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u64)ext::DAT_1807b1bd8;
  rcx = rcx + (u64)0xc0ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a06f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804db28b;
L_1804db25c:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xfu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xcu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0xdu);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804db28b:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db2b8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2au);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db2b8:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db2fb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa3u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd2c)) = (u32)((u32)rsi);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db2fb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xa2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0xd2c)) = (u32)((u32)rsi);
L_1804db2fb:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xaeu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  M32((rax + 0xd2c)) = (u32)((u32)rsi);
  rcx = (u32)((rdx - 0x75));
  { u64 v_ = LIFT_CALL(ext::FUN_180467c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r13 = (u32)((u32)0x4u);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((r13 - 0x3));
  if (!zf) goto L_1804db350;
  rcx = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r13 - 0x3));
  rcx = (u32)((rdx + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((r13 + 0x3));
  goto L_1804db35d;
L_1804db350:;
  rcx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
L_1804db35d:;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db38e;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db38e:;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db3ae;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db3ae:;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db3cd;
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180467bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db3cd:;
  { u8 a_ = M8((rax + 0x3dc)), b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db400;
  r8 = M64((u64)ext::DAT_1807a8cb0);
  rcx = (u64)ext::DAT_180af75a0;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  r8 = M64((r8 + 0x1a0));
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804db400:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xdu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db430:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db430;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db460:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db460;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db490:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db490;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db4c0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db4c0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db4f0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db4f0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db520:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db520;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db550:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db550;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db580:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db580;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db5b0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db5b0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804db5e0:;
  rdx = (u32)(M32((r8 + 0x3e4)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3e4)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804db5e0;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180af75a0;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db61d;
  rdx = (u32)((u32)0x203u);
  goto L_1804db655;
L_1804db61d:;
  rdx = (u32)((u32)0xeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x205u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x206u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x208u);
  rcx = (u64)ext::DAT_180af75a0;
L_1804db655:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db685;
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db685:;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db6a2;
  rdx = (u32)((u32)0x1bu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804db6a2:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rax + 0x1b8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180213a40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db6e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180213b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802139f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db6e6:;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  if (zf) goto L_1804db702;
  rcx = M64((rax + 0x1c0));
  goto L_1804db709;
L_1804db702:;
  rcx = M64((rax + 0x1c8));
L_1804db709:;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rdi = (u32)((u32)0x5dcu);
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db762;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1d8));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  M32((rcx + 0xd70)) = (u32)((u32)0x5dc0004u);
  M32((rcx + 0xd84)) = (u32)((u32)0x3u);
  M32((rcx + 0xd8c)) = (u32)((u32)0x1u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db762:;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db7dc;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x1d0));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x1d8));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db7a4;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  rbx = M64((u64)ext::DAT_1807a8cb0);
L_1804db7a4:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db7dc;
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804da300;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db7dc:;
  rcx = (u32)(M32((rax + 0x3dc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804db841;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804db824;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x158));
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x2u);
  rax = M64((u64)ext::DAT_180b6d738);
  rcx = M64((rax + 0x158));
  rcx = rcx + (u64)0x1090ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804db8f6;
L_1804db824:;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x9u);
  rcx = M64((rcx + 0x158));
  { u64 v_ = LIFT_CALL(ext::FUN_18033c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804db8f6;
L_1804db841:;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)0x9u);
  rcx = M64((rcx + 0x158));
  { u64 v_ = LIFT_CALL(ext::FUN_18033c7c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x158));
  rcx = rcx + (u64)0x1090ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  rbx = M64((rax + 0x1a0));
  rcx = (u32)((rdx - 0x2));
  rax = M64((u64)ext::DAT_180b205c0);
  r8 = rbx;
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db8ca;
  r9 = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rsp + 0x40);
  goto L_1804db8d5;
L_1804db8ca:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_1804db8d5:;
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  rdx = (u32)((u32)r13);
  M32((rsp + 0x20)) = (u32)((u32)0x9u);
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804db8f6:;
  rcx = (u32)((u32)rsi);
  rdx = (u32)((u32)0x1c8u);
L_1804db900:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx + 0x8);
  r8 = M64((rdx + rax - 0x8));
  rax = (u32)((rcx + 0x4));
  rcx = (u32)((u32)rcx + 1);
  M32((r8 + 0xd84)) = (u32)((u32)0x3u);
  M16((r8 + 0xd70)) = (u16)((u16)rax);
  M32((r8 + 0xd8c)) = (u32)((u32)0x1u);
  M16((r8 + 0xd72)) = (u16)((u16)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1804db900;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db97d;
  rdx = (u32)((u32)0x2u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xau);
  rcx = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db97d:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804db997;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804dadd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db997:;
  rcx = (u32)(M32((rax + 0x3e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804db9a9;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804db9c3;
L_1804db9a9:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db9c3:;
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804db9fb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r9 = (rsp + 0x40);
  M32((rsp + 0x20)) = (u32)((u32)0xeu);
  rdx = (u32)((r8 + 0x13));
  rcx = (u32)((rdx - 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804db9fb:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dba21;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804dba21:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dba51;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dba64;
L_1804dba51:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x1e));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dba64:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((r8 + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbaaa;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1804dbaaa:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbac7;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbac7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0xf8)) = (u64)(r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0x60eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65f60;
  rdx = (u32)((u32)0xa89u);
  { u64 v_ = LIFT_CALL(ext::FUN_180495090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbbbb;
  M64((rsp + 0xf0)) = (u64)(r15);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  r15 = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((r15 + 0x20));
  rcx = (r15 + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)r14, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804dbba1;
  rdx = M64((r15 + 0x20));
  rcx = (r15 + 0x20);
  M64((rsp + 0x108)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = r14 * (u64)0x70ull;
  r12 = (u32)((u32)rax);
  rbx = rbx + M64((r15 + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dbb76;
  M64((rbx + 0x18)) = (u64)(rsi);
L_1804dbb76:;
  rdx = (u32)((u32)r12);
  rcx = (u64)ext::DAT_1804d7b20;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = M64((rsp + 0x108));
L_1804dbba1:;
  rdx = (u32)((u32)r14);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  r15 = M64((rsp + 0xf0));
L_1804dbbbb:;
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbc35;
  rax = M64((u64)ext::DAT_1809c6c18);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbbe0;
  r14 = M64((rax + 0x8));
  r14 = r14 - M64((rax));
  { u64 a_ = r14; u8 c_ = 3; u64 r_ = (u64)((s64)a_ >> c_); r14 = r_; }
  goto L_1804dbbe3;
L_1804dbbe0:;
  r14 = (u32)((u32)rsi);
L_1804dbbe3:;
  rbx = (u32)((u32)rsi);
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbc1b;
  rdi = rsi;
L_1804dbbf0:;
  rax = M64((rax));
  rsi = M64((rdi + rax));
  rcx = rsi;
  rax = M64((rsi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xb0bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dbc1b;
  rbx = (u32)((u32)rbx + 1);
  rdi = rdi + (u64)0x8ull;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804dbc1b;
  rax = M64((u64)ext::DAT_1809c6c18);
  goto L_1804dbbf0;
L_1804dbc1b:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbc35:;
  r14 = M64((rsp + 0xf8));
  rbx = (rbx & ~0xffull) | (u8)((u8)0x1u);
  rdi = M64((rsp + 0x130));
  rsi = M64((rsp + 0x128));
L_1804dbc50:;
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  { u8 a_ = (u8)rbx, b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804dbc50;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbca0;
L_1804dbc80:;
  r8 = (u32)(M32((rcx + 0x3dc)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x9u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3dc)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbc80;
  goto L_1804dbccb;
L_1804dbca0:;
  r8 = M64((u64)ext::DAT_1807a8cb0);
  rcx = (u64)ext::DAT_180af75a0;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x1u);
  rdx = (u32)((u32)0x205u);
  r8 = M64((r8 + 0x1a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbccb:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4be8));
  rcx = (rbp - 0x30);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b4b60));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b4ba0));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180684a74));
  rcx = (rbp - 0x40);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rax = (rbp - 0x40);
  r9 = (u32)((u32)r13);
  M64((rsp + 0x28)) = (u64)(rax);
  rcx = (u64)ext::DAT_180b66800;
  rax = (rbp - 0x30);
  rdx = (u32)((r8 + 0x5));
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18049f5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d738);
  M64((rcx + 0x20)) = (u64)(rax);
  rcx = (u32)((u32)0xffefu);
  M16((rax + 0x2a)) = (u16)(M16((rax + 0x2a)) & (u16)rcx);
  rcx = (u64)ext::DAT_1806b487c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b487c;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xe0)));
  r13 = M64((rsp + 0x100));
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbdd5;
L_1804dbdb0:;
  r8 = (u32)(M32((rcx + 0x3e0)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x18u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x3e0)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbdb0;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804dbdd5:;
  { u32 a_ = M32((rcx + 0x3e4)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbe05;
  { u32 a_ = M32((rcx + 0x3e0)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbe05;
  rdx = (u32)((u32)0x201u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804dbe05:;
  { u32 a_ = M32((rcx + 0x3dc)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbe1d;
  { u32 a_ = M32((rcx + 0x3e4)), b_ = (u32)0x2000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbe2e;
L_1804dbe1d:;
  rdx = (u32)((u32)0x1cu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbe2e:;
  rdx = (u32)((u32)0x20au);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)(M32((rax + 0x3dc)));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804dbe83;
  { u8 a_ = (u8)rdx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbe83;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804dbe91;
L_1804dbe83:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483ed0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbe91:;
  rdx = (u32)((u32)0x13u);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rdx + 0x3e0)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbf12;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)0xa2u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbef0;
L_1804dbed0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  { u8 a_ = (u8)rbx, b_ = (u8)0xa4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804dbed0;
  goto L_1804dbf0b;
L_1804dbef0:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + 1);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  { u8 a_ = (u8)rbx, b_ = (u8)0xa4u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804dbef0;
L_1804dbf0b:;
  rdx = M64((u64)ext::DAT_180b205c0);
L_1804dbf12:;
  { u32 a_ = M32((rdx + 0x3dc)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x120));
  if (!zf) goto L_1804dbf55;
L_1804dbf30:;
  r8 = (u32)(M32((rdx + 0x35c)));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rdx + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbf30;
  rdx = M64((u64)ext::DAT_180b205c0);
L_1804dbf55:;
  { u32 a_ = M32((rdx + 0x3dc)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbf7d;
  rax = M64((u64)ext::DAT_180b6d738);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0x168));
  rcx = rcx + (u64)0x1080ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbf7d:;
  rsp = rsp + (u64)0x110ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804daf70)

// FUNCTION: MAIN 0x1804dbf90
extern "C" __declspec(safebuffers) void FUN_1804dbf90_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x3e4)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dbfe0;
  rcx = M64((u64)ext::DAT_180b6d738);
  rdx = M64((rcx + 0x20));
  rcx = M64((rdx + 0x10));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dbfe0;
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) & (u32)0xfffffeffu);
  M32((rcx + 0xd40)) = (u32)(M32((rcx + 0xd40)) | (u32)0x8002u);
  M32((rcx + 0xd2c)) = (u32)((u32)0x0u);
  rax = M64((u64)ext::DAT_180b205c0);
L_1804dbfe0:;
  rcx = (u32)(M32((rax + 0x3e0)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804dbffc;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804dbffc;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0xd));
  { u64 v_ = LIFT_CALL(ext::FUN_1802de6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dbffc:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804d1640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3e0)), b_ = (u32)0x200000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dc07a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dc07a;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dc07a;
  rcx = (u32)((u32)0x40001u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804d3f60;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
L_1804dc07a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804daef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804dab10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3540, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3b30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d1ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d35d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d1f80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2f90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d3690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d20c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d28e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d2990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d1e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804d1d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804d1c30, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dbf90)

// FUNCTION: MAIN 0x1804dc880
extern "C" __declspec(safebuffers) void FUN_1804dc880_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dc91d;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b51f8));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5204));
  rdx = rax;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b51c4));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804dc8f0:;
  rdx = (u32)(M32((r8 + 0x3fc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3fc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dc8f0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804dc91d:;
  rdx = (u32)((u32)0xdu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dc880)

// FUNCTION: MAIN 0x1804dc950
extern "C" __declspec(safebuffers) void FUN_1804dc950_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u8 a_ = (u8)rdx, b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dc990;
  rdx = (u32)((u32)0x14u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed1c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804dc990:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dc9ac;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804dc990;
L_1804dc9ac:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b51b4));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5174));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5128));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b51c0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dc950)

// FUNCTION: MAIN 0x1804dcd30
extern "C" __declspec(safebuffers) void FUN_1804dcd30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rcx = M64((u64)ext::DAT_180b6d740);
  rdx = (u32)(M32((rcx + 0x2a4)));
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804dcdd4;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_1804dceb1;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dcf53;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x250));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e04c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180446490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = rcx + (u64)0x150ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b51b8));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5138));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5200));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b511c));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dcdd4:;
  M64((rsp + 0x60)) = (u64)(rbp);
  M64((rsp + 0x68)) = (u64)(rsi);
L_1804dcde0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dcde0;
  rbp = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rax = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (s64)(s32)(u32)rax;
  { u32 a_ = (u32)rsi, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804dce78;
  rdx = M64((rbp + 0x20));
  rcx = (rbp + 0x20);
  M64((rsp + 0x70)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((rdx + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rsi * (u64)0x70ull;
  r14 = (u32)((u32)rax);
  rbx = rbx + M64((rbp + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbx + 0x18)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dce49;
  M64((rbx + 0x18)) = (u64)((u64)0x0ull);
L_1804dce49:;
  r8 = (u32)((u32)r14);
  rdx = (u64)ext::DAT_1807b2688;
  rcx = (u64)ext::DAT_1804a6660;
  { u64 v_ = LIFT_CALL(ext::FUN_180133280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = M64((rsp + 0x70));
L_1804dce78:;
  rdx = (u32)((u32)rsi);
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804e06b0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x68));
  rbp = M64((rsp + 0x60));
L_1804dceb1:;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u64)ext::DAT_1806b4af8;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((u64)ext::DAT_180b664b4) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x12u);
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b699b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 | (u32)0xffffffffu);
  M32((u64)ext::DAT_180b4eb54) = (u32)((u32)0x43u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((r9 + 0x44));
  { u64 v_ = LIFT_CALL(ext::FUN_180449d70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1804dcf53:;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1804e1ba0;
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x78));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dcd30)

// FUNCTION: MAIN 0x1804dd1c0
extern "C" __declspec(safebuffers) void FUN_1804dd1c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rcx);
  M64((rsp + 0x28)) = (u64)(rcx);
  M64((rsp + 0x20)) = (u64)(rcx);
  rdx = (u32)((rcx + 0x2));
  r8 = (u32)((rcx + 0xa));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dd1f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd1f0;
L_1804dd210:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd210;
L_1804dd230:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd230;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ae2c));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b51bc));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b51fc));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b51a0));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1804e24d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((u64)ext::DAT_1806b50d8), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dd2d1;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd2d1;
L_1804dd2b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dd2b0;
L_1804dd2d1:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dd2e0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd2e0;
L_1804dd300:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd300;
L_1804dd320:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd320;
L_1804dd340:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd340;
L_1804dd360:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd360;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180170690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatHooksOn()) openkami::OnBrushMaskRestored();
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804dd3c0:;
  rdx = (u32)(M32((r8 + 0x3fc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x3fc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd3c0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1804dd3f0:;
  rdx = (u32)(M32((r8 + 0x400)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x400)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd3f0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dd1c0)

// FUNCTION: MAIN 0x1804dd450
extern "C" __declspec(safebuffers) void FUN_1804dd450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x48ull;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x100u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dd480:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd480;
  rcx = (u64)ext::DAT_180b699b0;
  M32((u64)ext::DAT_180b4eb54) = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ad5d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dd4b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd4b0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xfcu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0xfeu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801706d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (openkami::CheatHooksOn()) openkami::OnBrushMaskSaved(openkami::kSceneEndHooked);
  rdx = rdx | (u64)0xffffffffffffffffull;
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1808909c0;
  rdx = (u32)((r8 + 0x14));
  { u64 v_ = LIFT_CALL(ext::FUN_18017c270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x250));
  M32((rcx + 0xe38)) = (u32)(M32((rcx + 0xe38)) | (u32)0x80u);
L_1804dd550:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd550;
L_1804dd570:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd570;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rsp + 0x40)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x1000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dd5df;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x18));
  M8((rcx + 0xc)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_1804e1620;
  goto L_1804dd645;
L_1804dd5df:;
  rcx = (u64)ext::DAT_1806b4b0c;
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
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1804e1540;
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
L_1804dd645:;
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = M64((rsp + 0x40));
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dd450)

// FUNCTION: MAIN 0x1804dd970
extern "C" __declspec(safebuffers) void FUN_1804dd970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[640];
  u64 rsp = (u64)frame + 392;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x138ull;
  rax = M64((u64)ext::DAT_180b205c0);
  M64((rsp + 0x130)) = (u64)(rbx);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd9e1;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rbx = M64((rcx + 0x1b0));
  rdx = (u32)((r9 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd9d7;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dd9d7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804e3b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804dd9e1;
L_1804dd9d7:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804e3b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dd9e1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x13));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dda45;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x800000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dda45;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x1b0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804e3b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x50007u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dda45:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dda72;
  rcx = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rcx + 0x3fc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dda93;
L_1804dda72:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddac0;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804dda93:;
L_1804ddaa0:;
  r8 = (u32)(M32((rcx + 0x35c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x35c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddaa0;
  goto L_1804ddaca;
L_1804ddac0:;
  rcx = (u32)((u32)0x13u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddaca:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddb8a;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804ddb8a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)0x17u);
  rbx = M64((rcx + 0x1d0));
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddb8a;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (rsp + 0x30);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x70)), xmm0);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b51cc));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_18067b880));
  rdx = rbx;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5198));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddb8a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1a));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x130));
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddc7c;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddc02;
L_1804ddbc0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ddbdc;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804ddbc0;
L_1804ddbdc:;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
L_1804ddc02:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddcfa;
L_1804ddc10:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ddc2c;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804ddc10;
L_1804ddc2c:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x208));
  M8((rcx + 0x1390)) = (u8)((u8)0x1u);
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = M64((rcx + 0x2a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = M64((rcx + 0x2b0));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = M64((rcx + 0x2b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e0280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ddcfa;
L_1804ddc7c:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804ddcfa;
L_1804ddc90:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ddcac;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804ddc90;
L_1804ddcac:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x208));
  M8((rcx + 0x1390)) = (u8)((u8)0x0u);
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = M64((rcx + 0x2a8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e04c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = M64((rcx + 0x2b0));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e04c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  rcx = M64((rcx + 0x2b8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802e04c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddcfa:;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804ddd71;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddd71;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddd46;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddd46:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1f));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddd71;
  rdx = (u32)((u32)0x213u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddd71:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddddc;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804dde5a;
L_1804ddda0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dddc0;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804ddda0;
L_1804dddc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dddc0;
  goto L_1804dde5a;
L_1804ddddc:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804dde5a;
L_1804dddf0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dde0c;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804dddf0;
L_1804dde0c:;
  rcx = (rsp + 0xb0);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0xf8)) = (u32)(M32((rsp + 0xf8)) | (u32)0x10u);
  r9 = (rsp + 0xb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  rdx = (u32)((r8 + 0xa));
  rcx = (u32)((rdx - 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804dde5a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddea3;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddea3;
  rcx = (u32)(M32((rax + 0x400)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddea3;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddea3;
  rcx = (u32)((u32)0x50032u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddea3:;
  rax = M64((u64)ext::DAT_180b6d740);
  { u32 a_ = M32((rax + 0x2a0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ddee2;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x400)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddee2;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804ddee2;
  { u64 v_ = LIFT_CALL(ext::FUN_180389440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6d740);
  M32((rax + 0x2a0)) = (u32)((u32)0x0u);
L_1804ddee2:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddfe8;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddf48;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddf48;
L_1804ddf20:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)r8);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddf20;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddf48:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddf94;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddf94;
L_1804ddf70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddf70;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddf94:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddfe8;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f31f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804ddfe8;
L_1804ddfc0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xeu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ddfc0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ddfe8:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x35c)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de06f;
  rdx = (u32)((u32)0xau);
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049d8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de06f;
  rcx = (u32)((u32)0x11u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20au);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x20fu);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x210u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x211u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x212u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de06f:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3fc)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de0be;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x200u);
  r8 = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eec80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de0be;
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5001bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de0be:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x3fc)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de10d;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x204u);
  r8 = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eec80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de10d;
  rdx = (u32)((u32)0x204u);
  rcx = (u64)ext::DAT_180af75a0;
  r8 = (u32)((u32)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5001cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de10d:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x40000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de13d;
  { u32 a_ = M32((rax + 0x404)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de13d;
  rdx = (u32)((u32)0x214u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ee0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de13d:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x80000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de18f;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x100u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de18f;
L_1804de160:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x8u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804de160;
  rdx = (u32)((u32)0x218u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de18f:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x400)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de1c6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de1c6;
  rcx = (u32)((u32)0x50022u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de1c6:;
  rsp = rsp + (u64)0x138ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804dd970)

// FUNCTION: MAIN 0x1804de1d0
extern "C" __declspec(safebuffers) void FUN_1804de1d0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de24b;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de24b;
  rcx = (u32)((u32)0x50004u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804df600;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de24b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de1d0)

// FUNCTION: MAIN 0x1804de250
extern "C" __declspec(safebuffers) void FUN_1804de250_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de2f4;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de2f4;
  rcx = (u32)((u32)0x50002u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1804df7a0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804df6e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de2f4:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de250)

// FUNCTION: MAIN 0x1804de300
extern "C" __declspec(safebuffers) void FUN_1804de300_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de3a0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rcx + 0x218));
  { u64 a_ = M64((u64)ext::DAT_180af8798), b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804de3a0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de3a0;
  rdx = (u32)((u32)0x215u);
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5000bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804df970;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de3a0:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de300)

// FUNCTION: MAIN 0x1804de440
extern "C" __declspec(safebuffers) void FUN_1804de440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804de4d6;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804de4d6;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de4d6;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804de4d6;
  rcx = (u32)((u32)0x50006u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804dfb70;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de4d6:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de440)

// FUNCTION: MAIN 0x1804de5c0
extern "C" __declspec(safebuffers) void FUN_1804de5c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804de656;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804de656;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de656;
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180168ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804de656;
  rcx = (u32)((u32)0x5000eu);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804dfe10;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de656:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de5c0)

// FUNCTION: MAIN 0x1804de660
extern "C" __declspec(safebuffers) void FUN_1804de660_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0x3fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804de746;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804de746;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de6a0;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de746;
L_1804de6a0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x1b0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804e3b90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180467bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x50007u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801707c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804de6f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804de6f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x1080)) = (u32)((u32)0x44947666u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x1084)) = (u32)((u32)0x44526000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x1088)) = (u32)((u32)0xc329cccdu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x1090)) = (u32)((u32)0xc008f5c3u);
L_1804de746:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de660)

// FUNCTION: MAIN 0x1804de830
extern "C" __declspec(safebuffers) void FUN_1804de830_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x1000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de8da;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de8da;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de8da;
  rdx = (u32)((u32)0x1u);
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = (u32)((rdx + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((rdx + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804e0460;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x50007u);
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de8da:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de830)

// FUNCTION: MAIN 0x1804de8e0
extern "C" __declspec(safebuffers) void FUN_1804de8e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rax + 0x404)), b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804de95b;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((r8 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804de95b;
  rcx = (u32)((u32)0x50050u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804e05a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804de95b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804de8e0)

// FUNCTION: MAIN 0x1804deb90
extern "C" __declspec(safebuffers) void FUN_1804deb90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x38ull;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x3fc)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dee28;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dee28;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x40)) = (u64)(rbx);
  M64((rsp + 0x30)) = (u64)(rdi);
  rdi = M64((rax + 0x1b8));
  rax = M64((rax + 0x1d8));
  r8 = (u32)(M32((rax + 0x10b0)));
  { u32 a_ = (u32)r8, b_ = (u32)0xffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804ded91;
L_1804debf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804debf0;
  { u32 a_ = (u32)r8, b_ = (u32)0x36cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dec82;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b51f0));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b514c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5188));
  rbx = M64((rcx + 0x1d0));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18033c700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x50003u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1040003u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ded09;
L_1804dec82:;
  { u32 a_ = (u32)r8, b_ = (u32)0x307u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804dec9e;
  rdx = (u32)((u32)0x202u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804ded09;
L_1804dec9e:;
  { u32 a_ = (u32)r8, b_ = (u32)0x100u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804ded09;
  rcx = (u32)((u32)0x1040002u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ded64;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b51f4));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5144));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5184));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804ded09:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804ded64;
  rcx = (u32)((u32)0x1040003u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1040004u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804e0c20;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804ded64:;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dee1e;
  M32((rdi + 0x108c)) = (u32)(M32((rdi + 0x108c)) & (u32)0xffffffdfu);
  M32((rdi + 0x108c)) = (u32)(M32((rdi + 0x108c)) | (u32)0x2u);
  rdi = M64((rsp + 0x30));
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
L_1804ded91:;
  rcx = (u32)((u32)0x1040001u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804dee06;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804dee06;
  rcx = (u32)((u32)0x1040002u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edb40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1040005u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1040004u);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804e0d90;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rdi = M64((rsp + 0x30));
  rsp = rsp + (u64)0x38ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804dee06:;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804dee1e;
  rax = (u32)(M32((rdi + 0x108c)));
  rax = (u32)((u32)rax & (u32)0xfffffffdu);
  rax = (u32)((u32)rax | (u32)0x20u);
  M32((rdi + 0x108c)) = (u32)((u32)rax);
L_1804dee1e:;
  rbx = M64((rsp + 0x40));
  rdi = M64((rsp + 0x30));
L_1804dee28:;
  rsp = rsp + (u64)0x38ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804deb90)

// FUNCTION: MAIN 0x1804deee0
extern "C" __declspec(safebuffers) void FUN_1804deee0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = (u32)(M32((rax + 0x3fc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x11u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804defe2;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x10u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804defe2;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x228));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804defe2;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x230));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804defe2;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x238));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804defe2;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x240));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804defe2;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x248));
  { u64 v_ = LIFT_CALL(ext::FUN_18020a920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804defe2;
  rcx = (u32)((u32)0x5000fu);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x7u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1804e10a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x20));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804defe2:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1804deee0)

// FUNCTION: MAIN 0x1804df110
extern "C" __declspec(safebuffers) void FUN_1804df110_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804deff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x200u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x100du);
  if (!zf) goto L_1804df180;
  rdx = (u32)((u32)0x1009u);
L_1804df180:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1804deff0;
  M8((rdx + 0xc)) = (u8)((u8)0x0u);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  M64((rbx + 0x18)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180456520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180456750, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804df110)

// FUNCTION: MAIN 0x1804df450
extern "C" __declspec(safebuffers) void FUN_1804df450_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u64)ext::DAT_1804dca10;
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbx + 0x3d));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rbx + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1804e24d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec84));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5120));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5178));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5124));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x208));
  { u64 v_ = LIFT_CALL(ext::FUN_1804e4320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (u32)((rbx + 0x4));
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x1a3u);
  M16((rsp + 0x20)) = (u16)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbx + 0x3d));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x14));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((u64)ext::DAT_1806b4fe8), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804df571;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804df571;
L_1804df550:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804df550;
L_1804df571:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b5140));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b4320));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b5134));
  rdx = M64((rcx + 0x270));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180482200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804df450)

// FUNCTION: MAIN 0x1804df7a0
extern "C" __declspec(safebuffers) void FUN_1804df7a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
L_1804df7b0:;
  rcx = M64((u64)ext::DAT_180b205c0);
  rax = (u32)(M32((rcx + 0x404)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804df83c;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_1804df83c;
L_1804df7d0:;
  r8 = (u32)(M32((rcx + 0x404)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x404)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804df7d0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e2440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x101cu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e23b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804df83c:;
  rax = (u32)(M32((rcx + 0x404)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804df8c0;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1804df8c0;
L_1804df860:;
  r8 = (u32)(M32((rcx + 0x404)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1bu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x404)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804df860;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e2440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x101du);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e23b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b205c0);
L_1804df8c0:;
  rax = (u32)(M32((rcx + 0x404)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804df8d2;
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x1du) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804df8ec;
L_1804df8d2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804df7b0;
L_1804df8ec:;
L_1804df900:;
  r9 = (u32)(M32((rcx + 0x404)));
  r8 = (u32)((u32)r9);
  { u32 a_ = (u32)r8; u8 n_ = (u8)((u8)0x1au) & 31; r8 = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x404)), (s32)(u32)r8, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r9, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804df900;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xau);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e2440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x101eu);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1804e23b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804df7a0)

// FUNCTION: MAIN 0x1804dfb70
extern "C" __declspec(safebuffers) void FUN_1804dfb70_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804dcb20;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rcx = (u64)ext::DAT_180b699b0;
  rdx = (u32)((u8)r8);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u64)ext::DAT_180b6a9b0;
  r8 = (u32)((rdx + 0x59));
  { u64 v_ = LIFT_CALL(ext::FUN_1804afc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804e24d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)0x2u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((rdx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180199560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r9 + 0x5));
  rcx = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x96u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b51ac));
  rdx = rax;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806b51d4));
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b5158));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806b517c));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rax + 0x198));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180215590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802154a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dfcd1;
L_1804dfcb0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802154a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dfcb0;
L_1804dfcd1:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x9u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b699b0;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804aec20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x200u);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dfb70)

// FUNCTION: MAIN 0x1804dfe10
extern "C" __declspec(safebuffers) void FUN_1804dfe10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x5au);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0x180ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dfe83;
L_1804dfe50:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6d740);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rcx + (u64)0x180ull;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804a0900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dfe50;
L_1804dfe83:;
  rax = M64((u64)ext::DAT_180b6d740);
  { u8 a_ = M8((rax + 0x184)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804dfed9;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r9 = (u32)((u32)0x2u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((rdx + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_180199560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x1a0));
  { u64 v_ = LIFT_CALL(ext::FUN_180215560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804dfed9:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1804dcbf0;
  M64((rsp + 0x68)) = (u64)(rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x50)) = (u64)(rdi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rdi = (u32)((u32)rdi | (u32)0xffffffffu);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x2));
  r8 = (u32)((rdi + 0x5b));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afc70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((rdi + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1804e24d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rdi + 0x2));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rdi + 0x3));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_180199560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x7));
  rcx = (u32)((rdi + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_180198bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x96u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rbx = M64((rax + 0x1a0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180215590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802154a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804dffc1;
L_1804dffa0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802154a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804dffa0;
L_1804dffc1:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
L_1804dffd0:;
  { u64 a_ = M64((u64)ext::DAT_1806b4f88), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804e00ab;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804e0052;
  { u64 a_ = M64((u64)ext::DAT_1806b4f90), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804e0052;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804e005e;
L_1804e0000:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804e001c;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  goto L_1804e0000;
L_1804e001c:;
  rcx = M64((u64)ext::DAT_1806b4f90);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
L_1804e0052:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804e00ab;
L_1804e005e:;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x14u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1804e007e;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804dffd0;
L_1804e007e:;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x137u);
  rdx = (u32)((u32)0x3u);
  M16((rsp + 0x20)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804e00b9;
L_1804e00ab:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804e00b9:;
  { u64 a_ = M64((u64)ext::DAT_1806b4f88), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804e0181;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x100000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804e014b;
  { u64 a_ = M64((u64)ext::DAT_1806b4f90), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804e014b;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804e0111;
L_1804e00f0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804e00f0;
L_1804e0111:;
  rcx = (u32)((u32)0x104000bu);
  { u64 v_ = LIFT_CALL(ext::FUN_180231dd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1806b4f90);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804e014b:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804e0181;
L_1804e0160:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804e0160;
L_1804e0181:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rdi = M64((rsp + 0x50));
  rbx = M64((rsp + 0x68));
  rsp = rsp + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1804dfe10)
