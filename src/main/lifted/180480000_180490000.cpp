#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_180481c9c[]; extern u8 DAT_180484108[]; extern u8 DAT_180484be8[]; extern u8 DAT_180484f00[]; extern u8 DAT_180485070[]; extern u8 DAT_1804866c0[]; extern u8 DAT_180487a5c[]; extern u8 DAT_180488228[]; extern u8 DAT_18048c5f4[]; extern u8 DAT_180490150[]; extern u8 DAT_180670660[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806706e8[]; extern u8 DAT_180670da8[]; extern u8 DAT_180670db0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670de0[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671158[]; extern u8 DAT_180671248[]; extern u8 DAT_180671280[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_180671350[]; extern u8 DAT_180671358[]; extern u8 DAT_180671360[]; extern u8 DAT_180671368[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e80[]; extern u8 DAT_180672110[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672950[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c1c[]; extern u8 DAT_180672c24[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_1806753ec[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f0[]; extern u8 DAT_180675828[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a4c[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675aa4[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675b28[]; extern u8 DAT_180675b34[]; extern u8 DAT_1806775f0[]; extern u8 DAT_18067807c[]; extern u8 DAT_1806784d8[]; extern u8 DAT_180678894[]; extern u8 DAT_180679960[]; extern u8 DAT_18067996c[]; extern u8 DAT_1806799b4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c00[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c48[]; extern u8 DAT_180679c4c[]; extern u8 DAT_180679c54[]; extern u8 DAT_180679c58[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c70[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679ca4[]; extern u8 DAT_180679cbc[]; extern u8 DAT_180679ee8[]; extern u8 DAT_18067a448[]; extern u8 DAT_18067c070[]; extern u8 DAT_18067c0a0[]; extern u8 DAT_18067cac8[]; extern u8 DAT_18067d27c[]; extern u8 DAT_18067d760[]; extern u8 DAT_18067ec84[]; extern u8 DAT_18067ec94[]; extern u8 DAT_1806808fc[]; extern u8 DAT_1806827a8[]; extern u8 DAT_180683178[]; extern u8 DAT_180685de8[]; extern u8 DAT_1806aefd8[]; extern u8 DAT_1806af014[]; extern u8 DAT_1806af264[]; extern u8 DAT_1806b36b0[]; extern u8 DAT_1806b36b8[]; extern u8 DAT_1806b36bc[]; extern u8 DAT_1806b36c0[]; extern u8 DAT_1806b36c4[]; extern u8 DAT_1806b36c8[]; extern u8 DAT_1806b36f0[]; extern u8 DAT_1806b36f4[]; extern u8 DAT_1806b36f8[]; extern u8 DAT_1806b3738[]; extern u8 DAT_1806b3788[]; extern u8 DAT_1806b3868[]; extern u8 DAT_1806b386c[]; extern u8 DAT_1806b3870[]; extern u8 DAT_1806b3874[]; extern u8 DAT_1806b3878[]; extern u8 DAT_1806b387c[]; extern u8 DAT_1806b3888[]; extern u8 DAT_1806b3908[]; extern u8 DAT_1806b3a68[]; extern u8 DAT_1806b3aa8[]; extern u8 DAT_1806b3ab0[]; extern u8 DAT_1806b3ae0[]; extern u8 DAT_1806b3b90[]; extern u8 DAT_1806b3c38[]; extern u8 DAT_1806b3c40[]; extern u8 DAT_1806b3c48[]; extern u8 DAT_1806b3c54[]; extern u8 DAT_1806b3c58[]; extern u8 DAT_1806b3c5c[]; extern u8 DAT_1806b3c80[]; extern u8 DAT_180792020[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079a4b0[]; extern u8 DAT_18079ba00[]; extern u8 DAT_18079ba28[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a82c0[]; extern u8 DAT_1807a8a18[]; extern u8 DAT_1807a8a20[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a90b8[]; extern u8 DAT_1807a9c08[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807aa0d0[]; extern u8 DAT_1807aa148[]; extern u8 DAT_1807aa180[]; extern u8 DAT_1807ab1b0[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807e4f00[]; extern u8 DAT_1807e5758[]; extern u8 DAT_1807e5778[]; extern u8 DAT_1807e57a0[]; extern u8 DAT_1807e57c0[]; extern u8 DAT_1807e5820[]; extern u8 DAT_1807e5850[]; extern u8 DAT_1807e5e40[]; extern u8 DAT_1807e5e50[]; extern u8 DAT_1807e5e90[]; extern u8 DAT_1807e5f10[]; extern u8 DAT_1807e5ff0[]; extern u8 DAT_1807e6018[]; extern u8 DAT_1807e6038[]; extern u8 DAT_1807e6060[]; extern u8 DAT_1809c15a0[]; extern u8 DAT_1809c1e40[]; extern u8 DAT_1809c6db0[]; extern u8 DAT_1809c8714[]; extern u8 DAT_1809c8718[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809ced68[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180b1cc18[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b20830[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b65bd4[]; extern u8 DAT_180b65dd0[]; extern u8 DAT_180b65e18[]; extern u8 DAT_180b65e80[]; extern u8 DAT_180b65e84[]; extern u8 DAT_180b65e88[]; extern u8 DAT_180b65e94[]; extern u8 DAT_180b65e98[]; extern u8 DAT_180b65e9c[]; extern u8 DAT_180b65ea0[]; extern u8 DAT_180b65ea4[]; extern u8 DAT_180b65eac[]; extern u8 DAT_180b65eb0[]; extern u8 DAT_180b65eb4[]; extern u8 DAT_180b65eb8[]; extern u8 DAT_180b65eb9[]; extern u8 DAT_180b65ed4[]; extern u8 DAT_180b65f20[]; extern u8 DAT_180b65f30[]; extern u8 DAT_180b65f40[]; extern u8 DAT_180b65f60[]; extern u8 DAT_180b661d0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b66370[]; extern u8 DAT_180b66380[]; extern u8 DAT_180b66390[]; extern u8 DAT_180b66560[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b66658[]; extern u8 DAT_180b66800[]; extern u8 DAT_180b69928[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac38[]; extern u8 DAT_180b6ac40[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac48[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6acc8[]; extern u8 DAT_180b6accb[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad40[]; extern u8 DAT_180b6b0d0[]; extern u8 DAT_180b6b0d8[]; extern u8 DAT_180b6b120[]; extern u8 DAT_180b6b124[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b246[]; extern u8 DAT_180b6b250[]; extern u8 DAT_180b6b252[]; extern u8 DAT_180b6b260[]; extern u8 DAT_180b6b270[]; extern u8 DAT_180b6b276[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b6b308[]; extern u8 DAT_180b6c500[]; extern u8 DAT_180e68920[]; void FUN_1801329a0(); void FUN_180133040(); void FUN_1801347b0(); void FUN_180134d40(); void FUN_180134f50(); void FUN_1801350f0(); void FUN_180135400(); void FUN_1801354d0(); void FUN_180135940(); void FUN_1801360f0(); void FUN_180136880(); void FUN_180136ce0(); void FUN_180137b20(); void FUN_180138300(); void FUN_1801388d0(); void FUN_180138e30(); void FUN_180139730(); void FUN_180139fd0(); void FUN_18013ac00(); void FUN_18013b130(); void FUN_18013b640(); void FUN_18013f2e0(); void FUN_180140ec0(); void FUN_180145350(); void FUN_180145fc0(); void FUN_1801495f0(); void FUN_18014a360(); void FUN_18014ab00(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180166f40(); void FUN_180167110(); void FUN_180167240(); void FUN_1801707c0(); void FUN_180170830(); void FUN_180182470(); void FUN_180182ce0(); void FUN_18018eb20(); void FUN_180198670(); void FUN_1801989f0(); void FUN_180199e50(); void FUN_18019c730(); void FUN_1801af560(); void FUN_1801afc90(); void FUN_1801b1760(); void FUN_1801b1770(); void FUN_1801b19e0(); void FUN_1801b1fb0(); void FUN_1801b4a00(); void FUN_1801b4af0(); void FUN_1801b5380(); void FUN_1801b54e0(); void FUN_1801b5f10(); void FUN_1801b6cf0(); void FUN_1801b71f0(); void FUN_1801b87a0(); void FUN_1801bce70(); void FUN_1801bd200(); void FUN_1801bd250(); void FUN_1801bd580(); void FUN_1801bd590(); void FUN_1801be000(); void FUN_1801be100(); void FUN_1801ca850(); void FUN_1801cbef0(); void FUN_1801cbfa0(); void FUN_1801cbfc0(); void FUN_1801cc0a0(); void FUN_1801cc0c0(); void FUN_1801cc130(); void FUN_1801cc340(); void FUN_180202440(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020e580(); void FUN_18020e750(); void FUN_18020e8e0(); void FUN_18020f0b0(); void FUN_180210630(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da510(); void FUN_1802da570(); void FUN_1802dbac0(); void FUN_1802dc3b0(); void FUN_1802ddf90(); void FUN_1802df660(); void FUN_180304c80(); void FUN_180311800(); void FUN_180312030(); void FUN_180312550(); void FUN_180312560(); void FUN_180322d30(); void FUN_18035a780(); void FUN_1803aeb50(); void FUN_1803cdcf0(); void FUN_1803cedf0(); void FUN_1803de700(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_1803ec750(); void FUN_1803ec760(); void FUN_1803ec7d0(); void FUN_1803ed2b0(); void FUN_1803ed7d0(); void FUN_1803edf40(); void FUN_1803ef3c0(); void FUN_1803ef460(); void FUN_1803f1760(); void FUN_1803f2230(); void FUN_1803f2e00(); void FUN_1803f3170(); void FUN_1803f3550(); void FUN_1803f3bc0(); void FUN_1803f3e10(); void FUN_1803f4730(); void FUN_1803f48d0(); void FUN_1803f4900(); void FUN_1803f4b50(); void FUN_1803f5370(); void FUN_180403c80(); void FUN_180403ca0(); void FUN_180403d10(); void FUN_180404760(); void FUN_180413780(); void FUN_180417650(); void FUN_180418510(); void FUN_1804366b0(); void FUN_180437130(); void FUN_1804376c0(); void FUN_180439e90(); void FUN_180449700(); void FUN_180449870(); void FUN_180449990(); void FUN_180449ab0(); void FUN_18044a160(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044e530(); void FUN_1804551d0(); void FUN_1804561d0(); void FUN_1804567c0(); void FUN_18045ae60(); void FUN_18045e610(); void FUN_18045fc40(); void FUN_180475050(); void FUN_180481150(); void FUN_1804811f0(); void FUN_1804816b0(); void FUN_1804817a0(); void FUN_180481a10(); void FUN_180481b20(); void FUN_180481cc0(); void FUN_1804831b0(); void FUN_1804835b0(); void FUN_180483900(); void FUN_180483970(); void FUN_180483b00(); void FUN_180483d50(); void FUN_1804841b0(); void FUN_180484a20(); void FUN_180484c70(); void FUN_180484cf0(); void FUN_180484d40(); void FUN_180484ec0(); void FUN_180484fa0(); void FUN_1804850c0(); void FUN_180485390(); void FUN_1804858c0(); void FUN_180485ac0(); void FUN_180485d90(); void FUN_1804860d0(); void FUN_180486400(); void FUN_180486470(); void FUN_180486570(); void FUN_1804867f0(); void FUN_180486de0(); void FUN_1804870e0(); void FUN_1804871f0(); void FUN_1804873a0(); void FUN_1804878d0(); void FUN_180487970(); void FUN_180487ba0(); void FUN_180487e30(); void FUN_1804882a0(); void FUN_180488310(); void FUN_1804889d0(); void FUN_180489030(); void FUN_1804891a0(); void FUN_1804893e0(); void FUN_1804898e0(); void FUN_180489fe0(); void FUN_18048a3a0(); void FUN_18048a430(); void FUN_18048a5e0(); void FUN_18048a760(); void FUN_18048a830(); void FUN_18048ac60(); void FUN_18048ada0(); void FUN_18048b690(); void FUN_18048b990(); void FUN_18048beb0(); void FUN_18048c080(); void FUN_18048c0d0(); void FUN_18048c120(); void FUN_18048c170(); void FUN_18048c280(); void FUN_18048c380(); void FUN_18048c490(); void FUN_18048cd00(); void FUN_18048cd40(); void FUN_18048d6a0(); void FUN_18048d700(); void FUN_18048d710(); void FUN_18048da40(); void FUN_18048da60(); void FUN_18048da90(); void FUN_18048dc10(); void FUN_18048dce0(); void FUN_18048ddd0(); void FUN_18048ded0(); void FUN_18048e380(); void FUN_18048e9c0(); void FUN_18048ebb0(); void FUN_18048ec20(); void FUN_18048f110(); void FUN_18048f180(); void FUN_18048f6b0(); void FUN_18048fe70(); void FUN_1804900b0(); void FUN_180490b70(); void FUN_180490ef0(); void FUN_180490fe0(); void FUN_180491100(); void FUN_180491360(); void FUN_180491450(); void FUN_1804914e0(); void FUN_180491770(); void FUN_180491800(); void FUN_180491f30(); void FUN_180492190(); void FUN_1804937d0(); void FUN_180493840(); void FUN_180493da0(); void FUN_180495160(); void FUN_1804965d0(); void FUN_18049da90(); void FUN_1804a3a70(); void FUN_1804af380(); void FUN_1804af530(); void FUN_1804b9b70(); void FUN_1804b9c70(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); void FUN_18065d78a(); }

// FUNCTION: MAIN 0x180480be0
extern "C" __declspec(safebuffers) void FUN_180480be0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  { u16 a_ = M16((rcx + 0x2e8)), b_ = (u16)0xeu; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  rax = (u32)(M8((rcx + 0x180)));
  M8((rcx + 0x338)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x181)));
  M8((rcx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x182)));
  M8((rcx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x183)));
  M8((rcx + 0x33b)) = (u8)((u8)rax);
  _mm_store_ss(MF((rcx + 0x424)), xmm3);
  _mm_store_ss(MF((rcx + 0x42c)), xmm2);
  M64((rcx + 0x430)) = (u64)(rdx);
  M32((rcx + 0x180)) = (u32)((u32)0xeu);
  if (zf) goto L_180480c86;
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rcx + 0x190);
  M64((rcx + 0x250)) = (u64)(rax);
  M64((rcx + 0x25c)) = (u64)(rax);
  M32((rcx + 0x258)) = (u32)((u32)rax);
  rcx = rcx + (u64)0x270ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)0x0u);
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)0x0u);
L_180480c86:;
  rax = (u32)((u32)0xeu);
  M32((rbx + 0x1d0)) = (u32)((u32)0x42820000u);
  M16((rbx + 0x2e8)) = (u16)((u16)rax);
L_180480ca0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180480ca0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180480be0)

// FUNCTION: MAIN 0x180481050
extern "C" __declspec(safebuffers) void FUN_180481050_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = (u32)(M8((rcx + 0x180)));
  rbx = rcx;
  M8((rcx + 0x338)) = (u8)((u8)rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (u32)(M8((rcx + 0x181)));
  M8((rcx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x182)));
  M8((rcx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rcx + 0x183)));
  M64((rcx + 0x430)) = (u64)(rdx);
  rdx = (rcx + 0x190);
  M8((rcx + 0x33b)) = (u8)((u8)rax);
  _mm_store_ss(MF((rcx + 0x424)), xmm3);
  _mm_store_ss(MF((rcx + 0x42c)), xmm2);
  M32((rcx + 0x180)) = (u32)((u32)0x13u);
  M32((rcx + 0x260)) = (u32)((u32)rdi);
  rcx = rcx + (u64)0x270ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rbx + 0x2e8)), b_ = (u16)0x13u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180481106;
  M64((rbx + 0x250)) = (u64)(rdi);
  rdx = (rbx + 0x1a0);
  M64((rbx + 0x258)) = (u64)(rdi);
  rcx = (rbx + 0x280);
  M32((u64)ext::DAT_1809c8714) = (u32)((u32)rdi);
  M32((u64)ext::DAT_1809c8718) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180481106:;
  rax = (u32)((u32)0x13u);
  M32((rbx + 0x1d0)) = (u32)((u32)0x42820000u);
  M16((rbx + 0x2e8)) = (u16)((u16)rax);
L_180481120:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xau) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180481120;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180481050)

// FUNCTION: MAIN 0x180481b20
extern "C" __declspec(safebuffers) void FUN_180481b20_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rcx + 0x190);
  rcx = rcx + (u64)0x300ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1a0);
  rcx = (rbx + 0x310);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x1b0);
  rcx = (rbx + 0x320);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x182)));
  rdx = (u32)(M8((rbx + 0x181)));
  rax = (u32)(M32((rbx + 0x1d0)));
  r8 = (u32)(M8((rbx + 0x180)));
  M32((rbx + 0x330)) = (u32)((u32)rax);
  rax = (u32)(M8((rbx + 0x183)));
  M8((rbx + 0x337)) = (u8)((u8)rax);
  M8((rbx + 0x33b)) = (u8)((u8)rax);
  rax = (u32)(M16((rbx + 0x2e8)));
  M8((rbx + 0x336)) = (u8)((u8)rcx);
  M8((rbx + 0x33a)) = (u8)((u8)rcx);
  rcx = (u32)((u32)0xffffu);
  M8((rbx + 0x335)) = (u8)((u8)rdx);
  M8((rbx + 0x339)) = (u8)((u8)rdx);
  rdx = (u32)(M8((rbx + 0x39a)));
  M8((rbx + 0x334)) = (u8)((u8)r8);
  M8((rbx + 0x338)) = (u8)((u8)r8);
  M8((rbx + 0x180)) = (u8)((u8)0x0u);
  M16((rbx + 0x182)) = (u16)((u16)0x0u);
  M8((rbx + 0x181)) = (u8)((u8)rdx);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180481c8b;
  rax = (u32)((u16)rax);
  rax = (u32)((u32)rax + (u32)0xfffffff5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180481c8b;
  r8 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((r8 + rax * 4 + 0x481c9c + ((u64)ext::DAT_180481c9c - (u64)&__ImageBase - 0x481c9c))));
  rcx = rcx + r8;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x481c17: goto L_180481c17; case 0x481c23: goto L_180481c23; case 0x481c2f: goto L_180481c2f; case 0x481c3b: goto L_180481c3b; case 0x481c47: goto L_180481c47; case 0x481c53: goto L_180481c53; case 0x481c5f: goto L_180481c5f; case 0x481c6b: goto L_180481c6b; default: LIFT_TRAP(); return; }
L_180481c17:;
  M32((rbx + 0x180)) = (u32)((u32)0xbu);
  goto L_180481c75;
L_180481c23:;
  M32((rbx + 0x180)) = (u32)((u32)0xcu);
  goto L_180481c75;
L_180481c2f:;
  M32((rbx + 0x180)) = (u32)((u32)0xdu);
  goto L_180481c75;
L_180481c3b:;
  M32((rbx + 0x180)) = (u32)((u32)0xeu);
  goto L_180481c75;
L_180481c47:;
  M32((rbx + 0x180)) = (u32)((u32)0xfu);
  goto L_180481c75;
L_180481c53:;
  M32((rbx + 0x180)) = (u32)((u32)0x10u);
  goto L_180481c75;
L_180481c5f:;
  M32((rbx + 0x180)) = (u32)((u32)0x11u);
  goto L_180481c75;
L_180481c6b:;
  M32((rbx + 0x180)) = (u32)((u32)0x12u);
L_180481c75:;
  M16((rbx + 0x33a)) = (u16)((u16)0x0u);
  M8((rbx + 0x339)) = (u8)((u8)rdx);
  M8((rbx + 0x338)) = (u8)((u8)0x0u);
L_180481c8b:;
  rcx = (u64)ext::DAT_180b65dd0;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180483900, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180481b20)

// FUNCTION: MAIN 0x180481cc0
extern "C" __declspec(safebuffers) void FUN_180481cc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[656];
  u64 rsp = (u64)frame + 408;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rax - 0x48);
  rsp = rsp - (u64)0x140ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rbx = (u32)((u32)rdx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x2dc)) = (u8)((u8)0x0u);
  M8((rdi + 0x39a)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x60);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675b34));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M16((u64)ext::DAT_180b66658) = (u16)((u16)rax);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180481d4f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  _mm_store_ss(MF((rsp + 0x68)), xmm0);
L_180481d4f:;
  rcx = (rbp - 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsi + 0xb4)));
  rcx = (rbp - 0x80);
  xmm3 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  rcx = (rsp + 0x70);
  xmm2 = xmm7;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x54)));
  r9 = (rsp + 0x70);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067996c)));
  r8 = (rbp - 0x80);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  rcx = (rbp - 0x60);
  _mm_store_ss(MF((rsp + 0x54)), xmm0);
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  M32((rdi + 0x1d0)) = (u32)((u32)0x42820000u);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1a0);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x190);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  if (pf) goto L_180481e56;
  if (!zf) goto L_180481e56;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180481e56;
  if (!zf) goto L_180481e56;
  _mm_store_ss(MF((rsp + 0x34)), xmm6);
  xmm0 = xmm6;
  goto L_180481e61;
L_180481e56:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
L_180481e61:;
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  rcx = (rbp - 0x20);
  xmm1 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x20);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  if (pf) goto L_180481ea8;
  if (!zf) goto L_180481ea8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180481ea8;
  if (!zf) goto L_180481ea8;
  M32((rsp + 0x30)) = (u32)((u32)0x0u);
  goto L_180481eba;
L_180481ea8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
L_180481eba:;
  rcx = (rdi + 0x1b0);
  M32((rsp + 0x38)) = (u32)((u32)0x0u);
  rdx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  M32((rdi + 0x3bc)) = (u32)((u32)rax);
  xmm2 = xmm7;
  M16((rdi + 0x398)) = (u16)((u16)rax);
  xmm1 = xmm6;
  rcx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x380);
  rdx = (rbp - 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180481f20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xeu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180481f20;
  r11 = (rsp + 0x140);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180481cc0)

// FUNCTION: MAIN 0x1804822a0
extern "C" __declspec(safebuffers) void FUN_1804822a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M32((rax + 0x20)) = (u32)((u32)r9);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x78);
  rsp = rsp - (u64)0x140ull;
  xmm0 = _mm_load_ss(MF((rbp + 0xa8)));
  rsi = (rcx + 0x1a0);
  xmm1 = _mm_load_ss(MF((rbp + 0xb0)));
  r13 = rdx;
  _mm_store_ss(MF((rcx + 0x424)), xmm0);
  rbx = rcx;
  xmm0 = _mm_load_ss(MF((rbp + 0xb8)));
  rdx = rsi;
  _mm_storeu_ps(MF((rax - 0x48)), xmm6);
  r12 = r8;
  _mm_store_ss(MF((rcx + 0x42c)), xmm0);
  _mm_store_ss(MF((rcx + 0x428)), xmm1);
  rcx = (rbp - 0x40);
  _mm_storeu_ps(MF((rax - 0x58)), xmm7);
  _mm_storeu_ps(MF((rax - 0x68)), xmm8);
  r14 = (u32)((u32)r9);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x190);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x7u);
  M64((rbp + 0x80)) = (u64)(rax);
  rdi = rax;
  rcx = M64((rax + 0xa8));
  xmm6 = _mm_load_ss(MF((rcx)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  xmm7 = _mm_load_ss(MF((rax + 0x84)));
  xmm8 = _mm_load_ss(MF((rcx + 0x8)));
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804823c6;
  rdi = r13;
  rsi = r12;
L_180482376:;
  rdx = (u32)(M32((rsi)));
  rax = M64((rdi));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180482387;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180482387:;
  rcx = M64((rdi));
  rsi = rsi + (u64)0x4ull;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rax + 0x84))));
  rdi = rdi + (u64)0x8ull;
  rdx = M64((rcx + 0xa8));
  xmm6 = _mm_add_ss(xmm6, _mm_load_ss(MF((rdx))));
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((rdx + 0x8))));
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_180482376;
  rdi = M64((rbp + 0x80));
  rsi = (rbx + 0x1a0);
  r14 = (u32)(M32((rbp + 0x98)));
L_1804823c6:;
  rax = (u32)((r14 + 0x1));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  r8 = (rbx + 0x2a0);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rdx = (rbp - 0x60);
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm7 = _mm_div_ss(xmm7, xmm0);
  xmm8 = _mm_div_ss(xmm8, xmm0);
  _mm_store_ss(MF((rbx + 0x2a0)), xmm6);
  _mm_store_ss(MF((rbx + 0x2a4)), xmm7);
  _mm_store_ss(MF((rbx + 0x2a8)), xmm8);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbp - 0x58)));
  xmm0 = _mm_load_ss(MF((rbp - 0x60)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbp - 0x50);
  xmm3 = _mm_load_ss(MF((rbx + 0x424)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm8 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (rbp - 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_add_ss(xmm8, _mm_load_ss(MF((u64)ext::DAT_180679c4c)));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rbp - 0x70);
  xmm2 = xmm8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x7c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbp - 0x7c)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x6c)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  _mm_store_ss(MF((rbp - 0x6c)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rbp - 0x80);
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rbp - 0x70);
  rdx = (rbp - 0x50);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_1801be000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x2a0);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x2a0);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x60);
  rcx = rsi;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x70);
  rcx = rsi;
  rdx = (rsp + 0x50);
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdx = (rsp + 0x60);
  rax = (rsp + 0x70);
  rdx = (cf | zf) ? rax : rdx;
  rcx = (rbx + 0x2b0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rdx = (rbx + 0x2a0);
  rcx = (rbx + 0x190);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x428))));
  _mm_store_ss(MF((rbx + 0x2b4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbx + 0x2b0);
  rcx = (rbx + 0x1a0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rax = (s64)(s32)(u32)r14;
  M64((rbp + 0x80)) = (u64)(rax);
  { u32 a_ = (u32)r14, b_ = (u32)r14; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1804828e8;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672c24));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  _mm_storeu_ps(MF((rsp + 0x100)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_1806b36f0));
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_1806b36f8));
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm11);
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_1806b36f4));
L_180482610:;
  rdx = (u32)(M32((r12 + rdi * 4)));
  rsi = M64((r13 + rdi * 8));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_180482622;
  r14 = rsi;
  goto L_18048262d;
L_180482622:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
L_18048262d:;
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0x84)));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  rcx = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rcx + 0x8)));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = rbx;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  rcx = (rsp + 0x50);
  xmm3 = _mm_load_ss(MF((rsp + 0x4c)));
  xmm2 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  rdx = (u32)((s32)rax >> 31);
  _mm_store_ss(MF((rsp + 0x48)), xmm3);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm1 = _mm_div_ss(xmm1, xmm3);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm2 = _mm_div_ss(xmm2, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x40)), xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  _mm_store_ss(MF((rsp + 0x44)), xmm2);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax)));
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm1 = _mm_load_ss(MF((r14 + 0x84)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x42c))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x8)));
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = rbx;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rsp + 0x5c)));
  xmm1 = _mm_load_ss(MF((rsp + 0x50)));
  xmm4 = _mm_load_ss(MF((rsp + 0x54)));
  rax = (u32)(M32((u64)ext::DAT_1807a8a18));
  xmm6 = _mm_load_ss(MF((rbx + 0x424)));
  rdx = (u32)((s32)rax >> 31);
  xmm5 = _mm_load_ss(MF((rsp + 0x44)));
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  _mm_store_ss(MF((rsp + 0x58)), xmm2);
  xmm1 = _mm_div_ss(xmm1, xmm2);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  rax = (u32)(M32((u64)ext::DAT_1807a8a20));
  rdx = (u32)((s32)rax >> 31);
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)((s32)a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax - (u32)0x800u);
  xmm4 = _mm_div_ss(xmm4, xmm2);
  xmm1 = _mm_add_ss(xmm1, xmm0);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rsp + 0x50)), xmm1);
  xmm4 = _mm_add_ss(xmm4, xmm0);
  _mm_store_ss(MF((rsp + 0x54)), xmm4);
  xmm1 = _mm_load_ss(MF((rsp + 0x40)));
  xmm5 = _mm_sub_ss(xmm5, xmm7);
  xmm2 = xmm1;
  rcx = (rsp + 0x30);
  xmm2 = _mm_sub_ss(xmm2, xmm8);
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm3 = xmm7;
  xmm1 = _mm_load_ss(MF((rbx + 0x1a4)));
  xmm3 = _mm_sub_ss(xmm3, xmm4);
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rbx + 0x2a4))));
  xmm5 = _mm_div_ss(xmm5, xmm10);
  xmm0 = _mm_div_ss(xmm0, xmm9);
  xmm2 = _mm_div_ss(xmm2, xmm9);
  xmm3 = _mm_div_ss(xmm3, xmm11);
  xmm2 = _mm_max_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1a0)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x2a0))));
  xmm3 = _mm_max_ss(xmm3, xmm2);
  xmm5 = _mm_max_ss(xmm5, xmm3);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  xmm1 = _mm_mul_ss(xmm1, xmm5);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x1a8)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0x2a8))));
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm5);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((rsp + 0x34)));
  xmm2 = _mm_load_ss(MF((rsp + 0x38)));
  if ((cf | zf)) goto L_180482887;
  xmm6 = _mm_div_ss(xmm6, xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x34)), xmm1);
  _mm_store_ss(MF((rsp + 0x38)), xmm2);
  goto L_18048288d;
L_180482887:;
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
L_18048288d:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x190))));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rbx + 0x194))));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((rbx + 0x198))));
  rdi = rdi + 1;
  _mm_store_ss(MF((rbx + 0x2b0)), xmm0);
  _mm_store_ss(MF((rbx + 0x2b4)), xmm1);
  _mm_store_ss(MF((rbx + 0x2b8)), xmm2);
  { u64 a_ = rdi, b_ = M64((rbp + 0x80)); u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180482610;
  xmm11 = _mm_loadu_ps(MF((rsp + 0xe0)));
  xmm10 = _mm_loadu_ps(MF((rsp + 0xf0)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x100)));
L_1804828e8:;
  rax = (u32)(M8((rbx + 0x180)));
  rdx = (rbp - 0x40);
  M8((rbx + 0x338)) = (u8)((u8)rax);
  rcx = (rbx + 0x1a0);
  rax = (u32)(M8((rbx + 0x181)));
  M8((rbx + 0x339)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x182)));
  M8((rbx + 0x33a)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x183)));
  M8((rbx + 0x33b)) = (u8)((u8)rax);
  rax = (u32)(M8((rbp + 0xa0)));
  M8((rbx + 0x183)) = (u8)((u8)rax);
  M16((rbx + 0x180)) = (u16)((u16)0x4u);
  M8((rbx + 0x182)) = (u8)((u8)0x0u);
  M64((rbx + 0x430)) = (u64)((u64)0x0ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  rcx = (rbx + 0x190);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804831b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0x140);
  rbx = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804822a0)

// FUNCTION: MAIN 0x180482b40
extern "C" __declspec(safebuffers) void FUN_180482b40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  rbx = rcx;
  xmm7 = xmm1;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  { u8 a_ = M8((rax + 0xe34)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180482ba1;
  { u8 a_ = M8((rax + 0xe35)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180482ba1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0xe48))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180482ba8;
  { u32 a_ = M32((u64)ext::DAT_180b6b124), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180482b98;
  { u32 a_ = M32((u64)ext::DAT_180b6b120), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180482ba8;
L_180482b98:;
  M32((rbx + 0x2fc)) = (u32)(M32((rbx + 0x2fc)) | (u32)0x4u);
  goto L_180482ba8;
L_180482ba1:;
  M32((rbx + 0x2fc)) = (u32)(M32((rbx + 0x2fc)) & (u32)0xfffffffbu);
L_180482ba8:;
  rdx = (u32)((u32)0x7u);
  M64((rsp + 0xc0)) = (u64)(rsi);
  rcx = (u64)ext::DAT_180b65dd0;
  { u64 v_ = LIFT_CALL(ext::FUN_180483d50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u64)ext::DAT_1807a82c0;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180483153;
  { u8 a_ = M8((rbx + 0x2fc)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm11);
  xmm11 = _mm_xor_ps(xmm11, xmm11);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm14);
  if (!zf) goto L_180483008;
  { u32 a_ = M32((rdi + 0x1010)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180482fc2;
  { u8 a_ = M8((rdi + 0x1145)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rax = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  if (zf) goto L_180482d9d;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = (u32)((u32)rax - 1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rsi + rcx * 4 + 0x10)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm2 = _mm_sub_ss(xmm2, xmm10);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067c0a0));
  if (cf) goto L_180482ca8;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b0)));   // F6: camera step limit per 30 Hz frame
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  M32((u64)ext::DAT_180b65bd4) = (u32)((u32)0xbeb2b8c2u);
  goto L_180483008;
L_180482ca8:;
  xmm14 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b0)));   // F6: camera step limit per 30 Hz frame
  xmm3 = xmm14;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm13 = xmm6;
  M32((u64)ext::DAT_180b65bd4) = (u32)((u32)0xbeb2b8c2u);
  xmm0 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm13 = _mm_mul_ss(xmm13, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm13 = _mm_add_ss(xmm13, xmm7);
  xmm0 = _mm_sub_ss(xmm0, xmm13);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm9 = xmm0;
  if ((sf != of)) goto L_180483008;
  xmm12 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180679c70)));   // F6: camera approach 0.08 per 30 Hz frame
  xmm8 = xmm0;
  xmm8 = _mm_mul_ss(xmm8, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b36c0)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180482d54;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180482d54;
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm3 = xmm14;
  xmm2 = xmm12;
  xmm0 = xmm13;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
L_180482d54:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b36c4)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180483008;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180483008;
  xmm6 = _mm_mul_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm3 = xmm14;
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm2 = xmm12;
  xmm6 = _mm_add_ss(xmm6, xmm7);
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  goto L_180483008;
L_180482d9d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  if (cf) goto L_180482dfc;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b0)));   // F6: camera step limit per 30 Hz frame
  xmm2 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180679c70)));   // F6: camera approach 0.08 per 30 Hz frame
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm1 = _mm_add_ss(xmm1, xmm7);
  _mm_store_ss(MF((u64)ext::DAT_180b65bd4), xmm1);
  goto L_180483008;
L_180482dfc:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  xmm12 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b0)));   // F6: camera step limit per 30 Hz frame
  xmm13 = F6LAppr(_mm_load_ss(MF((u64)ext::DAT_180679c70)));   // F6: camera approach 0.08 per 30 Hz frame
  xmm3 = xmm12;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm2 = xmm13;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  _mm_store_ss(MF((u64)ext::DAT_180b65bd4), xmm1);
  xmm0 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x2fc)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  xmm9 = xmm0;
  if ((sf != of)) goto L_180483008;
  xmm2 = _mm_load_ss(MF((rbx + 0x3bc)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1806b36c0));
  xmm1 = xmm2;
  xmm3 = F6LPowA(ext::DAT_180679960);   // F6: decay 0.98 per 30 Hz frame
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180482ea0;
  xmm2 = _mm_mul_ss(xmm2, xmm3);
  _mm_store_ss(MF((rbx + 0x3bc)), xmm2);
L_180482ea0:;
  xmm1 = _mm_load_ss(MF((rbx + 0x3bc)));
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_1806b36c4));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm14)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180482eca;
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbx + 0x3bc)), xmm1);
L_180482eca:;
  xmm1 = _mm_load_ss(MF((rbx + 0x3bc)));
  xmm0 = xmm1;
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b36c8)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_180482eee;
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  _mm_store_ss(MF((rbx + 0x3bc)), xmm1);
L_180482eee:;
  xmm6 = xmm9;
  xmm6 = _mm_mul_ss(xmm6, xmm9);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm4)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180482f59;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm3 = xmm12;
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm2 = xmm13;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = xmm0;
  _mm_store_ss(MF((rbx + 0x1b0)), xmm1);
  if ((cf | zf)) goto L_180482f59;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm3 = xmm12;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm2 = xmm13;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
L_180482f59:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm14)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180483008;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm3 = xmm12;
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm2 = xmm13;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = xmm0;
  _mm_store_ss(MF((rbx + 0x1b0)), xmm1);
  if ((cf | zf)) goto L_180483008;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807aa0d0));
  xmm3 = xmm12;
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm2 = xmm13;
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  goto L_180483008;
L_180482fc2:;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806827a8)));   // F6: camera step limit per 30 Hz frame
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3738));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rsi + rcx * 4 + 0x10)));
  xmm2 = _mm_sub_ss(xmm2, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  M32((u64)ext::DAT_180b65bd4) = (u32)((u32)0xbe0efa35u);
L_180483008:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180475050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm13 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm12 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804830b0;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b8)));   // F6: camera step limit per 30 Hz frame
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806753ec));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rsi + rcx * 4 + 0x10)));
  xmm2 = _mm_sub_ss(xmm2, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  M32((u64)ext::DAT_180b65bd4) = (u32)((u32)0xbf000000u);
L_180483083:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x50)));
L_18048308f:;
  rsi = M64((rsp + 0xc0));
  rbx = M64((rsp + 0xc8));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xb0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804830b0:;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804830fe;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm0 = xmm11;
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b8)));   // F6: camera step limit per 30 Hz frame
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rsi + rcx * 4 + 0x10)));
  xmm2 = _mm_sub_ss(xmm2, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806af264));
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b65bd4), xmm1);
  goto L_180483083;
L_1804830fe:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x7u);
  { u8 a_ = (u8)rax, b_ = (u8)0xfbu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180483083;
  rax = (u32)(M8((u64)ext::DAT_180b6ac45));
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c00)));   // F6: camera step limit per 30 Hz frame
  rax = (u32)((u32)rax - 1);
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  rcx = (s64)(s32)(u32)rax;
  xmm2 = _mm_load_ss(MF((rsi + rcx * 4 + 0x18)));
  xmm2 = _mm_sub_ss(xmm2, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  M32((u64)ext::DAT_180b65bd4) = (u32)((u32)0x3d8efa35u);
  goto L_180483083;
L_180483153:;
  rcx = (u32)(M8((u64)ext::DAT_180b6ac45));
  rax = M64((u64)ext::DAT_180b65e18);
  rcx = (u32)((u32)rcx - 1);
  xmm3 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b36b8)));   // F6: camera step limit per 30 Hz frame
  xmm1 = _mm_load_ss(MF((rbx + 0x1b0)));
  rdx = (s64)(s32)(u32)rcx;
  xmm0 = _mm_load_ss(MF((rax + 0x24)));
  xmm2 = _mm_load_ss(MF((rsi + rdx * 4 + 0x10)));
  xmm2 = _mm_sub_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1b0)), xmm0);
  rax = M64((u64)ext::DAT_180b65e18);
  xmm1 = _mm_load_ss(MF((rax + 0x24)));
  _mm_store_ss(MF((u64)ext::DAT_180b65bd4), xmm1);
  goto L_18048308f;
}
LIFT_STUB(FUN_180482b40)

// FUNCTION: MAIN 0x180483700
extern "C" __declspec(safebuffers) void FUN_180483700_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x80ull;
  { u16 a_ = M16((rcx)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  if (!zf) goto L_18048371e;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048371e:;
  M64((rsp + 0x90)) = (u64)(rbx);
  M64((rsp + 0x98)) = (u64)(rbp);
  M64((rsp + 0xa0)) = (u64)(rdi);
  M64((rsp + 0x78)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  r14 = rax;
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((r14 + 0xe50)));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsi + 0x10));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)((u32)rdi);
  { u16 a_ = (u16)rdi, b_ = M16((rsi)); u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804838ca;
  M64((rsp + 0x70)) = (u64)(r15);
  r15 = (u32)((u32)0x100u);
L_1804837a0:;
  { u16 a_ = M16((rbx + 0x16)), b_ = (u16)r15; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  rax = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rdx = zf ? rax : rdx;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rsi + 0x18));
  rdx = (rsp + 0x50);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180483b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804837f6;
  { u8 a_ = M8((rbx + 0x16)), b_ = (u8)0x40u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804837e5;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804837f6;
L_1804837e5:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804837f3;
  rax = (u32)(M8((rbx + 0xe)));
  { u8 a_ = M8((rdi + 0xe)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1804837f6;
L_1804837f3:;
  rdi = rbx;
L_1804837f6:;
  rax = (u32)(M16((rsi)));
  rbp = (u32)((u32)rbp + 1);
  rbx = rbx + (u64)0x38ull;
  { u32 a_ = (u32)rbp, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1804837a0;
  r15 = M64((rsp + 0x70));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804838ca;
  rax = M64((rsi + 0x48));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483833;
  { u64 a_ = rax, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180483833;
  M64((rsi + 0x50)) = (u64)(rax);
  rax = (u32)((s32)(s8)M8((rsi + 0x58)));
  M8((rsi + 0x59)) = (u8)((u8)rax);
  M8((rsi + 0x5a)) = (u8)((u8)0x0u);
  goto L_1804838d5;
L_180483833:;
  M64((rsi + 0x50)) = (u64)(rax);
  r8 = (rsp + 0x30);
  rax = (u32)(M8((rsi + 0x58)));
  rdx = (rsp + 0x60);
  M8((rsi + 0x59)) = (u8)((u8)rax);
  rcx = (u64)ext::DAT_180b66370;
  M64((rsi + 0x48)) = (u64)(rdi);
  M8((rsi + 0x5a)) = (u8)((u8)0x2u);
  rax = (u32)(M8((rdi + 0xc)));
  M8((rsi + 0x58)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b66380;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rsi + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x60);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b66560;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s8)M8((rdi + 0xc)));
  goto L_1804838d5;
L_1804838ca:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804835b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
L_1804838d5:;
  rdi = M64((rsp + 0xa0));
  rbp = M64((rsp + 0x98));
  rbx = M64((rsp + 0x90));
  r14 = M64((rsp + 0x78));
  rsp = rsp + (u64)0x80ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180483700)

// FUNCTION: MAIN 0x180483dd0
extern "C" __declspec(safebuffers) void FUN_180483dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u64)ext::DAT_1806b3788;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483e7e;
  xmm2 = _mm_loadu_ps(MF((rax)));
  xmm1 = xmm2;
  xmm1 = _mm_shuffle_ps(xmm1, xmm2, 255);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806784d8)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180483e7e;
  if (!zf) goto L_180483e7e;
  rax = (u32)((u32)_mm_cvtsi128_si32(PI(xmm2)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483e7e;
  _mm_storeu_ps(MF((rbx)), xmm2);
  rax = (u32)(M32((r8 + 0x10)));
  rdx = (r8 + 0x10);
  rax = rax + r8;
  rdx = rdx + (u64)0x4ull;
  M64((rbx + 0x18)) = (u64)(rax);
  rax = (u32)(M16((rbx)));
  rcx = rax * (u64)0x38ull;
  M64((rbx + 0x10)) = (u64)(rdx);
  rdx = rdx + rcx;
  rcx = (u32)(M16((rbx + 0x2)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483e5e;
  rax = (u32)(M32((rdx)));
  rax = rax + r8;
  M64((rbx + 0x28)) = (u64)(rax);
  rax = (u32)(M32((rdx + 0x4)));
  rax = rax + r8;
  rdx = rdx + (u64)0x8ull;
  M64((rbx + 0x30)) = (u64)(rax);
  rax = (u32)((u16)rcx);
  M64((rbx + 0x20)) = (u64)(rdx);
  rdx = (rdx + rax * 8);
L_180483e5e:;
  { u16 a_ = M16((rbx + 0x4)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180483e76;
  rax = (u32)(M32((rdx)));
  rax = rax + r8;
  M64((rbx + 0x40)) = (u64)(rax);
  rax = (rdx + 0x4);
  M64((rbx + 0x38)) = (u64)(rax);
L_180483e76:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180483e7e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180483dd0)

// FUNCTION: MAIN 0x180483ed0
extern "C" __declspec(safebuffers) void FUN_180483ed0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = rcx;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = (u32)(M16((rcx)));
  r10 = (u32)((u8)rdx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483f0d;
  rdx = M64((r9 + 0x10));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u16 a_ = (u16)r8, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180483f0d;
  rcx = (rdx + 0xd);
L_180483ef2:;
  { u8 a_ = M8((rcx - 0x1)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180483efd;
  M8((rcx)) = (u8)(M8((rcx)) & (u8)0xfeu);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
L_180483efd:;
  rdx = (u32)(M16((r9)));
  r8 = (u32)((u32)r8 + 1);
  rcx = rcx + (u64)0x38ull;
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180483ef2;
L_180483f0d:;
  LIFT_RET
}
LIFT_STUB(FUN_180483ed0)

// FUNCTION: MAIN 0x180483f10
extern "C" __declspec(safebuffers) void FUN_180483f10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r9 = rcx;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = (u32)(M16((rcx)));
  r10 = (u32)((u8)rdx);
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483f4d;
  rdx = M64((r9 + 0x10));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u16 a_ = (u16)r8, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180483f4d;
  rcx = (rdx + 0xd);
L_180483f32:;
  { u8 a_ = M8((rcx - 0x1)), b_ = (u8)r10; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180483f3d;
  M8((rcx)) = (u8)(M8((rcx)) | (u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
L_180483f3d:;
  rdx = (u32)(M16((r9)));
  r8 = (u32)((u32)r8 + 1);
  rcx = rcx + (u64)0x38ull;
  { u32 a_ = (u32)r8, b_ = (u32)rdx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180483f32;
L_180483f4d:;
  LIFT_RET
}
LIFT_STUB(FUN_180483f10)

// FUNCTION: MAIN 0x180483f50
extern "C" __declspec(safebuffers) void FUN_180483f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0x58)));
  r8 = rax;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1804840ff;
  { u8 a_ = M8((rbx + 0x59)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804840ff;
  { u64 a_ = M64((rbx + 0x48)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804840ff;
L_180483f81:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x40u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180483f81;
  { u8 a_ = M8((rbx + 0x5b)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180483fb2;
  rax = M64((rbx + 0x48));
  { u8 a_ = M8((rax + 0x16)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180483fb2;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cedf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180483fb2:;
  rax = M64((rbx + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483fcb;
  { u8 a_ = M8((rax + 0x16)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483fcb;
  rcx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180483fcb:;
  rax = M64((rbx + 0x48));
  { u8 a_ = M8((rax + 0x16)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180483fdf;
  rcx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180483fdf:;
  { u8 a_ = M8((rbx + 0x80)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048400d;
  rax = M64((rbx + 0x48));
  { u8 a_ = M8((rax + 0x16)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180484001;
  rax = M64((rbx + 0x50));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048400d;
  { u8 a_ = M8((rax + 0x16)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048400d;
L_180484001:;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804817a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048400d:;
  r8 = M64((rbx + 0x48));
  M8((rbx + 0x80)) = (u8)((u8)0x0u);
  r9 = (u32)((s32)(s8)M8((r8 + 0x13)));
  rax = (u32)((r9 - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804840ff;
  r10 = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rdx = (u32)(M32((r10 + rax * 4 + 0x484108 + ((u64)ext::DAT_180484108 - (u64)&__ImageBase - 0x484108))));
  rdx = rdx + r10;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x484040: goto L_180484040; case 0x48404a: goto L_18048404a; case 0x484067: goto L_180484067; case 0x4840a1: goto L_1804840a1; case 0x4840c0: goto L_1804840c0; case 0x4840ff: goto L_1804840ff; default: LIFT_TRAP(); return; }
L_180484040:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  goto L_1804840d7;
L_18048404a:;
  rdx = (u32)(M8((r8 + 0x15)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180483970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804840ff;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x5u);
  goto L_1804840d7;
L_180484067:;
  rax = (u32)(M8((r8 + 0x10)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (sf) goto L_1804840ff;
  rcx = (s64)(s8)(u8)rax;
  rax = M64((rbx + 0x20));
  r8 = (u32)(M16((rax + rcx * 8 + 0x2)));
  { u64 a_ = r8; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); r8 = r_; }
  { u64 a_ = r8, b_ = M64((rbx + 0x28)); u64 r_ = (u64)(a_ + b_); zf = r_ == 0; r8 = r_; }
  if (zf) goto L_1804840ff;
  rdx = (u32)((u8)r9);
  rcx = (u64)ext::DAT_180b661e0;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180481150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804840a1:;
  { u8 a_ = M8((r8 + 0x10)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_1804840ff;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (u32)((u8)r9);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180481150, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1804840c0:;
  rdx = (u32)(M8((r8 + 0x15)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180483970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804840ff;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
L_1804840d7:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rsp + 0x38)) = (u8)((u8)0x1u);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804811f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1804840ff:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180483f50)

// FUNCTION: MAIN 0x180484230
extern "C" __declspec(safebuffers) void FUN_180484230_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_1804841b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180484256;
  rdx = (u32)((u32)0x1250u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180484256:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180484230)

// FUNCTION: MAIN 0x180484270
extern "C" __declspec(safebuffers) void FUN_180484270_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048428e;
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048428e:;
  M64((rsp + 0xd0)) = (u64)(rbx);
  rax = (rdi + 0x50);
  M64((rsp + 0xd8)) = (u64)(rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x2000u);
  M64((rsp + 0xe0)) = (u64)(rsi);
  M64((rsp + 0xe8)) = (u64)(r14);
  rcx = (u32)((rbp + 0xf));
  M16((rsp + 0x28)) = (u16)((u16)rbp);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u8)rcx);
  rcx = (rdi + 0x1170);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbp);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x1170);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180167240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = r14 | (u64)0xffffffffffffffffull;
  rcx = rdi;
  M64((rdi + 0x11b0)) = (u64)(r14);
  rax = M64((rdi));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c54));
  rcx = (u32)((u32)0x384u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180484340;
  rcx = (u32)((u32)0x387u);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  { u16 a_ = (u16)rax, b_ = (u16)0x2u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180484348;
L_180484340:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a4c));
L_180484348:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rdi + 0x1148);
  xmm0 = xmm2;
  r8 = (u32)((u32)0x5u);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm1 = xmm2;
  rdx = (u32)((u32)0xfffffffdu);
  M8((rsp + 0x48)) = (u8)((u8)r8);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c58)));
  M16((rsp + 0x40)) = (u16)((u16)rdx);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  M16((rsp + 0x38)) = (u16)((u16)r8);
  rsi = (u32)((rdx + 0x4));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xffu);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  rdx = rdi;
  _mm_store_ss(MF((rdi + 0xf80)), xmm0);
  xmm0 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  xmm2 = _mm_mul_ss(xmm2, xmm7);
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  rax = (u64)_mm_cvttss_si64(xmm2);
  _mm_store_ss(MF((rdi + 0xf88)), xmm0);
  r9 = (u32)((u8)rax);
  _mm_store_ss(MF((rdi + 0xf84)), xmm1);
  M8((rsp + 0x20)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x90);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x100u);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((rsi + 0x7));
  r8 = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x5));
  rcx = (rdi + 0x1098);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed2b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rsp + 0x90);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  rcx = (rdi + 0x1098);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rcx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x70)) = (u64)(rbp);
  r8 = (rsp + 0x80);
  M32((rsp + 0x68)) = (u32)((u32)rbp);
  rdx = (rsp + 0x80);
  rax = (u32)((u32)0x3e8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)rbp);
  M8((rsp + 0x50)) = (u8)((u8)rbp);
  M8((rsp + 0x48)) = (u8)((u8)rbp);
  rcx = (u32)((rax - 0x4c));
  M8((rsp + 0x40)) = (u8)((u8)rbp);
  M8((rsp + 0x38)) = (u8)((u8)rbp);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rdi;
  M64((rdi + 0x1240)) = (u64)(rax);
  r8 = (u32)((rsi + 0x1));
  M16((rsp + 0x20)) = (u16)((u16)r14);
  rdx = (rdi + 0x1098);
  rcx = (u64)ext::DAT_180af75a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u64)ext::DAT_180672110;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)0x467u);
  { u64 v_ = LIFT_CALL(ext::FUN_180199e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r14 = M64((rsp + 0xe8));
  rsi = M64((rsp + 0xe0));
  rbx = M64((rsp + 0xd0));
  M8((rdi + 0x1230)) = (u8)((u8)rbp);
  M8((rdi + 0x1202)) = (u8)((u8)rbp);
  M32((rdi + 0x11f7)) = (u32)((u32)rbp);
  M8((rdi + 0x11f6)) = (u8)((u8)rbp);
  M32((rdi + 0x120c)) = (u32)((u32)rbp);
  M8((rdi + 0x1090)) = (u8)((u8)rbp);
  M32((rdi + 0xe54)) = (u32)((u32)rbp);
  M32((rdi + 0x1204)) = (u32)((u32)rbp);
  M64((rdi + 0x1234)) = (u64)(rbp);
  rbp = M64((rsp + 0xd8));
  M8((rdi + 0x1200)) = (u8)((u8)0x1eu);
  M32((rdi + 0x11fc)) = (u32)((u32)0x4u);
  rax = M64((u64)ext::DAT_180b205c0);
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804845cf;
  { u32 a_ = M32((rax + 0x57c)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804845cf;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x382u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804845cf;
  M8((rdi + 0x1208)) = (u8)((u8)0x1u);
  goto L_1804845d6;
L_1804845cf:;
  M8((rdi + 0x1208)) = (u8)((u8)0x0u);
L_1804845d6:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c48));
  rcx = (rdi + 0x1160);
  r9 = (u32)((u32)0x80808080u);
  M8((rdi + 0x1209)) = (u8)((u8)0x0u);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0xc0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180484270)

// FUNCTION: MAIN 0x180484610
extern "C" __declspec(safebuffers) void FUN_180484610_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048498c;
  r8 = (u32)(M16((rcx + 0xd70)));
  rax = (u32)((u32)0x14u);
  rdx = rcx;
  M64((r11 + 0x18)) = (u64)(rsi);
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  _mm_storeu_ps(MF((r11 - 0x18)), xmm6);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  r9 = (u32)((rax + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc3b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u8 a_ = M8((rax + 0x4)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804846e2;
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = rdi;
  M64((rsp + 0xf0)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180413780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x1098);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804846ae;
  rdx = (u32)((rsi + 0xc));
  r8 = (u32)((rsi + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u64)ext::DAT_1804866c0;
  M64((rsp + 0x20)) = (u64)(rdi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180484f00;
  goto L_1804846ce;
L_1804846ae:;
  rdx = (u32)((u32)0x5u);
  r8 = (u32)((rdx + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803ec750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rsi);
  r8 = rdi;
  rdx = (u64)ext::DAT_1804866c0;
L_1804846ce:;
  rcx = (rdi + 0x1098);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed7d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0xf0));
L_1804846e2:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rdi + 0xd20);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180484721;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484739;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e8e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180484739;
L_180484721:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180484a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180484ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180486de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180484739:;
  { u8 a_ = M8((rdi + 0x1090)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804847dd;
  rax = (u32)(M8((rdi + 0x120a)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1cu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18048478c;
  rax = (u32)((u8)rax);
  rcx = (u32)((u32)0x10004001u);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u32)rax) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_18048478c;
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rax = (rsp + 0xf8);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1a2u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = rdi;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048478c:;
  rax = (u32)(M8((rdi + 0x120a)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1du; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18048479f;
  rax = (rax & ~0xffull) | (u8)((u8)rax + (u8)F6LN30());   // F6 (R4 Q4): cDogLikeHm 30f 30 Hz timer +0x120a
  M8((rdi + 0x120a)) = (u8)((u8)rax);
L_18048479f:;
  rax = (u32)(M8((rdi + 0x120b)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804847d5;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rdx = (u32)((r9 + 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x120b)) = (u8)((u8)0x3u);
  goto L_1804847dd;
L_1804847d5:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rdi + 0x120b)) = (u8)((u8)rax);
L_1804847dd:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806757f0));
  rax = (u32)(M8((rdi + 0xd78)));
  rsi = M64((rsp + 0x100));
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
  if ((cf | zf)) goto L_180484984;
  { u32 a_ = M32((rdi + 0xd40)), b_ = (u32)0x8002u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180484984;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806b3878));
  rcx = (rsp + 0x50);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm1 = xmm7;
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
  rax = (u32)(M8((rdi + 0x1090)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0xfdu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180484906;
  rcx = (u32)(M32((rdi + 0x11fc)));
  rax = (u32)((rcx - 0x5));
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffff6u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804848e3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484906;
L_1804848e3:;
  rax = M64((rdi + 0xa8));
  rdx = (u32)((s32)(s16)M16((rdi + 0xd70)));
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)rdx);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  goto L_18048495a;
L_180484906:;
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  r8 = (rsp + 0x60);
  rcx = rdi;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  M32((rsp + 0x28)) = (u32)((u32)rax);
L_18048495a:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (rsp + 0x50);
  rdx = (rsp + 0x80);
  rcx = (rdi + 0x1160);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0xc0)));
L_180484984:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
L_18048498c:;
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180484610)

// FUNCTION: MAIN 0x180484a20
extern "C" __declspec(safebuffers) void FUN_180484a20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  { u8 a_ = M8((rcx + 0x11f6)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180484ab0;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180484ab0;
  M8((rcx + 0x11f6)) = (u8)((u8)rdi);
  rdx = (u32)((rdi + 0x1));
  rcx = rcx + (u64)0x1170ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((rdi + 0x2));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((rdi + 0xa));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1090)) = (u8)((u8)0x2u);
L_180484ab0:;
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180484ad8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180484ad8;
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180484ad8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180484fa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804878d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x11f8)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484b3b;
  rax = (u32)((s32)(s8)M8((rbx + 0x1090)));
  rax = (u32)((u32)rax + (u32)0x3u);
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180484b3b;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x484be8 + ((u64)ext::DAT_180484be8 - (u64)&__ImageBase - 0x484be8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x484b15: goto L_180484b15; case 0x484b1f: goto L_180484b1f; case 0x484b29: goto L_180484b29; case 0x484b33: goto L_180484b33; case 0x484b3b: goto L_180484b3b; default: LIFT_TRAP(); return; }
L_180484b15:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180484c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180484b3b;
L_180484b1f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180484cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180484b3b;
L_180484b29:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180484d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180484b3b;
L_180484b33:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180484b3b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804870e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  r8 = (rsp + 0x50);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (rsp + 0x40);
  rcx = rbx;
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xe54)));
  rbx = M64((rsp + 0x70));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180484a20)

// FUNCTION: MAIN 0x180484d40
extern "C" __declspec(safebuffers) void FUN_180484d40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  rcx = (u32)(M8((rcx + 0x1209)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180484d82;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180484d78;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180484d63;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484d8a;
L_180484d63:;
  { u32 a_ = M32((rbx + 0x120c)), b_ = (u32)0x12cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180484d8a;
  M8((rbx + 0x1209)) = (u8)((u8)0x0u);
  goto L_180484d8a;
L_180484d78:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804873a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180484d8a;
L_180484d82:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804871f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180484d8a:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180484db4;
  { u32 a_ = M32((rbx + 0x11fc)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484ea7;
  { u32 a_ = (u32)rcx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180484db4;
  M32((rbx + 0x120c)) = (u32)(M32((rbx + 0x120c)) + F6LN30());
L_180484db4:;
  { u32 a_ = M32((rbx + 0x11fc)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484ea7;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (rsp + 0x30);
  rdx = (rsp + 0x40);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18045e610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x34)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180484dfc;
  if (zf) goto L_180484e1f;
L_180484dfc:;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  _mm_store_ss(MF((rax)), xmm0);
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  _mm_store_ss(MF((rax + 0x8)), xmm1);
L_180484e1f:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  r8 = (rsp + 0x30);
  xmm1 = _mm_load_ss(MF((rbx + 0xe54)));
  rdx = (rsp + 0x40);
  rax = M64((rbx + 0xa8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x20000u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rbx + 0xe54)), xmm1);
  xmm1 = _mm_add_ss(F6K(xmm1), _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18045fc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xe50)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180484e9b;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  M32((rbx + 0xe54)) = (u32)((u32)0x0u);
L_180484e9b:;
  rax = (u32)(M32((rbx + 0xb4)));
  M32((rbx + 0x1238)) = (u32)((u32)rax);
L_180484ea7:;
  rcx = rbx;
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180484d40)

// FUNCTION: MAIN 0x180484fa0
extern "C" __declspec(safebuffers) void FUN_180484fa0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x1208)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180485069;
  { u8 a_ = M8((rcx + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180485069;
  { u64 v_ = LIFT_CALL(ext::FUN_1804858c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x11fc)), b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180484fef;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rax + 0x1138)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180484fef;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0x1138)) = (u64)((u64)0x0ull);
L_180484fef:;
  rax = (s64)(s32)M32((rbx + 0x11fc));
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180485069;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x485070 + ((u64)ext::DAT_180485070 - (u64)&__ImageBase - 0x485070))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x48500e: goto L_18048500e; case 0x48501b: goto L_18048501b; case 0x485028: goto L_180485028; case 0x485035: goto L_180485035; case 0x485042: goto L_180485042; case 0x48504f: goto L_18048504f; case 0x48505c: goto L_18048505c; case 0x485069: goto L_180485069; default: LIFT_TRAP(); return; }
L_18048500e:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180488310, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048501b:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180485390, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180485028:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180485d90, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180485035:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804850c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180485042:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804860d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048504f:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180485ac0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048505c:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804867f0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180485069:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180484fa0)

// FUNCTION: MAIN 0x1804850c0
extern "C" __declspec(safebuffers) void FUN_1804850c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180485313;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485279;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485224;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048516f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048536e;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485156;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_18048536e;
L_180485156:;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  goto L_18048536e;
L_18048516f:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485194;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_18048536e;
L_180485194:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rbx + 0xd2c)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804851d0;
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  xmm3 = _mm_load_ss(MF((rdi + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + 0x8)));
  goto L_1804851e4;
L_1804851d0:;
  xmm0 = _mm_load_ss(MF((rdi + 0x28)));
  xmm3 = _mm_load_ss(MF((rdi + 0x24)));
  xmm2 = _mm_load_ss(MF((rdi + 0x20)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1c)));
L_1804851e4:;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  if (!zf) goto L_18048520a;
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
L_18048520a:;
  rdx = rdi;
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048536e;
L_180485224:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rdx = rdi;
  rcx = rbx;
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048536e;
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm6);
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
  goto L_18048536e;
L_180485279:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x3cu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18048530b;
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  if (zf) goto L_18048530b;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1220);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a7c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048530b;
  rcx = (rsp + 0x50);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (rsp + 0x50);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048530b:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_18048536e;
L_180485313:;
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xau);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe35)) = (u16)((u16)0x1u);
L_18048536e:;
  rbx = M64((rsp + 0xf0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804850c0)

// FUNCTION: MAIN 0x180485390
extern "C" __declspec(safebuffers) void FUN_180485390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  xmm7 = _mm_load_ss(MF((rax + 0xc)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm2 = xmm6;
  xmm1 = xmm6;
  rsi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180672950));
  rcx = (rsp + 0xa0);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm0);
  M64((rsp + 0x80)) = (u64)((u64)0x3f800000ull);
  M32((rsp + 0x88)) = (u32)((u32)rbp);
  M32((rsp + 0x8c)) = (u32)((u32)0xff0000ffu);
  M64((rsp + 0x90)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rsp + 0x60);
  M32((rsp + 0xb0)) = (u32)((u32)rbp);
  M8((rsp + 0xb4)) = (u8)((u8)rbp);
  M16((rsp + 0xb6)) = (u16)((u16)rbp);
  M64((rsp + 0xb8)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048548e;
  xmm7 = _mm_load_ss(MF((rbx + 0x20)));
L_18048548e:;
  rcx = (u32)(M8((rdi + 0xe35)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048579c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485654;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804855a2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485502;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048586c;
  xmm0 = _mm_load_ss(MF((rdi + 0xd2c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804854df;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  _mm_store_ss(MF((rdi + 0xd2c)), xmm0);
  goto L_18048586c;
L_1804854df:;
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) & (u32)0xfdffffffu);
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x11fc)) = (u32)((u32)0x4u);
  goto L_18048586c;
L_180485502:;
  xmm1 = _mm_load_ss(MF((rdi + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485527;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rdi + 0xd2c)), xmm1);
  goto L_18048586c;
L_180485527:;
  M32((rdi + 0xd2c)) = (u32)((u32)rbp);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180485561;
  xmm0 = _mm_load_ss(MF((rbx + 0x14)));
  xmm3 = _mm_load_ss(MF((rbx + 0x10)));
  xmm2 = _mm_load_ss(MF((rbx + 0xc)));
  xmm1 = _mm_load_ss(MF((rbx + 0x8)));
  goto L_180485575;
L_180485561:;
  xmm0 = _mm_load_ss(MF((rbx + 0x28)));
  xmm3 = _mm_load_ss(MF((rbx + 0x24)));
  xmm2 = _mm_load_ss(MF((rbx + 0x20)));
  xmm1 = _mm_load_ss(MF((rbx + 0x1c)));
L_180485575:;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  M8((rdi + 0xe35)) = (u8)((u8)0x4u);
  rcx = rdi;
  M32((rdi + 0x120c)) = (u32)((u32)0x12du);
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048586c;
L_1804855a2:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); zf = r_ == 0; M8((rdi + 0xe36)) = (u8)(r_); }
  if (!zf) goto L_1804855f1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (rsp + 0x40);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x80)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804882a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)((u8)0x3u);
L_1804855f1:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180485600;
  { u8 a_ = (u8)rax, b_ = (u8)0x32u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180485647;
L_180485600:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xbu);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180485647:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048586c;
L_180485654:;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe54))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  if (cf) goto L_180485718;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x8u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0x5u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x11fc)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x3cu);
  M16((rdi + 0xe35)) = (u16)((u16)0x1e02u);
  r8 = rdi;
  rax = (u32)(M8((rdi + 0xe36)));
  rax = (u32)(zf ? (u32)rcx : (u32)rax);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rdx = (u32)((rcx - 0x26));
  M8((rdi + 0xe36)) = (u8)((u8)rax);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rdi + 0xe54)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rdi + 0x11f7)) = (u8)((u8)rbp);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804882a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180485718:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c74));
  rcx = rdi;
  rdx = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  rcx = rdi;
  xmm0 = _mm_load_ss(MF((rax)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xe10))));
  _mm_store_ss(MF((rax)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x8))));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0xe10)));
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180678894)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678894)));
  _mm_store_ss(MF((rdi + 0xe10)), xmm1);
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048586c;
L_18048579c:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x7u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r9 = (u32)((u32)0xau);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rsp + 0xc0);
  M32((rdi + 0xe54)) = (u32)((u32)0x40200000u);
  r8 = M64((rsi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xe10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0xe10)));
  rcx = rdi;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  M8((rdi + 0xe35)) = (u8)((u8)0x1u);
  M8((rdi + 0x11f7)) = (u8)((u8)0x1u);
  _mm_store_ss(MF((rdi + 0xe10)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0xe18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rdi + 0xe18)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804882a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048586c:;
  { u8 a_ = M8((rdi + 0x11f7)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180485899;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180b6ac38));
  xmm0 = _mm_load_ss(MF((rdi + 0xe54)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0xe54)), xmm0);
L_180485899:;
  r11 = (rsp + 0xf0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180485390)

// FUNCTION: MAIN 0x180485ac0
extern "C" __declspec(safebuffers) void FUN_180485ac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  rdx = M64((rcx + 0xa8));
  rbx = rcx;
  rcx = (rsp + 0x40);
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbx + 0xb4)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  rdi = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180485d13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485c79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485c24;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485b6f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180485d6e;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485b56;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_180485d6e;
L_180485b56:;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  goto L_180485d6e;
L_180485b6f:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485b94;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_180485d6e;
L_180485b94:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rbx + 0xd2c)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180485bd0;
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  xmm3 = _mm_load_ss(MF((rdi + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + 0x8)));
  goto L_180485be4;
L_180485bd0:;
  xmm0 = _mm_load_ss(MF((rdi + 0x28)));
  xmm3 = _mm_load_ss(MF((rdi + 0x24)));
  xmm2 = _mm_load_ss(MF((rdi + 0x20)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1c)));
L_180485be4:;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  if (!zf) goto L_180485c0a;
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
L_180485c0a:;
  rdx = rdi;
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180485d6e;
L_180485c24:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rdx = rdi;
  rcx = rbx;
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180485d6e;
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm6);
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
  goto L_180485d6e;
L_180485c79:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x1eu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180485d0b;
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  if (zf) goto L_180485d0b;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1220);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485d0b;
  rcx = (rsp + 0x50);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (rsp + 0x50);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180485d0b:;
  M8((rbx + 0xe36)) = (u8)(M8((rbx + 0xe36)) + 1);
  goto L_180485d6e;
L_180485d13:;
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xcu);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe35)) = (u16)((u16)0x1u);
L_180485d6e:;
  rbx = M64((rsp + 0xf0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180485ac0)

// FUNCTION: MAIN 0x180485d90
extern "C" __declspec(safebuffers) void FUN_180485d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xe0ull;
  _mm_storeu_ps(MF((rsp + 0xd0)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x11fc)), b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  if (!zf) goto L_180485dd7;
  M32((rbx + 0xd20)) = (u32)((u32)0x3ecccccdu);
  M32((rbx + 0xd24)) = (u32)((u32)0x3ecccccdu);
  M32((rbx + 0xd28)) = (u32)((u32)0x3ecccccdu);
L_180485dd7:;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  xmm6 = _mm_load_ss(MF((rbx + 0xb4)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180486049;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485f92;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485f18;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180485e63;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804860ac;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485e4a;
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672c1c)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_1804860ac;
L_180485e4a:;
  M32((rbx + 0xd2c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  goto L_1804860ac;
L_180485e63:;
  xmm1 = _mm_load_ss(MF((rbx + 0xd2c)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180485e88;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  _mm_store_ss(MF((rbx + 0xd2c)), xmm1);
  goto L_1804860ac;
L_180485e88:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M32((rbx + 0xd2c)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180485ec4;
  xmm0 = _mm_load_ss(MF((rdi + 0x14)));
  xmm3 = _mm_load_ss(MF((rdi + 0x10)));
  xmm2 = _mm_load_ss(MF((rdi + 0xc)));
  xmm1 = _mm_load_ss(MF((rdi + 0x8)));
  goto L_180485ed8;
L_180485ec4:;
  xmm0 = _mm_load_ss(MF((rdi + 0x28)));
  xmm3 = _mm_load_ss(MF((rdi + 0x24)));
  xmm2 = _mm_load_ss(MF((rdi + 0x20)));
  xmm1 = _mm_load_ss(MF((rdi + 0x1c)));
L_180485ed8:;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  if (!zf) goto L_180485efe;
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
L_180485efe:;
  rdx = rdi;
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804860ac;
L_180485f18:;
  M32((rbx + 0xe58)) = (u32)(M32((rbx + 0xe58)) & (u32)0xfdffffffu);
  rdx = rdi;
  rcx = rbx;
  M32((rbx + 0xd20)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xd24)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0xd28)) = (u32)((u32)0x3f800000u);
  M8((rbx + 0x11f8)) = (u8)((u8)0x0u);
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804860ac;
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm6);
  M32((rbx + 0x120c)) = (u32)((u32)0x12du);
  goto L_1804860ac;
L_180485f92:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486024;
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  if (zf) goto L_180486024;
  rdx = M64((rbx + 0xa8));
  rcx = (rbx + 0x1220);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a7c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180486024;
  rcx = (rsp + 0x50);
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180134f50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r9 = (rsp + 0x50);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  _mm_store_ss(MF((rsp + 0x90)), xmm0);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180486024:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048603f;
  { u32 a_ = M32((rbx + 0x11fc)), b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048603f;
  M8((rbx + 0x11f8)) = (u8)((u8)0x1u);
L_18048603f:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  goto L_1804860ac;
L_180486049:;
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x9u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0x5));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804882a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x1u);
L_1804860ac:;
  rbx = M64((rsp + 0xf0));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xd0)));
  rsp = rsp + (u64)0xe0ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180485d90)

// FUNCTION: MAIN 0x1804860d0
extern "C" __declspec(safebuffers) void FUN_1804860d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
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
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe35)));
  rbp = rax;
  xmm6 = _mm_load_ss(MF((rsi + 0x14)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180486274;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804861ec;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804861cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048632f;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486152;
  xmm6 = _mm_load_ss(MF((rsi + 0x28)));
L_180486152:;
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtsd_ss(xmm1, PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3874)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048632f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048632f;
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm6);
  M8((rbx + 0xe35)) = (u8)((u8)0x4u);
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
  goto L_18048632f;
L_1804861cf:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048632f;
  M8((rbx + 0xe35)) = (u8)((u8)0x3u);
  goto L_18048632f;
L_1804861ec:;
  rcx = (u32)(M32((rbx + 0x11fc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486213;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18048620b;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  goto L_180486213;
L_18048620b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + F6LN30());
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_180486213:;
  { u32 a_ = (u32)rcx, b_ = (u32)0xcu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048632f;
  rcx = (u32)(M32((rdi + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486229;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180486229:;
  rdx = M64((rdi + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048624e;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  goto L_18048632f;
L_18048624e:;
  rdx = (u32)(M16((rdi + 0xc)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486268;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180486268:;
  M8((rbx + 0xe35)) = (u8)((u8)0x2u);
  goto L_18048632f;
L_180486274:;
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xau);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0x7));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rcx = rbx;
  rdx = M64((rbp + 0xa8));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  xmm2 = xmm6;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b386c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048632f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3870));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048632f;
  M16((rbx + 0xe35)) = (u16)((u16)0x1u);
L_18048632f:;
  rbx = M64((rsp + 0x60));
  rbp = M64((rsp + 0x68));
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804860d0)

// FUNCTION: MAIN 0x180486470
extern "C" __declspec(safebuffers) void FUN_180486470_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = M64((rcx + 0x11e8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048648a;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18048648a:;
  M64((rsp + 0x30)) = (u64)(rbp);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (u32)((u32)0xffffu);
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)((rsi - 0x1));
L_1804864a3:;
  { u32 a_ = M32((rbx)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804864b5;
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804864b5;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486511;
L_1804864b5:;
  { u8 a_ = M8((rbx + 0x4)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804864db;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486560;
L_1804864db:;
  rax = (u32)(M32((rbx)));
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486529;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180486560;
L_180486511:;
  rsi = M64((rsp + 0x38));
  rax = rdi;
  rdi = M64((rsp + 0x40));
  rbp = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180486529:;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048655d;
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
  if (zf) goto L_180486560;
L_18048655d:;
  rdi = rbx;
L_180486560:;
  rbx = rbx + (u64)0x18ull;
  goto L_1804864a3;
}
LIFT_STUB(FUN_180486470)

// FUNCTION: MAIN 0x180486570
extern "C" __declspec(safebuffers) void FUN_180486570_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = M64((rcx + 0x11d8));
  { u64 a_ = rbx, b_ = rbx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048658a;
  rax = (u32)((u32)rax ^ (u32)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18048658a:;
  M64((rsp + 0x30)) = (u64)(rbp);
  M64((rsp + 0x38)) = (u64)(rsi);
  rsi = (u32)((u32)0xffffu);
  M64((rsp + 0x40)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbp = (u32)((rsi - 0x1));
L_1804865a3:;
  { u32 a_ = M32((rbx)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804865b5;
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804865b5;
  { u64 a_ = M64((rbx + 0x10)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486611;
L_1804865b5:;
  { u8 a_ = M8((rbx + 0x4)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804865db;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  rax = (u32)((s32)(s8)M8((rbx + 0x4)));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486660;
L_1804865db:;
  rax = (u32)(M32((rbx)));
  { u16 a_ = M16((rbx + 0xc)), b_ = (u16)rbp; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486629;
  rcx = (u32)((u16)rax);
  rdx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)rcx);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180486660;
L_180486611:;
  rsi = M64((rsp + 0x38));
  rax = rdi;
  rdi = M64((rsp + 0x40));
  rbp = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180486629:;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048665d;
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
  if (zf) goto L_180486660;
L_18048665d:;
  rdi = rbx;
L_180486660:;
  rbx = rbx + (u64)0x18ull;
  goto L_1804865a3;
}
LIFT_STUB(FUN_180486570)

// FUNCTION: MAIN 0x1804867f0
extern "C" __declspec(safebuffers) void FUN_1804867f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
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
  rsp = rsp - (u64)0x90ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm7);
  _mm_storeu_ps(MF((rax - 0x48)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_18067ec84));
  rbx = rax;
  rbp = (rbp & ~0xffull) | (u8)((u8)0x1u);
  xmm6 = _mm_load_ss(MF((rax + 0x14)));
  rax = (u32)(M8((rdi + 0x1090)));
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486845;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486845;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806af014));
L_180486845:;
  r14 = (rdi + 0x1080);
  rcx = r14;
  r8 = (rdi + 0x1070);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe35)));
  xmm8 = xmm0;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180486b49;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1804869c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486d91;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804868b3;
  xmm6 = _mm_load_ss(MF((rbx + 0x28)));
L_1804868b3:;
  { u8 a_ = M8((rdi + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804868c4;
  xmm6 = _mm_load_ss(MF((rdi + 0x1238)));
L_1804868c4:;
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180675a30)));
  xmm0 = xmm6;
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1070);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm7 = _mm_cvtsd_ss(xmm7, PD(xmm0));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = F6K(_mm_load_ss(MF((u64)ext::DAT_180674f58)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180486933;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1070);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048697a;
L_180486933:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1210)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = _mm_load_ss(MF((rdi + 0x1210)));
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm8);
  rbp = (rbp & ~0xffull) | (u8)((u8)rbp ^ (u8)rbp);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
L_18048697a:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3874)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180486d91;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180486d91;
  { u8 a_ = (u8)rbp, b_ = (u8)rbp; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180486d91;
  _mm_store_ss(MF((rdi + 0xb4)), xmm6);
  M32((rdi + 0x11fc)) = (u32)((u32)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rax + 0x1138)) = (u64)(rbx);
  goto L_180486d91;
L_1804869c6:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)0xcu; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180486a6e;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804869fe;
  rdx = (u32)((s32)(s8)M8((rbx + 0x2c)));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x2c)));
  goto L_180486a0b;
L_1804869fe:;
  rdx = (u32)((s32)(s8)M8((rbx + 0x18)));
  { u64 v_ = LIFT_CALL(ext::FUN_180487e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x18)));
L_180486a0b:;
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (rdi + 0x1070);
  M8((rdi + 0x1090)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x1210)), xmm0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe35)) = (u8)(M8((rdi + 0xe35)) + 1);
  M32((rdi + 0x120c)) = (u32)((u32)0x12du);
  goto L_180486a76;
L_180486a6e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + F6LN30());
  M8((rdi + 0xe36)) = (u8)((u8)rax);
L_180486a76:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180486d91;
  r8 = (rdi + 0x1070);
  rcx = r14;
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x58)));
  xmm0 = _mm_load_ss(MF((rsp + 0x50)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rcx = r14;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm0 = xmm6;
  if (cf) goto L_180486b2d;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xc0))));
  xmm1 = _mm_mul_ss(xmm1, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((r14)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm6;
  _mm_store_ss(MF((rax)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0xc0))));
  xmm7 = _mm_mul_ss(xmm7, xmm8);
  goto L_180486d45;
L_180486b2d:;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = xmm6;
  goto L_180486d7b;
L_180486b49:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0 && F6LN30() != 0; }
  if (!zf) goto L_180486ba8;
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r8 = (u32)((rbx + 0x78));
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  rdx = (u32)((rbx + 0x4));
  r9 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1aau);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rdx);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u16)rax);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  r9 = rdi;
  rdx = (u32)((rbx + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180486ba8:;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + F6LN30());
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = F6K(_mm_load_ss(MF((u64)ext::DAT_1806b3868)));
  rcx = rax;
  rdx = M64((rdi + 0xa8));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xe20);
  xmm2 = xmm6;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm8;
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180685de8)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rdi + 0x1090)));
  xmm2 = xmm0;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486c4e;
  { u8 a_ = (u8)rax, b_ = (u8)0x5u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180486c4e;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180486c20;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180486c2d;
L_180486c20:;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180486ccb;
L_180486c2d:;
  rcx = M64((rdi + 0x1240));
  M8((rdi + 0xe35)) = (u8)(M8((rdi + 0xe35)) + 1);
  M8((rdi + 0xe36)) = (u8)((u8)rbx);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xau);
  goto L_180486c8c;
L_180486c4e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b386c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180486c6d;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b387c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180486c6d;
  { u8 a_ = M8((rdi + 0xe36)), b_ = (u8)0xau; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180486ccb;
L_180486c6d:;
  rcx = M64((rdi + 0x1240));
  M8((rdi + 0xe35)) = (u8)(M8((rdi + 0xe35)) + 1);
  M8((rdi + 0xe36)) = (u8)((u8)rbx);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xcu);
L_180486c8c:;
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (u32)((u32)0x7u);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180486ccb:;
  rdx = M64((rdi + 0xa8));
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xc0)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_mul_ss(xmm1, xmm7);
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm0 = xmm8;
  if (cf) goto L_180486d63;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm1 = xmm7;
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0xc0))));
  xmm1 = _mm_mul_ss(xmm1, xmm6);
  xmm0 = _mm_mul_ss(xmm0, xmm1);
  xmm1 = _mm_load_ss(MF((r14)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm8;
  _mm_store_ss(MF((rax)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_mul_ss(xmm7, _mm_load_ss(MF((rdi + 0xc0))));
  xmm7 = _mm_mul_ss(xmm7, xmm6);
L_180486d45:;
  xmm1 = _mm_load_ss(MF((rdi + 0x1088)));
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rax + 0x8)), xmm1);
  goto L_180486d91;
L_180486d63:;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx))));
  _mm_store_ss(MF((rbx)), xmm0);
  xmm0 = xmm8;
L_180486d7b:;
  rbx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rbx + 0x8))));
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
L_180486d91:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x28));
  rbp = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804867f0)

// FUNCTION: MAIN 0x180486de0
extern "C" __declspec(safebuffers) void FUN_180486de0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  { u8 a_ = M8((rcx + 0x1208)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_1804870cb;
  M64((rax + 0x8)) = (u64)(rbp);
  rcx = rcx + (u64)0x1098ull;
  M64((rax + 0x10)) = (u64)(rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M64((rax + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1803edf40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x427u);
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  rdi = rax;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180486ed9;
  rcx = (u32)(M8((rbx + 0x1208)));
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - (u8)0x2u);
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180486ed9;
  rcx = M64((rbx + 0x1240));
  M8((rbx + 0x1208)) = (u8)((u8)0x4u);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((rdi + 0xf));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((rdi + 0x5));
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((rdi + 0xf));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_180486ed9:;
  { u32 a_ = M32((rbx + 0x11fc)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180486f1f;
  rcx = (u32)(M8((rbx + 0x1208)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180487013;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180486fb1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180486f32;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804870af;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180486f2b;
  rdx = rsi;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180486f1f:;
  M8((rbx + 0x1208)) = (u8)((u8)0x1u);
  goto L_1804870af;
L_180486f2b:;
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  goto L_1804870a9;
L_180486f32:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804870af;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180322d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1804870af;
  rcx = M64((rbx + 0x1240));
  M8((rbx + 0x1208)) = (u8)((u8)0x4u);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xfu);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xfu);
  goto L_18048708d;
L_180486fb1:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180486f2b;
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xeu);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1208)) = (u8)((u8)0x3u);
  goto L_1804870af;
L_180487013:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804870af;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180322d30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804870af;
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  r9 = (u32)((u32)0x5u);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1240));
  M8((rbx + 0x1208)) = (u8)((u8)0x2u);
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
L_18048708d:;
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)_mm_cvttss_si64(xmm0);
L_1804870a9:;
  M8((rbx + 0xe36)) = (u8)((u8)rax);
L_1804870af:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rdi = M64((rsp + 0x80));
  rsi = M64((rsp + 0x78));
  rbp = M64((rsp + 0x70));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1804870cb:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180486de0)

// FUNCTION: MAIN 0x1804873a0
extern "C" __declspec(safebuffers) void FUN_1804873a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rax = (u32)(M32((rcx + 0x11fc)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048743c;
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1804873d2;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048763f;
L_1804873d2:;
  rcx = M64((rcx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rdi + 0xf));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1209)) = (u8)((u8)0x2u);
  M32((rbx + 0x120c)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048743c:;
  { u32 a_ = M32((rcx + 0x120c)), b_ = (u32)0x12cu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18048744f;
  M8((rcx + 0x1209)) = (u8)((u8)0x0u);
L_18048744f:;
  rdx = M64((rcx + 0xa8));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x88)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  { u8 a_ = M8((rcx + 0x1230)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048754f;
  rcx = rcx + (u64)0x1220ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804874a3;
  M8((rbx + 0x1230)) = (u8)((u8)rdi);
  M32((rbx + 0x1204)) = (u32)((u32)rdi);
  goto L_1804875d0;
L_1804874a3:;
  xmm3 = _mm_load_ss(MF((rbx + 0xb4)));
  xmm7 = _mm_load_ss(MF((rbx + 0x1234)));
  xmm0 = xmm3;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180487521;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x1220);
  _mm_store_ss(MF((rbx + 0xb4)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1234)), xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804875c8;
L_180487521:;
  xmm0 = xmm3;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  if ((cf | zf)) goto L_180487544;
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804875c8;
L_180487544:;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1804875c8;
L_18048754f:;
  rcx = rcx + (u64)0x1220ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675abc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804875a0;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rbx + 0x1220);
  M8((rbx + 0x1230)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1234)), xmm0);
  goto L_1804875d0;
L_1804875a0:;
  xmm6 = _mm_load_ss(MF((rbx + 0x1204)));
  xmm0 = xmm6;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rbx + 0x1204)), xmm6);
L_1804875c8:;
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1804875d0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0xe36)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsi = M64((rsp + 0x88));
  M8((rbx + 0xe36)) = (u8)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0x12u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180487609;
  { u8 a_ = (u8)rax, b_ = (u8)0x24u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048762f;
L_180487609:;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x100u);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048762f:;
  { u8 a_ = M8((rbx + 0xe36)), b_ = (u8)0x25u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048763f;
  M8((rbx + 0xe36)) = (u8)((u8)rdi);
L_18048763f:;
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804873a0)

// FUNCTION: MAIN 0x180487650
extern "C" __declspec(safebuffers) void FUN_180487650_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r11 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xb0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rdx = (u32)((u32)0x6u);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rbx = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  _mm_storeu_ps(MF((rax - 0x48)), xmm9);
  _mm_storeu_ps(MF((rax - 0x58)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x1202)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  xmm10 = xmm9;
  xmm7 = xmm9;
  rdi = rax;
  if (zf) goto L_18048777e;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx + 0x1019)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x88)));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rdi + 0x84)));
  xmm1 = _mm_load_ss(MF((rdi + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rsp + 0x40);
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_load_ss(MF((rsp + 0x38)));
  xmm6 = _mm_load_ss(MF((rsp + 0x30)));
  xmm2 = xmm8;
  xmm7 = _mm_load_ss(MF((rsp + 0x34)));
  xmm0 = xmm6;
  xmm7 = _mm_xor_ps(xmm7, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  xmm2 = _mm_mul_ss(xmm2, xmm8);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  xmm2 = _mm_add_ss(xmm2, xmm0);
  xmm0 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm10 = xmm0;
  xmm1 = xmm8;
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = xmm0;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rbx + 0xb4))));
L_18048777e:;
  xmm0 = xmm10;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679ca4));
  xmm2 = xmm0;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804877b2;
  xmm1 = xmm0;
  xmm1 = _mm_sub_ss(xmm1, xmm3);
  xmm1 = _mm_add_ss(xmm1, xmm9);
  xmm9 = xmm1;
L_1804877b2:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180679cbc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1804877ca;
  xmm0 = _mm_add_ss(xmm0, xmm3);
  xmm9 = _mm_add_ss(xmm9, xmm0);
L_1804877ca:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c4c));
  if ((cf | zf)) goto L_1804877e4;
  xmm0 = xmm7;
  goto L_1804877eb;
L_1804877e4:;
  xmm0 = xmm1;
  xmm0 = _mm_min_ss(xmm0, xmm6);
L_1804877eb:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1804877fa;
  xmm8 = xmm3;
  xmm8 = _mm_min_ss(xmm8, xmm2);
L_1804877fa:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180487808;
  xmm7 = xmm1;
  xmm7 = _mm_min_ss(xmm7, xmm9);
L_180487808:;
  xmm6 = F6A(_mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  xmm1 = _mm_load_ss(MF((rdi + 0xe0)));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x108)));
  xmm2 = xmm6;
  _mm_store_ss(MF((rdi + 0xe0)), xmm0);
  xmm0 = xmm8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x108)), xmm0);
  { u8 a_ = M8((rbx + 0x1202)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1804878a0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180487876;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rdi + 0x14))));
  goto L_18048787b;
L_180487876:;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((rdi + 0x28))));
L_18048787b:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
L_1804878a0:;
  r11 = (rsp + 0xb0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  xmm9 = _mm_loadu_ps(MF((r11 - 0x40)));
  xmm10 = _mm_loadu_ps(MF((r11 - 0x50)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180487650)

// FUNCTION: MAIN 0x180487970
extern "C" __declspec(safebuffers) void FUN_180487970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = rcx;
  { u8 a_ = M8((rax + 0x35c)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180487a56;
  { u8 a_ = M8((rcx + 0x11f9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180487a56;
  rax = M64((rcx));
  M64((rsp + 0x30)) = (u64)(rbx);
  rbx = (u32)((u32)rbx | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax + (u32)0xfffffc7eu);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1804879fd;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x487a5c + ((u64)ext::DAT_180487a5c - (u64)&__ImageBase - 0x487a5c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x4879c7: goto L_1804879c7; case 0x4879ce: goto L_1804879ce; case 0x4879d5: goto L_1804879d5; case 0x4879dc: goto L_1804879dc; case 0x4879e3: goto L_1804879e3; case 0x4879ea: goto L_1804879ea; case 0x4879f1: goto L_1804879f1; case 0x4879f8: goto L_1804879f8; default: LIFT_TRAP(); return; }
L_1804879c7:;
  rbx = (u32)((u32)0xdu);
  goto L_1804879fd;
L_1804879ce:;
  rbx = (u32)((u32)0xeu);
  goto L_1804879fd;
L_1804879d5:;
  rbx = (u32)((u32)0xfu);
  goto L_1804879fd;
L_1804879dc:;
  rbx = (u32)((u32)0x9005au);
  goto L_1804879fd;
L_1804879e3:;
  rbx = (u32)((u32)0x9005bu);
  goto L_1804879fd;
L_1804879ea:;
  rbx = (u32)((u32)0x9005cu);
  goto L_1804879fd;
L_1804879f1:;
  rbx = (u32)((u32)0x9005du);
  goto L_1804879fd;
L_1804879f8:;
  rbx = (u32)((u32)0x9005eu);
L_1804879fd:;
  rcx = (u32)((u16)rbx);
  rax = (u32)((u32)rcx);
  rdx = (u32)((u32)rbx);
  rbx = M64((rsp + 0x30));
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  r8 = (rax + rdx * 8);
  rax = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)0x80000000u);
  { u32 a_ = (u32)rdx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  { u32 a_ = M32((rax + r8 * 4 + 0x35c)), b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180487a56;
  rdx = (u32)((u32)0x1u);
  M8((rdi + 0x11f9)) = (u8)((u8)0x1u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x40909090u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803de700, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180487a56:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180487970)

// FUNCTION: MAIN 0x180487d80
extern "C" __declspec(safebuffers) void FUN_180487d80_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x11fc)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = r8;
  rsi = rdx;
  rbx = rcx;
  if (!zf) goto L_180487dc2;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180487dc2;
  r9 = (u32)(M32((rbx + 0x11f0)));
  { u32 a_ = M32((rax)), b_ = (u32)r9; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180487dc2;
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180487ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180487dc2:;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0xe34)) = (u32)((u32)0x304u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  M64((rbx + 0xf38)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x38));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rbx + 0xe30)) = (u32)(M32((rbx + 0xe30)) | (u32)0x2u);
  M32((rbx + 0xf50)) = (u32)((u32)rax);
  M32((rbx + 0xf48)) = (u32)((u32)rax);
  M16((rbx + 0xf4c)) = (u16)((u16)rax);
  M64((rbx + 0xf40)) = (u64)(rdi);
  M32((rbx + 0xf54)) = (u32)((u32)0x3f800000u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180487d80)

// FUNCTION: MAIN 0x180487e30
extern "C" __declspec(safebuffers) void FUN_180487e30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  rdx = (u32)((u32)0x1u);
  rcx = rcx + (u64)0x1170ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + (u32)0x3u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180488201;
  rcx = ((u64)&__ImageBase);
  rax = (s64)(s32)(u32)rbx;
  rdx = (u32)(M32((rcx + rax * 4 + 0x488228 + ((u64)ext::DAT_180488228 - (u64)&__ImageBase - 0x488228))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x487e77: goto L_180487e77; case 0x487edd: goto L_180487edd; case 0x487f4f: goto L_180487f4f; case 0x487fb8: goto L_180487fb8; case 0x488021: goto L_180488021; case 0x48808a: goto L_18048808a; case 0x4880f3: goto L_1804880f3; case 0x48815c: goto L_18048815c; case 0x488181: goto L_180488181; case 0x488198: goto L_180488198; case 0x488201: goto L_180488201; default: LIFT_TRAP(); return; }
L_180487e77:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180487edd:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x1u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x1u);
  M16((rdi + 0x120a)) = (u16)((u16)0x0u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180487f4f:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x2u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180487fb8:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x3u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x3u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180488021:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x4u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x4u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048808a:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x5u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x5u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1804880f3:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x6u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0x14));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x6u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048815c:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1170);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0xfeu);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180488181:;
  M8((rdi + 0x1090)) = (u8)((u8)0xfdu);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180488198:;
  rcx = M64((rdi + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x11u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0xa));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1090)) = (u8)((u8)0x11u);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180488201:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x1170);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  M8((rdi + 0x1090)) = (u8)((u8)0xffu);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180487e30)

// FUNCTION: MAIN 0x1804882a0
extern "C" __declspec(safebuffers) void FUN_1804882a0_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u32)((u8)rdx);
  rbx = rcx;
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804882d2;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; r8 = (u32)(r_); }
  if (zf) goto L_1804882c5;
  { u32 a_ = (u32)r8, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488306;
  r8 = (u32)((u32)0x1efu);
  goto L_1804882e4;
L_1804882c5:;
  r8 = (u32)((u32)0x105u);
  rdx = (u32)((u32)0x5u);
  goto L_1804882e9;
L_1804882d2:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1aau);
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)rcx);
  r8 = (u32)((u16)rax);
L_1804882e4:;
  rdx = (u32)((u32)0x3u);
L_1804882e9:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = rbx;
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180488306:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804882a0)

// FUNCTION: MAIN 0x180488310
extern "C" __declspec(safebuffers) void FUN_180488310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  { u32 a_ = M32((rcx + 0x11fc)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (zf) goto L_18048855e;
  M64((rax + 0x8)) = (u64)(rbp);
  M64((rax + 0x10)) = (u64)(rsi);
  M64((rax + 0x18)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180486570, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180486400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rbp + 0x14)));
  rsi = rax;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180488537;
  rax = (u32)((u32)0xfffdu);
  { u16 a_ = M16((rdi + 0xc)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180488537;
  M64((rsp + 0x98)) = (u64)(r14);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (!zf) goto L_180488407;
  { u8 a_ = M8((rbx + 0x11f6)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488407;
  rcx = (rbx + 0x1170);
  M8((rbx + 0x11f6)) = (u8)((u8)0x1u);
  rdx = (u32)((r14 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((r14 + 0x4));
  rdx = (u64)ext::DAT_180679ee8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r9 = (u32)((r14 + 0x28));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1090)) = (u8)((u8)0x4u);
L_180488407:;
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048847a;
  { u8 a_ = M8((rbx + 0x11f6)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048847a;
  rcx = (rbx + 0x1170);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0x1240));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x5u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r9 = (u32)((u32)0xau);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9b70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1090)) = (u8)((u8)0x5u);
L_18048847a:;
  rcx = (u32)(M32((rbx + 0x11fc)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  r14 = M64((rsp + 0x98));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804885ce;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048857d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180488564;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488541;
  rdx = (u32)(M32((u64)ext::DAT_180b20830));
  rcx = (u64)ext::DAT_180b6a9b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804af380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804884d2;
  xmm6 = _mm_load_ss(MF((rbp + 0x28)));
L_1804884d2:;
  { u8 a_ = M8((rbx + 0x1090)), b_ = (u8)0xfdu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804884e3;
  xmm6 = _mm_load_ss(MF((rbx + 0x1238)));
L_1804884e3:;
  xmm2 = F6A(_mm_load_ss(MF((u64)ext::DAT_180679c74)));
  xmm0 = xmm6;
  xmm1 = _mm_load_ss(MF((rbx + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_1802da510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0xb4)), xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtsd_ss(xmm1, PD(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b3874)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180488541;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180488541;
  _mm_store_ss(MF((rbx + 0xb4)), xmm6);
L_180488537:;
  M32((rbx + 0x11fc)) = (u32)((u32)0x4u);
L_180488541:;
  rdi = M64((rsp + 0x90));
  rsi = M64((rsp + 0x88));
  rbp = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
L_18048855e:;
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180488564:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180488541;
  M32((rbx + 0x11fc)) = (u32)((u32)0x3u);
  goto L_180488541;
L_18048857d:;
  rcx = (u32)(M32((rdi + 0x8)));
  { u32 a_ = (u32)rcx, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048858a;
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048858a:;
  M32((rbx + 0x11fc)) = (u32)((u32)0x2u);
  rdx = M64((rdi + 0x10));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804885af;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180488541;
L_1804885af:;
  rdx = (u32)(M16((rdi + 0xc)));
  rax = (u32)((u32)0xffffu);
  { u16 a_ = (u16)rdx, b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180488541;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180488541;
L_1804885ce:;
  xmm6 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rcx = rbx;
  rdx = M64((rsi + 0xa8));
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  xmm2 = xmm6;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsi + 0xb4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  xmm1 = DP(_mm_cvtps_pd(xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm2 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806b386c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180488541;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3870));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180488541;
  M32((rbx + 0x11fc)) = (u32)((u32)0x1u);
  goto L_180488541;
}
LIFT_STUB(FUN_180488310)

// FUNCTION: MAIN 0x1804886e0
extern "C" __declspec(safebuffers) void FUN_1804886e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_1806b3888;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180488710;
  rdx = (u32)((u32)0x1080u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180488710:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1804886e0)

// FUNCTION: MAIN 0x180488ae0
extern "C" __declspec(safebuffers) void FUN_180488ae0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xc0ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x18)), xmm7);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_storeu_ps(MF((rax - 0x28)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rdi)));
  rax = (u32)((rcx - 0x3ac));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180488b20;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3dfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488b40;
L_180488b20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488b20;
L_180488b40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488b40;
  rax = M64((u64)ext::DAT_1807a9c20);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180488bd4;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180488b80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488b80;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180488c0a;
L_180488bb0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488bb0;
  goto L_180488c0a;
L_180488bd4:;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180488bf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488bf0;
L_180488c0a:;
  rdx = (u32)(M32((rdi + 0x4)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2e00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (u32)(M32((rax + 0x24)));
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180488c50;
L_180488c30:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x24)));
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180488c30;
L_180488c50:;
  rcx = (u32)(M32((rdi)));
  rax = (u32)((rcx - 0x3ac));
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180488c65;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3dfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488c7a;
L_180488c65:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x2du);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180488c7a:;
  rcx = (u32)(M32((rdi)));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3acu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180488cb0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180488ca9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180488ca2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488d51;
  rcx = (u32)((u32)0x224u);
  goto L_180488cb5;
L_180488ca2:;
  rcx = (u32)((u32)0x223u);
  goto L_180488cb5;
L_180488ca9:;
  rcx = (u32)((u32)0x222u);
  goto L_180488cb5;
L_180488cb0:;
  rcx = (u32)((u32)0x221u);
L_180488cb5:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180488d51;
L_180488cd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488cd0;
  { u64 v_ = LIFT_CALL(M64((rdi + 0x10)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rax;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180488d51;
L_180488d30:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180488d30;
L_180488d51:;
  rdx = (u64)ext::DAT_180b66390;
  rcx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_180b66380;
  rcx = (rsp + 0x80);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((rsp + 0x94)));
  xmm0 = DP(_mm_cvtps_pd(xmm7));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm0)), _mm_cvtsd_f64(PD(DP(_mm_load_sd(MD((u64)ext::DAT_18067d760)))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_180488da2;
  xmm7 = _mm_add_ss(xmm7, _mm_load_ss(MF((u64)ext::DAT_1806b3908)));
  _mm_store_ss(MF((rsp + 0x94)), xmm7);
L_180488da2:;
  xmm0 = xmm7;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ec94)));
  xmm1 = _mm_load_ss(MF((rsp + 0x80)));
  xmm2 = _mm_load_ss(MF((rsp + 0x84)));
  xmm2 = _mm_add_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679b88)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = xmm7;
  _mm_store_ss(MF((rsp + 0x84)), xmm2);
  _mm_store_ss(MF((rsp + 0x80)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d78a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x88)));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067ec94)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xb5u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((rsp + 0x88)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18044a160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rsp + 0x90);
  rcx = (u32)(M32((rdi)));
  rdx = (rsp + 0x80);
  M64((rsp + 0x70)) = (u64)((u64)0x0ull);
  rax = (u32)((u32)0x3e8u);
  M32((rsp + 0x68)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)0x0u);
  M8((rsp + 0x50)) = (u8)((u8)0x0u);
  M8((rsp + 0x48)) = (u8)((u8)0x0u);
  M8((rsp + 0x40)) = (u8)((u8)0x0u);
  M8((rsp + 0x38)) = (u8)((u8)0x0u);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804889d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180488e90:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x1070))))); cf = (u8)(c_ & 1); }
  if (!cf) goto L_180488eb1;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180488e90;
L_180488eb1:;
  M8((rbx + 0xe36)) = (u8)((u8)0x2u);
L_180488ec0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488ec0;
L_180488ee0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488ee0;
L_180488f00:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488f00;
L_180488f20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488f20;
L_180488f40:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488f40;
L_180488f60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffbfu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488f60;
L_180488f80:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488f80;
  rax = (u32)(M32((rdi + 0x8)));
  r11 = (u32)((u32)0x80000000u);
  r10 = M64((u64)ext::DAT_180b205c0);
  rdx = (u32)((u32)rax);
  r8 = (u32)((u16)rax);
  { u64 a_ = rdx; u8 c_ = 16; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  rax = (u32)((u32)r8);
  { u64 a_ = rax; u8 c_ = 5; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rcx = (u32)((u32)r8);
  rcx = (u32)((u32)rcx & (u32)0x1fu);
  { u32 a_ = (u32)r11; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ >> c_); r11 = (u32)(r_); }
  r9 = (rax + rdx * 8);
L_180488fd1:;
  r8 = (u32)(M32((r10 + r9 * 4 + 0x35c)));
  rdx = (u32)((u32)r11);
  rdx = (u32)((u32)rdx | (u32)r8);
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r10 + r9 * 4 + 0x35c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180488fd1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xc0);
  rbx = M64((r11 + 0x10));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180488ae0)

// FUNCTION: MAIN 0x180489030
extern "C" __declspec(safebuffers) void FUN_180489030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048909f;
  rdx = (u32)((u16)rcx);
  { u32 a_ = (u32)rdx, b_ = (u32)0xf01u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_180489086;
  { u32 a_ = (u32)rdx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18048906b;
  { u32 a_ = (u32)rdx, b_ = (u32)0xeu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048909f;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xd1c)), b_ = (u32)0x2000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048909f;
  rax = (u32)((u32)0xf12u);
  LIFT_RET
L_18048906b:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc5c)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rax = (u32)((u32)0xf04u);
  rax = (rax & ~0xffffull) | (u16)(zf ? (u16)rcx : (u16)rax);
  LIFT_RET
L_180489086:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xc3c)), b_ = (u32)0x4000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048909f;
  rax = (u32)((u32)0xf02u);
  LIFT_RET
L_18048909f:;
  rax = (u32)((u16)rcx);
  LIFT_RET
}
LIFT_STUB(FUN_180489030)

// FUNCTION: MAIN 0x1804893c0
extern "C" __declspec(safebuffers) void FUN_1804893c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u32)(M16((rcx)));
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1804893ce;
  rax = (rax & ~0xffffull) | (u16)((u16)rax - (u16)F6LN30());   // F6 (R4 Q4): 30 Hz countdown M16(rcx)
  M16((rcx)) = (u16)((u16)rax);
L_1804893ce:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) { u64 v_ = LIFT_CALL(ext::FUN_1804893e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
  LIFT_RET
}
LIFT_STUB(FUN_1804893c0)

// FUNCTION: MAIN 0x1804893e0
extern "C" __declspec(safebuffers) void FUN_1804893e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
L_1804893f0:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x19u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804893f0;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180489430;
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180489531;
L_180489430:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xffffffdfu);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048944b;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  goto L_180489430;
L_18048944b:;
  { u32 a_ = M32((rdi + 0x18)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180489475;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489475;
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489531;
L_180489475:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804898e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = M16((rdi + 0x14)), b_ = (u16)0x0u; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180489666;
  M64((rsp + 0x58)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s8)M8((rdi + 0x1c)));
  rsi = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489537;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18048950d;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048952c;
L_1804894b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804894b0;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048952c;
  rcx = (u32)((u32)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ab00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048952c;
  rcx = rdi;
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804891a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048950d:;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_1804937d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048952c;
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180493da0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180489529:;
  M8((rdi + 0x1c)) = (u8)(M8((rdi + 0x1c)) + 1);
L_18048952c:;
  rsi = M64((rsp + 0x58));
L_180489531:;
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180489537:;
  rcx = rsi;
  M64((rsp + 0x50)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3e10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  rdx = rsi;
  xmm1 = _mm_load_ss(MF((rdi + 0xc)));
  xmm3 = _mm_load_ss(MF((rdi + 0x8)));
  xmm2 = _mm_load_ss(MF((rdi + 0x4)));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rsi + 0xa8));
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rsi + 0xf0)));
  r8 = (rsi + 0xb0);
  rdx = (rsi + 0x50);
  rcx = (rsi + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803aeb50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rdi + 0x17)));
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x5u);
  M16((rdi)) = (u16)((u16)rax);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65f60;
  { u64 v_ = LIFT_CALL(ext::FUN_180495160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809ced68), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = M64((rsp + 0x50));
  if (zf) goto L_180489529;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180489529;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489623;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  goto L_180489643;
L_180489623:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489529;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0xff000000u);
L_180489643:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1c)) = (u8)(M8((rdi + 0x1c)) + 1);
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180489666:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803cdcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((u64)ext::DAT_180b661d0) = (u32)((u32)0x5u);
  rcx = (u32)(M16((rdi + 0x14)));
  { u64 v_ = LIFT_CALL(ext::FUN_180489030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((u64)ext::DAT_180b6b246) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b6b260;
  rax = (u32)(M8((rdi + 0x17)));
  M8((u64)ext::DAT_180b6b250) = (u8)((u8)rax);
  xmm3 = _mm_load_ss(MF((rdi + 0xc)));
  xmm2 = _mm_load_ss(MF((rdi + 0x8)));
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671368), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x10)));
  _mm_store_ss(MF((u64)ext::DAT_180b6b270), xmm0);
  rax = (u32)(M8((rdi + 0x16)));
  M8((u64)ext::DAT_180b6b252) = (u8)((u8)rax);
L_1804896d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xfu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1804896d0;
  { u8 a_ = M8((u64)ext::DAT_1809ced68), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180489531;
  rax = (u32)(M32((rdi + 0x18)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180489531;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489739;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
L_18048971e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_180489739:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489531;
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  M32((rsp + 0x20)) = (u32)((u32)0xff000000u);
  goto L_18048971e;
}
LIFT_STUB(FUN_1804893e0)

// FUNCTION: MAIN 0x180489b80
extern "C" __declspec(safebuffers) void FUN_180489b80_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
  rdx = (u64)ext::DAT_18067a448;
  rcx = M64((rcx + 0xe80));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180489bcc;
  r8 = M64((rbx + 0xd90));
  rdx = (rbx + 0x50);
  M64((rsp + 0x20)) = (u64)(r8);
  r9 = rbx;
  r8 = (u32)((u32)0x412u);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1070)) = (u64)(rax);
L_180489bcc:;
  rax = M64((rbx));
  rcx = rbx;
  M32((rbx + 0x1078)) = (u32)((u32)0x0u);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x819u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180489c1b;
  { u32 a_ = (u32)rax, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180489c0a;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180489c2f;
  M32((rbx + 0x10ac)) = (u32)((u32)0xc643c000u);
  M32((rbx + 0x10b0)) = (u32)((u32)0xc65cf400u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180489c0a:;
  M64((rbx + 0x10ac)) = (u64)((u64)0x44a3a000ull);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_180489c1b:;
  M32((rbx + 0x10ac)) = (u32)((u32)0xc644a400u);
  M32((rbx + 0x10b0)) = (u32)((u32)0xc6516000u);
L_180489c2f:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180489b80)

// FUNCTION: MAIN 0x180489c60
extern "C" __declspec(safebuffers) void FUN_180489c60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = rcx;
  { u8 a_ = M8((rcx + 0x10a5)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180489d31;
  M8((rcx + 0x10a5)) = (u8)((u8)0x1u);
  M32((rcx + 0x10a0)) = (u32)((u32)0x5u);
  rcx = rcx + (u64)0x1090ull;
  rdx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x165u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x166u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((rdi + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180489d31:;
  if (F6LTick30()) {   // F6: cElevator start shake & 5-frame countdown at 30 Hz
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1090))));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1094))));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x1098))));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rax + 0x8)), xmm0);
  { u32 a_ = M32((rbx + 0x10a0)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; M32((rbx + 0x10a0)) = (u32)(r_); }
  if (!zf) goto L_180489dbd;
  rdx = (rbx + 0x1090);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x10a4)) = (u8)(M8((rbx + 0x10a4)) + 1);
  M8((rbx + 0x10a5)) = (u8)((u8)0x0u);
  }
L_180489dbd:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180489c60)

// FUNCTION: MAIN 0x180489dd0
extern "C" __declspec(safebuffers) void FUN_180489dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x40)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x70)) = (u64)(rbx);
  rbx = rcx;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x819u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180489e12;
  { u32 a_ = (u32)rax, b_ = (u32)0x15u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180489e08;
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180489e12;
  M32((rbx + 0x1080)) = (u32)((u32)rdi);
  goto L_180489e1c;
L_180489e08:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180489fe0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180489e1c;
L_180489e12:;
  M32((rbx + 0x1080)) = (u32)((u32)0x40200000u);
L_180489e1c:;
  rax = (u32)(M32((rbx + 0x1078)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180489e3d;
  rax = M64((rbx + 0xa8));
  xmm0 = F6K(_mm_load_ss(MF((rbx + 0x1080))));   // F6: cElevator upward velocity * s
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  goto L_180489e56;
L_180489e3d:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180489e5b;
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, F6K(_mm_load_ss(MF((rbx + 0x1080)))));   // F6: cElevator downward velocity * s
L_180489e56:;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_180489e5b:;
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_load_ss(MF((rbx + 0x10b0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_180489e80;
  xmm0 = _mm_load_ss(MF((rbx + 0x10ac)));
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_180489e80:;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  rdx = M64((rbx + 0xa8));
  xmm1 = _mm_load_ss(MF((rdx + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10b0))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180489e9c;
  if (zf) goto L_180489ea7;
L_180489e9c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x10ac))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180489f09;
  if (!zf) goto L_180489f09;
L_180489ea7:;
  rcx = (rbx + 0x1090);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x10a0)) = (u32)((u32)0xau);
  M8((rbx + 0x10a4)) = (u8)(M8((rbx + 0x10a4)) + 1);
  rax = (rsp + 0x60);
  M64((rsp + 0x68)) = (u64)(rax);
  M32((rsp + 0x60)) = (u32)((u32)rdi);
  rcx = M64((rbx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = rax;
  r8 = (u32)((u32)0x167u);
  rax = (u32)(M32((rsp + 0x60)));
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rdx = (u32)((u32)0x3u);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180489f09:;
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180489dd0)

// FUNCTION: MAIN 0x18048a170
extern "C" __declspec(safebuffers) void FUN_18048a170_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  r9 = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = rcx;
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048a1d2;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048a1d2;
  rdx = (u32)(M32((rcx)));
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048a1a3;
  M64((rcx + 0x14)) = (u64)(rax);
L_18048a1a3:;
  rcx = (u32)((u32)r9);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rcx = r8;
  rax = (u32)((u32)rax | (u32)rdx);
  M32((r8)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18048ada0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048a1d2;
  rcx = M64((u64)ext::DAT_1807aa148);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ac60, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048a1d2:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_18048a170)

// FUNCTION: MAIN 0x18048a5e0
extern "C" __declspec(safebuffers) void FUN_18048a5e0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0x4)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048a6a7;
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x9u);
  rcx = (u64)ext::DAT_1809c15a0;
  r8 = (u32)((rdx - 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc340, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x30)));
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + 0x8)));
  rcx = (u64)ext::DAT_1807aa180;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  r9 = (u32)((u32)0x1u);
  rdx = (u32)(M32((rcx + rax * 4)));
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx + (u32)0x73u);
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rdx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbfa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u64)ext::DAT_1809c15a0;
  xmm1 = xmm2;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cc0a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_1809c15a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801cbef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_1809c15a0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801ca850, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048a6a7:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048a5e0)

// FUNCTION: MAIN 0x18048a920
extern "C" __declspec(safebuffers) void FUN_18048a920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x20)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aa4));
L_18048a960:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048a9ad;
  { u32 a_ = (u32)rcx; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048a98b;
  rax = (u32)(M32((u64)ext::DAT_180b65e80));
  { u32 a_ = (u32)rax, b_ = (u32)0x10eu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048a98b;
  { u8 a_ = (u8)rax, b_ = (u8)0xf0u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ab14;
L_18048a98b:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ab14;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048ab14;
L_18048a9ad:;
  rax = (u32)(M32((u64)ext::DAT_180b65e94));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18048ab08;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18048aafa;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048ab14;
  rax = (u32)(M32((u64)ext::DAT_180b65e98));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048aae6;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18048aa7b;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_18048aa65;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048ab14;
L_18048a9f3:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048a9f3;
  { u8 a_ = M8((u64)ext::DAT_180b65eb4), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M32((u64)ext::DAT_180b65e80) = (u32)((u32)rdi);
  if (zf) goto L_18048aa2e;
  rcx = M64((u64)ext::DAT_18079ba00);
  M8((u64)ext::DAT_180b65eb4) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1fb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048aa2e:;
  M32((u64)ext::DAT_180b65eb0) = (u32)((u32)0xffffffffu);
  M64((u64)ext::DAT_180b65e88) = (u64)(rdi);
  M64((u64)ext::DAT_180b65e94) = (u64)(rdi);
  M64((u64)ext::DAT_180b65e9c) = (u64)(rdi);
  M32((u64)ext::DAT_180b65ea4) = (u32)((u32)rdi);
  M32((u64)ext::DAT_180b65eac) = (u32)((u32)rdi);
  M8((u64)ext::DAT_180b65eb9) = (u8)((u8)0x1u);
  goto L_18048ab14;
L_18048aa65:;
  M32((u64)ext::DAT_180b65e84) = (u32)(M32((u64)ext::DAT_180b65e84) & (u32)0xfffffffeu);
  M32((u64)ext::DAT_180b65e98) = (u32)((u32)0x3u);
  goto L_18048ab14;
L_18048aa7b:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180b65e9c));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = _mm_add_ss(xmm2, xmm7);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((u32)0x6u);
  rax = (u64)_mm_cvttss_si64(xmm2);
  _mm_store_ss(MF((u64)ext::DAT_180b65e9c), xmm2);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  rcx = (u32)((u32)rcx * (u32)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  rax = (u32)((u32)rcx);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm1 = _mm_div_ss(xmm1, xmm6);
  xmm0 = _mm_div_ss(xmm0, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm1);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  _mm_store_ss(MF((u64)ext::DAT_180b65ea0), xmm1);
  _mm_store_ss(MF((u64)ext::DAT_180b65ea4), xmm1);
  if (pf) goto L_18048ab14;
  if (!zf) goto L_18048ab14;
  M32((u64)ext::DAT_180b65e98) = (u32)((u32)0x2u);
  goto L_18048ab14;
L_18048aae6:;
  M32((u64)ext::DAT_180b65e84) = (u32)(M32((u64)ext::DAT_180b65e84) & (u32)0xfffffffdu);
  M64((u64)ext::DAT_180b65e98) = (u64)((u64)0x1ull);
  goto L_18048ab14;
L_18048aafa:;
  rcx = (u64)ext::DAT_180b65e80;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048ab14;
L_18048ab08:;
  rcx = (u64)ext::DAT_180b65e80;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048ab14:;
  { u8 a_ = M8((u64)ext::DAT_180b6accb), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048ab2a;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ab3d;
L_18048ab2a:;
  rcx = (u32)(M32((u64)ext::DAT_180b65e88));
  rax = (u32)((rcx - 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18048ab90;
  { u32 a_ = (u32)rcx, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048ab90;
L_18048ab3d:;
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  { u32 a_ = (u32)rax; u8 c_ = 13; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048aba5;
  rax = (u32)(M32((u64)ext::DAT_180b6acc8));
  { u32 a_ = (u32)rax; u8 c_ = 22; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048aba5;
  rcx = (u32)(M32((u64)ext::DAT_180b65e88));
  rax = (u32)((rcx - 0x2));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18048ab6a;
  { u32 a_ = (u32)rcx, b_ = (u32)0xbu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18048aba5;
L_18048ab6a:;
  rcx = (u64)ext::DAT_180b65e80;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a5e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65e80;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65e80;
  { u64 v_ = LIFT_CALL(ext::FUN_18048a3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048aba5;
L_18048ab90:;
  rcx = (u32)(M32((u64)ext::DAT_180b65e88));
  rax = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rax = (u32)(~(u32)rax);
  M32((u64)ext::DAT_180b65e80) = (u32)(M32((u64)ext::DAT_180b65e80) & (u32)rax);
L_18048aba5:;
  { u8 a_ = M8((u64)ext::DAT_180b65eb9), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048abd2;
  { u8 a_ = M8((u64)ext::DAT_180b65eb8), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048abd2;
  rax = M64((u64)ext::DAT_1807aa148);
  rcx = (u32)(M32((rax + 0x10)));
  rcx = (u32)((u32)rcx - (u32)0x4u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18048abf0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804551d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048abf0;
L_18048abd2:;
  rcx = M64((u64)ext::DAT_180b6c500);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048a960;
L_18048abf0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffdu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048abf0;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rbx = M64((u64)ext::DAT_1807aa148);
  M8((u64)ext::DAT_180b65eb9) = (u8)((u8)rdi);
  M8((u64)ext::DAT_180b65eb8) = (u8)((u8)rdi);
  rcx = M64((rax + 0x28));
  rax = (u32)((u32)0xffbfu);
  M16((rcx - 0x60)) = (u16)(M16((rcx - 0x60)) & (u16)rax);
  rcx = (u64)ext::DAT_180b69928;
  { u64 v_ = LIFT_CALL(ext::FUN_1804a3a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rax = (u32)((u32)rax ^ (u32)rax);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x20)));
  M32((rbx + 0x10)) = (u32)((u32)rdi);
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048a920)

// FUNCTION: MAIN 0x18048be20
extern "C" __declspec(safebuffers) void FUN_18048be20_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((rcx + 0x4)));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048be94;
  { u8 a_ = M8((rcx + 0x4)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048be9e;
  rdx = (u32)((s32)(s8)M8((rcx)));
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048be5a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18048be63;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18048be6f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rdx = (u32)(r_); }
  if (zf) goto L_18048be7b;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048be87;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18048be5a:;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048be9e;
L_18048be63:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048be9e;
L_18048be6f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c490, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048be9e;
L_18048be7b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048be9e;
L_18048be87:;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18048beb0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048be94:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c280, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048be9e:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048be20)

// FUNCTION: MAIN 0x18048c120
extern "C" __declspec(safebuffers) void FUN_18048c120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x20ull;
  rbx = rcx;
  rcx = (u32)((s32)(s8)M8((rcx + 0x1)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c13e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048c149;
L_18048c136:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18048c13e:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c149:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c280, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c136;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048c380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  M32((rbx)) = (u32)((u32)0x4u);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048c120)

// FUNCTION: MAIN 0x18048c280
extern "C" __declspec(safebuffers) void FUN_18048c280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x28ull;
  rax = (u32)(M32((rcx + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 2; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048c295;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_18048c295:;
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180136880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801360f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e57c0;
  { u64 v_ = LIFT_CALL(ext::FUN_180135940, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5778;
  { u64 v_ = LIFT_CALL(ext::FUN_180134d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e4f00;
  { u64 v_ = LIFT_CALL(ext::FUN_180133040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6018;
  { u64 v_ = LIFT_CALL(ext::FUN_18013ac00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e57a0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801350f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5f10;
  { u64 v_ = LIFT_CALL(ext::FUN_180139730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5e50;
  { u64 v_ = LIFT_CALL(ext::FUN_1801388d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5850;
  { u64 v_ = LIFT_CALL(ext::FUN_180137b20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5758;
  { u64 v_ = LIFT_CALL(ext::FUN_1801347b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5ff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180139fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5e90;
  { u64 v_ = LIFT_CALL(ext::FUN_180138e30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180138300, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6038;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6060;
  { u64 v_ = LIFT_CALL(ext::FUN_18013b640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e5820;
  { u64 v_ = LIFT_CALL(ext::FUN_180136ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e57c0;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801354d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18048c280)

// FUNCTION: MAIN 0x18048c490
extern "C" __declspec(safebuffers) void FUN_18048c490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  rax = (s64)(s8)M8((rcx + 0x1));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18048c5db;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x48c5f4 + ((u64)ext::DAT_18048c5f4 - (u64)&__ImageBase - 0x48c5f4))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x48c4ba: goto L_18048c4ba; case 0x48c4cc: goto L_18048c4cc; case 0x48c4ed: goto L_18048c4ed; case 0x48c4f8: goto L_18048c4f8; case 0x48c51e: goto L_18048c51e; case 0x48c5ae: goto L_18048c5ae; case 0x48c5d1: goto L_18048c5d1; default: LIFT_TRAP(); return; }
L_18048c4ba:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180449ab0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c4cc:;
  rcx = (u32)(M32((rbx + 0x4)));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048c4df;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  M32((rbx + 0x4)) = (u32)((u32)rcx);
L_18048c4df:;
  rdx = (u32)(M32((rbx + 0x18)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048b990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c4ed:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048cd40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c4f8:;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180449990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c5db;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180449870, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c51e:;
  rdx = (u32)(M32((rbx + 0x8)));
  rcx = (u64)ext::DAT_18079a4b0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801af560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048c5db;
  rdx = (u32)((u32)rdx | (u32)0xffffffffu);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_180449700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c5db;
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c5db;
  rcx = (u64)ext::DAT_180b66800;
  { u64 v_ = LIFT_CALL(ext::FUN_18049da90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c5db;
  rax = M64((rbx + 0x10));
  rcx = (u32)(M32((rax + 0x1c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c57d;
  r8 = (rax + rcx);
  goto L_18048c580;
L_18048c57d:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
L_18048c580:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)0x0u);
  rcx = (u64)ext::DAT_180792020;
  rdx = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180140ec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048b690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18048cd00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c5ae:;
  rcx = (u64)ext::DAT_1807e4f00;
  { u64 v_ = LIFT_CALL(ext::FUN_1801329a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c5db;
  rax = (u32)(M32((rbx + 0x4)));
  rax = (u32)((u32)rax | (u32)0x10u);
  M32((rbx + 0x4)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax; u8 c_ = 5; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048c5e3;
  M8((rbx + 0x1)) = (u8)(M8((rbx + 0x1)) + 1);
L_18048c5d1:;
  rax = (u32)(M32((rbx + 0x4)));
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048c5e3;
L_18048c5db:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_18048c5e3:;
  M32((rbx)) = (u32)((u32)0x3u);
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048c490)

// FUNCTION: MAIN 0x18048cd40
extern "C" __declspec(safebuffers) void FUN_18048cd40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x70ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x60)) = (u64)(rax);
  r8 = (u32)(M32((rcx + 0x18)));
  rbx = rcx;
  { u32 a_ = (u32)r8, b_ = (u32)0xb9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048cd6d;
  r8 = (u32)((u32)0x6cu);
  goto L_18048cd9f;
L_18048cd6d:;
  { u32 a_ = (u32)r8, b_ = (u32)0xeau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048cd7e;
  r8 = (u32)((u32)0xe0u);
  goto L_18048cd9f;
L_18048cd7e:;
  { u32 a_ = (u32)r8, b_ = (u32)0xebu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048cd8f;
  r8 = (u32)((u32)0xe6u);
  goto L_18048cd9f;
L_18048cd8f:;
  { u32 a_ = (u32)r8, b_ = (u32)0xecu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)0xb5u);
  r8 = (u32)(zf ? (u32)rax : (u32)r8);
L_18048cd9f:;
  rdx = (u64)ext::DAT_1806b3a68;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((u64)ext::DAT_180671358);
  r8 = (rbx + 0x10);
  rax = (u32)((u32)rax ^ (u32)rax);
  rdx = (rsp + 0x40);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u64)ext::DAT_18079a4b0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = M64((r9));
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801afc90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x8)) = (u32)((u32)rax);
  rcx = M64((rsp + 0x60));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x70ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048cd40)

// FUNCTION: MAIN 0x18048ce30
extern "C" __declspec(safebuffers) void FUN_18048ce30_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((u64)ext::DAT_180b65ed4), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ce5e;
L_18048ce40:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b65ed4), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048ce40;
L_18048ce5e:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048cec5;
L_18048cea0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809c1e40;
  { u64 v_ = LIFT_CALL(ext::FUN_180210630, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048cea0;
L_18048cec5:;
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_1804376c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_180437130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048cf15;
L_18048cef0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c08);
  { u64 v_ = LIFT_CALL(ext::FUN_180437130, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048cef0;
L_18048cf15:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048cfdd;
  M64((rsp + 0x50)) = (u64)(rdi);
L_18048cf30:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax & (u32)0xff00u);
  { u32 a_ = (u32)rax, b_ = (u32)0x500u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048cf62;
  rdi = M64((rbx));
  rcx = (u32)(M8((rdi + 0x10f4)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048cf62;
  rax = M64((u64)ext::DAT_1807a90b8);
  { u8 a_ = (u8)rcx, b_ = M8((rax + 0xc4)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048cf75;
L_18048cf62:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048cf30;
  goto L_18048cfd8;
L_18048cf75:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180671e80));
  rbx = rax;
  r8 = M64((rdi + 0xa8));
  xmm1 = _mm_load_ss(MF((rax + 0xb4)));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0xb4))));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  xmm3 = _mm_load_ss(MF((rdx + 0x4)));
  xmm2 = _mm_load_ss(MF((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm0 = _mm_load_ss(MF((rdx + 0x8)));
  rdx = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048cfd8:;
  rdi = M64((rsp + 0x50));
L_18048cfdd:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048d042;
L_18048d020:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048d020;
L_18048d042:;
  rax = M64((u64)ext::DAT_1807a90b8);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u8 a_ = M8((rax + 0xcb)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048d0af;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbx + 0x5a));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804366b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048d0a1;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x30)) = (u64)(rbx);
  rdx = (u32)((rbx + 0x2));
  M64((rsp + 0x28)) = (u64)(rbx);
  r8 = (u32)((rbx + 0x28));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048d0a1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f48d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048d0af:;
  rcx = (u64)ext::DAT_180b205c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1804366b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048d0e6;
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rbx);
  M64((rsp + 0x28)) = (u64)(rbx);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rbx);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048d0e6:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18048ce30)

// FUNCTION: MAIN 0x18048d420
extern "C" __declspec(safebuffers) void FUN_18048d420_lbody(LiftRegs *io_, const u64 *q_)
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
  if (zf) goto L_18048d43a;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048d444;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x98)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048d43a:;
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x90)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048d444:;
  LIFT_RET
}
LIFT_STUB(FUN_18048d420)

// FUNCTION: MAIN 0x18048d450
extern "C" __declspec(safebuffers) void FUN_18048d450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rdi = rcx;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048d566;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048d64b;
  { u8 a_ = M8((rdi + 0x10f8)), b_ = (u8)F6LN30(); u8 r_ = (u8)(a_ - b_); zf = (b_ != 0 && r_ == 0); M8((rdi + 0x10f8)) = (u8)(r_); }   // F6: cFish 25-frame bite/splash delay at 30 Hz
  if (!zf) goto L_18048d64b;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M64((rsp + 0x88)) = (u64)(rbx);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_180b6b308);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x6));
  rcx = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((u32)0x1a7u);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = rdi;
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  M32((rsp + 0x20)) = (u32)((u32)rcx);
  rdx = (u32)((rcx + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x88));
  rcx = rdi;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048d566:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm7);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  xmm2 = xmm6;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xb0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm7;
  rcx = (rsp + 0x40);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xe80));
  rdx = (u64)ext::DAT_180679ee8;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  rcx = rdi;
  rdx = rax;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x50)));
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x10f8)) = (u8)((u8)0x19u);
L_18048d64b:;
  rcx = rdi;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  rsp = rsp + (u64)0x70ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18048d450)

// FUNCTION: MAIN 0x18048d740
extern "C" __declspec(safebuffers) void FUN_18048d740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  M64((rax - 0x68)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048d807;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048d89d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048d79d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048d7ec;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048d8ef;
  goto L_18048da1c;
L_18048d79d:;
  r8 = (u32)((u32)0x2u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  r9 = (u32)((rcx + 0x5));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
L_18048d7ec:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048da1c;
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  goto L_18048da1c;
L_18048d807:;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx + 1);
  M8((rdi + 0xe36)) = (u8)((u8)rcx);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  xmm2 = xmm7;
  xmm1 = xmm6;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x10b0)) = (u64)((u64)0x7ull);
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0xd2c)) = (u32)((u32)0x3f800000u);
  r8 = (u32)((u32)0x1u);
  rdx = (u64)ext::DAT_180679ee8;
  rcx = M64((rdi + 0xe80));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  r9 = (u32)((rcx + 0x5));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048d89d:;
  { u8 a_ = M8((rdi + 0x10c0)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048d8ef;
  M32((rdi + 0xe44)) = (u32)(M32((rdi + 0xe44)) + (u32)0xffffff9cu);
  rax = M64((u64)ext::DAT_180b6b308);
  M8((rax + 0xe0)) = (u8)((u8)0x0u);
  M8((rdi + 0xe36)) = (u8)(M8((rdi + 0xe36)) + 1);
  rcx = (rdi + 0x1070);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048d8d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048d8d0;
  goto L_18048da1c;
L_18048d8ef:;
  rax = M64((rdi + 0x10f0));
  xmm0 = _mm_load_ss(MF((rax + 0xc)));
  _mm_store_ss(MF((u64)ext::DAT_180b65f20), xmm0);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  r8 = (u32)((u32)0x4u);
  rdx = M64((rax + rcx * 8));
  rax = (u32)(M32((r8 + rdx)));
  { u32 a_ = M32((u64)ext::DAT_180b65f40), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18048d957;
  rcx = (u64)ext::DAT_180b65f40;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_180b65f40), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048d957;
  rcx = (u64)ext::DAT_180b65f30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b65f40;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048d957:;
  rax = M64((rdi + 0x10f0));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  xmm2 = _mm_load_ss(MF((rax + 0x10)));
  xmm1 = xmm6;
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (u64)ext::DAT_180b65f30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  xmm0 = F6K(_mm_load_ss(MF((u64)ext::DAT_180b65f20)));   // F6: cFish jump arc climb & gravity scaled to tick
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  xmm2 = F6K(_mm_load_ss(MF((u64)ext::DAT_180679960)));
  rdx = (rsp + 0x70);
  rcx = (u64)ext::DAT_180b65f30;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x10e0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  if (F6LStep() == 1.0f) {
    rdx = (rdi + 0x10e0);
    rcx = M64((rdi + 0xa8));
    { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  } else {
    float f6_s = F6LStep();
    u64 p_ = M64((rdi + 0xa8));
    *(float *)(p_ + 0) += *(float *)(rdi + 0x10e0) * f6_s;
    *(float *)(p_ + 4) += *(float *)(rdi + 0x10e4) * f6_s;
    *(float *)(p_ + 8) += *(float *)(rdi + 0x10e8) * f6_s;
  }
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rdi + 0x1034)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rax + 0x4))));
  xmm0 = _mm_div_ss(xmm0, F6K(_mm_load_ss(MF((u64)ext::DAT_180b65f20))));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_mul_sd(PD(xmm0), PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806b3aa8))))));
  xmm0 = _mm_cvtpd_ps(PD(xmm0));
  _mm_store_ss(MF((rdi + 0xb0)), xmm0);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048da1c:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048d740)

// FUNCTION: MAIN 0x18048da90
extern "C" __declspec(safebuffers) void FUN_18048da90_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = rcx;
L_18048daa0:;
  rdx = (u32)(M32((rbx + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048daa0;
  rax = (u32)(M8((rbx + 0x157)));
  rcx = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)0xffu; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048db1c;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048dc01;
  { u8 a_ = M8((rbx + 0x1a)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048dc01;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  rcx = (u32)((u32)0x4u);
  { u8 a_ = M8((rbx + 0x8c)), b_ = (u8)0xffu; u8 r_ = (u8)(a_ + b_); sf = (u8)(r_ >> 7); M8((rbx + 0x8c)) = (u8)(r_); }
  M8((rbx + 0x157)) = (u8)((u8)rax);
  rax = (u32)(M8((rbx + 0x8c)));
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rbx + 0x8c)) = (u8)((u8)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((u64)ext::DAT_180b6b276) = (u8)((u8)rax);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048db1c:;
  rax = (rax & ~0xffull) | (u8)((u8)rax + 1);
  M8((rbx + 0x157)) = (u8)((u8)rax);
  rax = (u32)(M32((rbx + 0x10c)));
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048dbda;
L_18048db40:;
  rdx = (u32)(M32((rbx + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048db40;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180312560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf0));
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180312550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf0));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804816b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x154)) = (u8)((u8)0x0u);
L_18048dbda:;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (rbx + 0x18);
  { u16 a_ = M16((rbx + 0xe2)), b_ = (u16)0x4u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rax = (rax & ~0xffull) | (u8)((u8)((sf == of)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rax + 0x1005));
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048dc01:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048da90)

// FUNCTION: MAIN 0x18048dce0
extern "C" __declspec(safebuffers) void FUN_18048dce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = rcx;
  rcx = M64((rcx + 0xf0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ddb4;
  M64((rsp + 0x50)) = (u64)(rbx);
  rbx = M64((rcx + 0x10f0));
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  xmm6 = _mm_load_ss(MF((rbx + 0x28)));
  xmm7 = _mm_load_ss(MF((rbx + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180202440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rbx + 0x23)));
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm1 = xmm2;
  rbx = M64((rsp + 0x50));
  xmm0 = _mm_div_ss(xmm0, xmm7);
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048dd56;
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  goto L_18048dd6c;
L_18048dd56:;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048dd6c;
  xmm0 = xmm2;
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm2;
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
L_18048dd6c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675b28));
  xmm1 = _mm_add_ss(xmm1, xmm1);
  xmm1 = _mm_sub_ss(xmm1, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048dd86;
  xmm1 = xmm2;
  goto L_18048dd8e;
L_18048dd86:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm2)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18048dd8e;
  xmm1 = xmm0;
L_18048dd8e:;
  xmm0 = _mm_load_ss(MF((rdi + 0xec)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  if (F6LStep() == 1.0f) {
    xmm1 = _mm_div_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180674f58)));
  } else {
    xmm1 = _mm_mul_ss(xmm1, F6A(_mm_div_ss(_mm_set_ss(1.0f), _mm_load_ss(MF((u64)ext::DAT_180674f58)))));   // F6: fishing tension exponential lerp
  }
  xmm1 = _mm_add_ss(xmm1, xmm0);
  _mm_store_ss(MF((rdi + 0xec)), xmm1);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048ddb4:;
  M32((rdi + 0xec)) = (u32)((u32)0xbf800000u);
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048dce0)

// FUNCTION: MAIN 0x18048de00
extern "C" __declspec(safebuffers) void FUN_18048de00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  if (!F6LTick30()) { LIFT_RET }   // F6: fishing line HP drain & warning beep/rumble at 30 Hz
  rsp = rsp - (u64)0x48ull;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c84));
  rdx = rcx;
  rcx = M64((rcx + 0xf0));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048de27;
  rax = M64((rcx + 0x10f0));
  xmm1 = _mm_load_ss(MF((rax + 0x30)));
L_18048de27:;
  xmm0 = _mm_load_ss(MF((rdx + 0xec)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_18048debf;
  rax = M64((rcx + 0x10f0));
  rcx = (u32)(M8((rax + 0x20)));
  M32((rdx + 0x104)) = (u32)(M32((rdx + 0x104)) - (u32)rcx);
  M8((rdx + 0x8e)) = (u8)(M8((rdx + 0x8e)) + 1);
  { u8 a_ = M8((rdx + 0x8e)), b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18048dec6;
  rax = (u32)((u32)rax ^ (u32)rax);
  M8((rdx + 0x8e)) = (u8)((u8)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r8 = (u32)((u32)0xaau);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  M64((rsp + 0x40)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rbx = (u32)((u32)0x1u);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x1000000u);
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048debf:;
  M8((rdx + 0x8e)) = (u8)((u8)0x0u);
L_18048dec6:;
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_18048de00)

// FUNCTION: MAIN 0x18048ded0
extern "C" __declspec(safebuffers) void FUN_18048ded0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x50)) = (u64)(rax);
  rdx = (u32)((s32)(s8)M8((rcx + 0x158)));
  rdi = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048e170;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048e00d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048e358;
  { u8 a_ = M8((rdi + 0x1a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048e358;
  rax = (s64)(s32)M32((rdi + 0x150));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048df30;
  M32((rdi + 0x156)) = (u32)((u32)0x4u);
  goto L_18048df94;
L_18048df30:;
  rcx = M64((rdi + 0xf0));
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M32((rdx + rax * 8 + 0x6b3ab0 + ((u64)ext::DAT_1806b3ab0 - (u64)&__ImageBase - 0x6b3ab0))));
  { u32 a_ = M32((rcx + 0xe38)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048df6a;
  rcx = (u32)((u32)0x41u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x156)) = (u32)((u32)0x5u);
  M8((rdi + 0x8c)) = (u8)((u8)0x11u);
  goto L_18048dfcb;
L_18048df6a:;
  M32((rdi + 0x156)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180312550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804816b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048df94:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18048ddd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xf0));
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xf8));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rdi + 0xf0)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18035a780, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x154)) = (u8)((u8)rsi);
  M64((rdi + 0xf8)) = (u64)(rsi);
L_18048dfcb:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048dfe0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048dfe0;
  rax = M64((u64)ext::DAT_180b6b2d0);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffffdu);
  goto L_18048e358;
L_18048e00d:;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  if (F6LTick30()) {   // F6: catch fanfare 23-frame delay at 30 Hz
  M8((rdi + 0x8f)) = (u8)(M8((rdi + 0x8f)) + 1);
  { u8 a_ = M8((rdi + 0x8f)), b_ = (u8)0x17u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048e04a;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rdx = (u32)((rsi + 0x3));
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x1bcu);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  }
L_18048e04a:;
  { u8 a_ = M8((rdi + 0x8f)), b_ = (u8)0x14u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18048e08a;
  { u64 v_ = LIFT_CALL(ext::FUN_18018eb20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048e08a;
  xmm0 = _mm_load_ss(MF((rax + 0x1d0)));
  xmm0 = DP(_mm_cvtps_pd(xmm0));
  xmm0 = DP(_mm_sub_sd(PD(xmm0), _mm_mul_sd(PD(DP(_mm_load_sd(MD((u64)ext::DAT_1806b3c48)))), _mm_set_sd((double)F6LStep()))));   // F6: catch fade scaled to tick
  xmm1 = _mm_cvtpd_ps(PD(xmm0));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x1d0)), xmm1);
  if ((cf | zf)) goto L_18048e08a;
  M32((rax + 0x1d0)) = (u32)((u32)rsi);
L_18048e08a:;
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048e358;
  { u8 a_ = M8((u64)ext::DAT_1807ab1b0), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048e358;
  M8((rdi + 0x158)) = (u8)(M8((rdi + 0x158)) + 1);
  rdx = M64((rdi + 0xf0));
  rax = M64((rdx + 0x10f0));
  r8 = (u32)(M8((rax + 0x34)));
  rax = (u32)((s32)(s8)M8((rdi + 0x8c)));
  rcx = (u32)((r8 + 0x1));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18048e0d9;
  rax = (u32)((r8 + 0x1));
  M8((rdi + 0x8c)) = (u8)((u8)rax);
L_18048e0d9:;
  { u32 a_ = M32((rdi + 0x150)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048e107;
  { u32 a_ = M32((rdx + 0xe38)), b_ = (u32)0x5c9u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048e107;
  rdx = (u32)((u32)0x1017u);
  rcx = (rdi + 0x18);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048e358;
L_18048e107:;
  rcx = (u32)(M32((rdx + 0xe38)));
  rax = (u32)((rcx - 0x5a0));
  { u32 a_ = (u32)rax, b_ = (u32)0x2bu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18048e130;
  rax = (u32)((rcx - 0x5a0));
  rdx = ((u64)&__ImageBase);
  r9 = (u32)(M16((rdx + rax * 2 + 0x6b3b90 + ((u64)ext::DAT_1806b3b90 - (u64)&__ImageBase - 0x6b3b90))));
  goto L_18048e136;
L_18048e130:;
  r9 = (u32)((u32)0xffffu);
L_18048e136:;
  rax = M64((u64)ext::DAT_18079bef8);
  rcx = (rdi + 0x18);
  M32((rsp + 0x48)) = (u32)((u32)0x10081007u);
  M32((rsp + 0x4c)) = (u32)((u32)0x100a1009u);
  rdx = (u32)(M16((rsp + r8 * 2 + 0x48)));
  M16((rax + 0x2de)) = (u16)((u16)r9);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u8)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18048e358;
L_18048e170:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi + 0x8f)) = (u8)((u8)0x0u);
  M8((rdi + 0x158)) = (u8)((u8)rdx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  M64((rsp + 0x78)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_180312550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xf0));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = M64((rax + 0xa8));
  M32((rcx)) = (u32)((u32)rsi);
  rcx = M64((rdi + 0xf0));
  { u64 v_ = LIFT_CALL(ext::FUN_18048da40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xf8));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18048da40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xf0));
  rdx = (u32)((u32)0x5u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = M64((rax + 0x10f0));
  rax = (u32)((u32)0x3u);
  { u8 a_ = M8((rcx + 0x34)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180b661e0;
  rax = (u32)(zf ? (u32)rdx : (u32)rax);
  rdx = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804816b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x154)) = (u8)((u8)0x1u);
  rax = M64((u64)ext::DAT_180b6b2d0);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  rax = (u32)(M16((rdi + 0xe2)));
  r8 = (u32)(M8((rdi + 0x8d)));
  rax = (rax & ~0xffffull) | (u16)((u16)rax + (u16)F6LN30());   // F6 (R4 Q4): 30 Hz counter +0xe2
  M16((rdi + 0xe2)) = (u16)((u16)rax);
  r9 = (u32)((u16)rax);
  { u8 a_ = (u8)r8, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf == of)) goto L_18048e258;
  rax = M64((rdi + 0x110));
  rcx = (s64)(s8)(u8)r8;
  rdx = (u32)(M8((rax + rcx + 0x4)));
  { u16 a_ = (u16)r9, b_ = (u16)rdx; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_18048e258;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M8((rdi + 0x8d)) = (u8)((u8)r8);
L_18048e258:;
  rax = M64((rdi + 0xf0));
  rdx = ((u64)&__ImageBase);
  rcx = M64((u64)ext::DAT_1807ab210);
  r8 = (u32)((u32)0x1u);
  rax = (u32)(M32((rax + 0xe38)));
  rax = (u32)((u32)rax - (u32)0x5a0u);
  rax = (u64)(s64)(s32)rax;
  rbx = (u32)(M32((rdx + rax * 4 + 0x6b3ae0 + ((u64)ext::DAT_1806b3ae0 - (u64)&__ImageBase - 0x6b3ae0))));
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804965d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a90b8);
  rdx = (u32)((u32)rbx);
  rcx = M64((rcx + 0x698));
  { u64 v_ = LIFT_CALL(ext::FUN_180418510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x1c1u);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r9 = rax;
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((u64)ext::DAT_1807ab1b0) = (u8)((u8)0x1u);
  { u32 a_ = M32((rdi + 0x150)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048e325;
  rax = M64((rdi + 0xf0));
  { u32 a_ = M32((rax + 0xe38)), b_ = (u32)0x5cau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048e325;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  M8((u64)ext::DAT_1807ab1b0) = (u8)((u8)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_180490150;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048e325:;
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rax = (u32)((u32)0x5au);
  { u32 a_ = (u32)rax; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rax = (u32)(r_); }
  rbx = (u32)((u32)0xau);
  { u32 a_ = (u32)rbx; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  { u32 a_ = (u32)rbx; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx | (u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)0x2640000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x78));
L_18048e358:;
  rcx = M64((rsp + 0x50));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048ded0)

// FUNCTION: MAIN 0x18048f040
extern "C" __declspec(safebuffers) void FUN_18048f040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rbx = 0, rdi = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rax = M64((u64)ext::DAT_1809c6db0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = M64((rax));
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048f083;
L_18048f060:;
  rcx = M64((rbx));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x5c7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f072;
  rdi = (u32)((u32)rdi + 1);
L_18048f072:;
  rax = M64((u64)ext::DAT_1809c6db0);
  rbx = rbx + (u64)0x8ull;
  { u64 a_ = rbx, b_ = M64((rax + 0x8)); u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f060;
L_18048f083:;
  rax = (u32)((u32)rdi);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048f040)

// FUNCTION: MAIN 0x18048f180
extern "C" __declspec(safebuffers) void FUN_18048f180_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((s32)(s8)M8((rcx + 0x158)));
  r8 = rcx;
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048f27a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048f22f;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f2fc;
L_18048f1b0:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f1b0;
L_18048f1d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f1d0;
  M32((r8 + 0xec)) = (u32)((u32)0xbf800000u);
L_18048f200:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f200;
  M16((r8 + 0x157)) = (u16)((u16)0x2u);
  M8((r8 + 0x159)) = (u8)((u8)0x0u);
  LIFT_RET
L_18048f22f:;
  rcx = (u32)(M8((u64)ext::DAT_180b6b240));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048f272;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048f26a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048f262;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048f25a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f2fc;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_180491800, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048f25a:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_180491770, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048f262:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804914e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048f26a:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_180491450, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048f272:;
  rcx = r8;
  { u64 v_ = LIFT_CALL(ext::FUN_180491360, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048f27a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r8 + 0x158)) = (u8)((u8)rdx);
L_18048f290:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f290;
L_18048f2b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f2b0;
  M32((r8 + 0xec)) = (u32)((u32)0xbf800000u);
L_18048f2e0:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f2e0;
L_18048f2fc:;
  LIFT_RET
}
LIFT_STUB(FUN_18048f180)

// FUNCTION: MAIN 0x18048f3a0
extern "C" __declspec(safebuffers) void FUN_18048f3a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rdi = rcx;
  M32((rcx + 0x10c)) = (u32)((u32)rsi);
  r9 = M64((u64)ext::DAT_180b205c0);
L_18048f3d0:;
  r8 = (u32)(M32((r9 + 0x364)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1fu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r9 + 0x364)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f3d0;
L_18048f3f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x7u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f3f0;
L_18048f410:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2ac), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f410;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180491f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  M8((u64)ext::DAT_180b6ad40) = (u8)((u8)0x1u);
  M8((rax + 0x8b)) = (u8)((u8)0x1u);
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x90));
  rcx = M64((u64)ext::DAT_18079ba28);
  r8 = r8 + rdx;
  rdx = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b87a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (rdi + 0x120);
  rdx = (u32)((r8 + 0x18));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rcx = (rdi + 0x120);
  r8 = (u32)((rdx - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b71f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = (rdi + 0x120);
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  rbx = (rdi + 0x58);
  rcx = rbx;
  r8 = (u32)((rdx - 0x15));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048f4e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4af0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675828)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
L_18048f4e6:;
  rax = (u32)(M32((u64)ext::DAT_180b6ac48));
  M32((rsp + 0x20)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf0u);
  r8 = (u32)((u32)0x1bu);
  rcx = (u32)(M16((rax + 0x20c)));
  M32((rsp + 0x24)) = (u32)((u32)rcx);
  rcx = (rsp + 0x20);
  M64((rsp + 0x28)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xf1u);
  rcx = (rsp + 0x20);
  r8 = (u32)((u32)0x1eu);
  { u64 v_ = LIFT_CALL(ext::FUN_180145350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_18048f6b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  M8((rdi + 0x90)) = (u8)((u8)rsi);
  rcx = (rdi + 0x98);
  r8 = (u32)((rdx - 0x16));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x3u);
  rcx = (rdi + 0x98);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = (rdi + 0x98);
  r8 = (u32)((rdx - 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5f10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0xf0)) = (u64)(rsi);
  rdx = (u64)ext::DAT_1806b3c40;
  M64((rdi + 0xf8)) = (u64)(rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = M64((u64)ext::DAT_180b6b238);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x110)) = (u64)(rax);
  rdx = (u64)ext::DAT_1806b3c40;
  rcx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x118)) = (u64)(rax);
  rdx = (u64)ext::DAT_1806b3c40;
  rcx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi)) = (u64)(rax);
  rdx = (u64)ext::DAT_1806b3c40;
  rcx = M64((u64)ext::DAT_180b6b238);
  r8 = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b1770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x8)) = (u64)(rax);
  rcx = rdi;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rdi + 0x10)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180491100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  M32((rdi + 0x88)) = (u32)((u32)rsi);
  M16((rdi + 0x108)) = (u16)((u16)rsi);
  M16((rdi + 0x8c)) = (u16)((u16)rsi);
  M16((rdi + 0xe2)) = (u16)((u16)rsi);
  M32((rdi + 0x156)) = (u32)((u32)rsi);
  rsi = M64((rsp + 0x48));
  M32((rdi + 0x104)) = (u32)((u32)0x2710u);
  M32((rdi + 0x100)) = (u32)((u32)0x2710u);
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048f3a0)

// FUNCTION: MAIN 0x18048f900
extern "C" __declspec(safebuffers) void FUN_18048f900_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (u32)((s32)(s8)M8((rcx + 0x159)));
  rax = (u32)((u32)0x1014u);
  M32((rsp + 0x20)) = (u32)((u32)0xffff1016u);
  r8 = rcx;
  M32((rsp + 0x24)) = (u32)((u32)0xffff1016u);
  rcx = (u32)((u32)rdx);
  M16((rsp + 0x28)) = (u16)((u16)rax);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048f9f0;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fa87;
  { u8 a_ = M8((r8 + 0x1a)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048fa87;
  M16((r8 + 0x158)) = (u16)((u16)0x0u);
L_18048f970:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f970;
L_18048f990:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f990;
  M32((r8 + 0xec)) = (u32)((u32)0xbf800000u);
L_18048f9c0:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048f9c0;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
L_18048f9f0:;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((r8 + 0x159)) = (u8)((u8)rdx);
L_18048fa01:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fa01;
L_18048fa20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fa20;
  M32((r8 + 0xec)) = (u32)((u32)0xbf800000u);
L_18048fa50:;
  rdx = (u32)(M32((r8 + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fa50;
  rax = (u32)(M8((u64)ext::DAT_180b6b240));
  rcx = (r8 + 0x18);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)(M16((rsp + rax * 2 + 0x20)));
  { u64 v_ = LIFT_CALL(ext::FUN_180492190, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18048fa87:;
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_18048f900)

// FUNCTION: MAIN 0x18048faa0
extern "C" __declspec(safebuffers) void FUN_18048faa0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  rbx = rcx;
L_18048fac2:;
  rdx = (u32)(M32((rbx + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fac2;
  rcx = (u32)((s32)(s8)M8((rbx + 0x159)));
  M64((rsp + 0x98)) = (u64)(rsi);
  M64((rsp + 0xa0)) = (u64)(rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048fcaf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fe13;
  rcx = M64((rbx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18048d710, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048fe13;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180312560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf0));
  rdx = (u32)((u32)0x6u);
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_180312550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x1u);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r8 = (u32)((rdx + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180198670, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18048d700, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048fb7d;
  M32((rbx + 0x156)) = (u32)((u32)0x3u);
  goto L_18048fc86;
L_18048fb7d:;
  rax = M64((rbx + 0xf8));
  rsi = (u32)((u32)0xau);
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  rcx = M64((rax + 0x10f0));
  rax = (u32)(M8((rcx + 0x34)));
  rcx = (u64)ext::DAT_1806b3c38;
  rdi = (u32)(M8((rax + rcx)));
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0x9u) & 31; rdi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf0));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  rax = M64((rcx));
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xf8));
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c80));
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  rax = M64((r9 + 0x10f0));
  rcx = (u32)(M8((rax + 0x34)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = (u32)(M16((rsp + rcx * 4 + 0x50)));
  rdx = (u32)((rax + 0x3));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (u32)((u8)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1804816b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x6u);
  M8((rbx + 0x154)) = (u8)((u8)0x0u);
  M32((rbx + 0x156)) = (u32)((u32)0x202u);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x150)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18048fc86;
  M8((rbx + 0xe0)) = (u8)(M8((rbx + 0xe0)) + 1);
  { u8 a_ = M8((rbx + 0xe0)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_18048fc86;
  rcx = (u32)((u32)0x6u);
  M8((rbx + 0xe0)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0x158)) = (u16)((u16)0x3u);
L_18048fc86:;
L_18048fc90:;
  rdx = (u32)(M32((rbx + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fc90;
  goto L_18048fe13;
L_18048fcaf:;
L_18048fcc0:;
  rdx = (u32)(M32((rbx + 0x10c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x10c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048fcc0;
  rcx = M64((rbx + 0xf0));
  M8((rbx + 0x159)) = (u8)(M8((rbx + 0x159)) + 1);
  { u64 v_ = LIFT_CALL(ext::FUN_18048da60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18048da60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xf0));
  rcx = M64((rbx + 0xf8));
  rdx = M64((rdx + 0xa8));
  rcx = M64((rcx + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xf0));
  rcx = M64((rbx + 0xf8));
  rdx = rdx + (u64)0xb0ull;
  rcx = rcx + (u64)0xb0ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rbx + 0xf8));
  rcx = (u64)ext::DAT_180b4dff0;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_1806b3c80));
  _mm_storeu_ps(MF((rsp + 0x60)), xmm0);
  rax = M64((r9 + 0x10f0));
  rdi = (u32)(M8((rax + 0x34)));
  rax = (u32)((u32)rax ^ (u32)rax);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  M32((rsp + 0x20)) = (u32)((u32)rax);
  r8 = (u32)(M16((rsp + rdi * 4 + 0x60)));
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6ac40));
  rsi = (u32)((u32)0xau);
  { u32 a_ = (u32)rsi; u8 c_ = ((u8)rcx & 31); u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  rcx = (u64)ext::DAT_1806b3c38;
  rdi = (u32)(M8((rdi + rcx)));
  { u32 a_ = (u32)rdi; u8 n_ = (u8)((u8)0x9u) & 31; rdi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rsi = (u32)(r_); }
  { u32 a_ = (u32)rdi; u8 c_ = 16; u32 r_ = (u32)(a_ << c_); rdi = (u32)(r_); }
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)rsi);
  rdx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180182470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xf0));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  rdx = (u32)((r9 + 0x7));
  rcx = (u32)((rdx - 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180312550, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180312560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804816b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x154)) = (u8)((u8)0x1u);
L_18048fe13:;
  rcx = M64((rbx + 0xf0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x8u);
  r8 = (u32)((rdx - 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180404760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0xa0));
  rsi = M64((rsp + 0x98));
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048faa0)

// FUNCTION: MAIN 0x18048fe70
extern "C" __declspec(safebuffers) void FUN_18048fe70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)M8((rdi + 0x157)));
  rcx = (u32)((u32)r8);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ff80;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048fef5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048ffbc;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ffbc;
  rcx = (u32)((u32)0x6u);
  M64((rsp + 0x30)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180145fc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x156)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180311800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180304c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x120);
  rdx = (u32)((u32)0x6u);
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rax + 0xa0)) = (u64)(rbx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048fef5:;
  rdx = (u32)((s32)(s8)M8((rdi + 0x158)));
  rcx = (u32)((u32)rdx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18048ff69;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18048ff44;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048ffbc;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804900b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x88)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048ffbc;
  M8((rdi + 0x157)) = (u8)(M8((rdi + 0x157)) + 1);
  M16((rdi + 0x158)) = (u16)((u16)0x0u);
  M32((rdi + 0x88)) = (u32)((u32)0x0u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048ff44:;
  r8 = (r8 & ~0xffull) | (u8)((u8)r8 + 1);
  M32((rdi + 0x88)) = (u32)((u32)0x1u);
  rcx = (rdi + 0x90);
  M8((rdi + 0x157)) = (u8)((u8)r8);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180490b70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18048ff69:;
  { u8 a_ = M8((rdi + 0x159)), b_ = (u8)F6LN30(); u8 r_ = (u8)(a_ - b_); zf = (b_ != 0 && r_ == 0); M8((rdi + 0x159)) = (u8)(r_); }   // F6: fishing 50-frame intro countdown at 30 Hz
  if (!zf) goto L_18048ffbc;
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx + 1);
  M8((rdi + 0x158)) = (u8)((u8)rdx);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048ff80:;
  rax = (u32)((u32)0xe02u);
  { u16 a_ = M16((u64)ext::DAT_180b6b240), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18048ffb5;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x368)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18048ffb5;
  M8((rdi + 0x157)) = (u8)((u8)0x1u);
  M8((rdi + 0x159)) = (u8)((u8)0x32u);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18048ffb5:;
  M8((rdi + 0x157)) = (u8)((u8)0x2u);
L_18048ffbc:;
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18048fe70)

// FUNCTION: MAIN 0x18048ffd0
extern "C" __declspec(safebuffers) void FUN_18048ffd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  if (!F6LTick30()) { LIFT_RET }   // F6: fishing 9-frame ripple spawn at 30 Hz
  rsp = rsp - (u64)0x58ull;
  M8((rcx + 0x155)) = (u8)(M8((rcx + 0x155)) + 1);
  { u8 a_ = M8((rcx + 0x155)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); zf = r_ == 0; sf = (u8)(r_ >> 7); }
  if ((zf | (sf != of))) goto L_1804900a3;
  rax = M64((rcx + 0xf0));
  M8((rcx + 0x155)) = (u8)((u8)0x0u);
  rcx = (rsp + 0x30);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_load_ss(MF((rax + 0x88)));
  xmm2 = _mm_load_ss(MF((rax + 0x84)));
  xmm1 = _mm_load_ss(MF((rax + 0x80)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u32)((u32)0xe02u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180490046;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067cac8));
  goto L_180490076;
L_180490046:;
  rcx = (u32)((u32)0xe03u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049005a;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3c58));
  goto L_180490076;
L_18049005a:;
  rcx = (u32)((u32)0xe04u);
  { u16 a_ = (u16)rax, b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18049006e;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3c54));
  goto L_180490076;
L_18049006e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b3c5c));
L_180490076:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0x1u);
  r9 = (rsp + 0x30);
  _mm_store_ss(MF((rsp + 0x34)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = (u32)((r8 + 0x2));
  rcx = (u32)((rdx - 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1804900a3:;
  rsp = rsp + (u64)0x58ull;
  LIFT_RET
}
LIFT_STUB(FUN_18048ffd0)
