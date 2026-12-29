#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_1805bbbf0[]; extern u8 DAT_1805bd790[]; extern u8 DAT_1805bd840[]; extern u8 DAT_1805bda70[]; extern u8 DAT_1805bdc00[]; extern u8 DAT_1805be5c0[]; extern u8 DAT_1805be6c0[]; extern u8 DAT_1805c1130[]; extern u8 DAT_1805c11b0[]; extern u8 DAT_1805c19f0[]; extern u8 DAT_1805c2550[]; extern u8 DAT_1805c2800[]; extern u8 DAT_1805c2880[]; extern u8 DAT_1805c2aa0[]; extern u8 DAT_1805c2ce0[]; extern u8 DAT_1805c3000[]; extern u8 DAT_1805c3130[]; extern u8 DAT_1805c3230[]; extern u8 DAT_1805c3350[]; extern u8 DAT_1805c35c0[]; extern u8 DAT_1805c3930[]; extern u8 DAT_1805c39d0[]; extern u8 DAT_1805c3bb0[]; extern u8 DAT_1805c3dc0[]; extern u8 DAT_1805c3ee0[]; extern u8 DAT_1805c3ff0[]; extern u8 DAT_1805c4a90[]; extern u8 DAT_1805c4ab8[]; extern u8 DAT_1805c50f0[]; extern u8 DAT_1805c5100[]; extern u8 DAT_1805c5110[]; extern u8 DAT_1805c5714[]; extern u8 DAT_1805c5734[]; extern u8 DAT_1805c584c[]; extern u8 DAT_1805c9718[]; extern u8 DAT_1805ca264[]; extern u8 DAT_1805ca820[]; extern u8 DAT_1805cb2ac[]; extern u8 DAT_1805cfb20[]; extern u8 DAT_180670660[]; extern u8 DAT_180670668[]; extern u8 DAT_1806706a8[]; extern u8 DAT_1806707f8[]; extern u8 DAT_1806708b8[]; extern u8 DAT_180670d88[]; extern u8 DAT_180670d98[]; extern u8 DAT_180670da0[]; extern u8 DAT_180670db8[]; extern u8 DAT_180670dc0[]; extern u8 DAT_180670de8[]; extern u8 DAT_180670df0[]; extern u8 DAT_180670df8[]; extern u8 DAT_180670e00[]; extern u8 DAT_180671248[]; extern u8 DAT_180671350[]; extern u8 DAT_180671360[]; extern u8 DAT_180671370[]; extern u8 DAT_180671378[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e04[]; extern u8 DAT_180671e08[]; extern u8 DAT_180671e0c[]; extern u8 DAT_180671e10[]; extern u8 DAT_180671e14[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e1c[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180671e7c[]; extern u8 DAT_180672928[]; extern u8 DAT_18067292c[]; extern u8 DAT_180672934[]; extern u8 DAT_180672938[]; extern u8 DAT_18067293c[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672c28[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f5c[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806753d4[]; extern u8 DAT_180675410[]; extern u8 DAT_1806757f4[]; extern u8 DAT_1806757f8[]; extern u8 DAT_180675a30[]; extern u8 DAT_180675a44[]; extern u8 DAT_180675a78[]; extern u8 DAT_180675a7c[]; extern u8 DAT_180675a84[]; extern u8 DAT_180675a88[]; extern u8 DAT_180675a9c[]; extern u8 DAT_180675aa0[]; extern u8 DAT_180675aa8[]; extern u8 DAT_180675ab0[]; extern u8 DAT_180675ab8[]; extern u8 DAT_180675abc[]; extern u8 DAT_180675ac0[]; extern u8 DAT_180675ac4[]; extern u8 DAT_180675ac8[]; extern u8 DAT_180675acc[]; extern u8 DAT_180675adc[]; extern u8 DAT_180675b34[]; extern u8 DAT_1806775f0[]; extern u8 DAT_1806777cc[]; extern u8 DAT_180678020[]; extern u8 DAT_180678024[]; extern u8 DAT_18067807c[]; extern u8 DAT_180678080[]; extern u8 DAT_18067832c[]; extern u8 DAT_1806784c8[]; extern u8 DAT_180679960[]; extern u8 DAT_1806799b4[]; extern u8 DAT_1806799c4[]; extern u8 DAT_1806799c8[]; extern u8 DAT_1806799d4[]; extern u8 DAT_180679b88[]; extern u8 DAT_180679c04[]; extern u8 DAT_180679c0c[]; extern u8 DAT_180679c14[]; extern u8 DAT_180679c30[]; extern u8 DAT_180679c34[]; extern u8 DAT_180679c40[]; extern u8 DAT_180679c68[]; extern u8 DAT_180679c74[]; extern u8 DAT_180679c7c[]; extern u8 DAT_180679c84[]; extern u8 DAT_180679c90[]; extern u8 DAT_180679cc8[]; extern u8 DAT_180679ef0[]; extern u8 DAT_180679f08[]; extern u8 DAT_18067a158[]; extern u8 DAT_18067ae28[]; extern u8 DAT_18067d288[]; extern u8 DAT_18067d594[]; extern u8 DAT_18067d598[]; extern u8 DAT_18067d5a8[]; extern u8 DAT_18067d690[]; extern u8 DAT_18067e504[]; extern u8 DAT_18067ec94[]; extern u8 DAT_18067f3fc[]; extern u8 DAT_18067f8b0[]; extern u8 DAT_18067f8b8[]; extern u8 DAT_18067f8bc[]; extern u8 DAT_18067fd4c[]; extern u8 DAT_1806800cc[]; extern u8 DAT_1806800d0[]; extern u8 DAT_1806800d4[]; extern u8 DAT_1806800f4[]; extern u8 DAT_1806800fc[]; extern u8 DAT_180680e78[]; extern u8 DAT_180681704[]; extern u8 DAT_180681e00[]; extern u8 DAT_1806827a4[]; extern u8 DAT_1806827d0[]; extern u8 DAT_1806831bc[]; extern u8 DAT_180685c30[]; extern u8 DAT_180687710[]; extern u8 DAT_180687b34[]; extern u8 DAT_180687b38[]; extern u8 DAT_1806b4090[]; extern u8 DAT_1806b42ac[]; extern u8 DAT_1806b44f8[]; extern u8 DAT_1806b4794[]; extern u8 DAT_1806b48b0[]; extern u8 DAT_1806bc200[]; extern u8 DAT_1806bc204[]; extern u8 DAT_1806bc22c[]; extern u8 DAT_1806bc244[]; extern u8 DAT_1806bc25c[]; extern u8 DAT_1806bc26c[]; extern u8 DAT_1806bc274[]; extern u8 DAT_1806bc278[]; extern u8 DAT_1806bc470[]; extern u8 DAT_1806bc474[]; extern u8 DAT_1806bc478[]; extern u8 DAT_1806bc47c[]; extern u8 DAT_1806bc480[]; extern u8 DAT_1806bc488[]; extern u8 DAT_1806bc490[]; extern u8 DAT_1806bc49c[]; extern u8 DAT_1806bc4a0[]; extern u8 DAT_180799b50[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807a8cb0[]; extern u8 DAT_1807a9040[]; extern u8 DAT_1807a9c20[]; extern u8 DAT_1807ab210[]; extern u8 DAT_1807ccec0[]; extern u8 DAT_1807cd2e0[]; extern u8 DAT_1807cd380[]; extern u8 DAT_1807cd520[]; extern u8 DAT_1807cd6d0[]; extern u8 DAT_1807cd8f0[]; extern u8 DAT_1807cd9d0[]; extern u8 DAT_1807cda20[]; extern u8 DAT_1807cda24[]; extern u8 DAT_1807cda28[]; extern u8 DAT_1807cda2c[]; extern u8 DAT_1807cda30[]; extern u8 DAT_1807cda34[]; extern u8 DAT_1807cda38[]; extern u8 DAT_1807cda3c[]; extern u8 DAT_1807cda40[]; extern u8 DAT_1807cda44[]; extern u8 DAT_1807cda48[]; extern u8 DAT_1807cda4c[]; extern u8 DAT_1807cda50[]; extern u8 DAT_1807cda54[]; extern u8 DAT_1807cda58[]; extern u8 DAT_1807cda60[]; extern u8 DAT_1807cda88[]; extern u8 DAT_1807cda8c[]; extern u8 DAT_1807cda90[]; extern u8 DAT_1807cda94[]; extern u8 DAT_1807cda98[]; extern u8 DAT_1807cda9c[]; extern u8 DAT_1807cdaa0[]; extern u8 DAT_1807cdaa4[]; extern u8 DAT_1807cdaa8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1808909c0[]; extern u8 DAT_1809a93c0[]; extern u8 DAT_1809c6c18[]; extern u8 DAT_1809c8724[]; extern u8 DAT_1809ced58[]; extern u8 DAT_1809ced68[]; extern u8 DAT_180af75a0[]; extern u8 DAT_180af7ee0[]; extern u8 DAT_180b205c0[]; extern u8 DAT_180b321c0[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4eb38[]; extern u8 DAT_180b65ed0[]; extern u8 DAT_180b661e0[]; extern u8 DAT_180b664ca[]; extern u8 DAT_180b66574[]; extern u8 DAT_180b6a9b0[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6acc4[]; extern u8 DAT_180b6b238[]; extern u8 DAT_180b6b240[]; extern u8 DAT_180b6b248[]; extern u8 DAT_180b6b2a0[]; extern u8 DAT_180b6b2a4[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180b6b2b8[]; extern u8 DAT_180b6b2bc[]; extern u8 DAT_180b6b2be[]; extern u8 DAT_180b6b2c0[]; extern u8 DAT_180b6b2c4[]; extern u8 DAT_180b6b2d0[]; extern u8 DAT_180b741c8[]; extern u8 DAT_180b741d0[]; extern u8 DAT_180b741d8[]; extern u8 DAT_180b741e0[]; extern u8 DAT_180b741f0[]; extern u8 DAT_180b74200[]; extern u8 DAT_180b74270[]; void FUN_180135400(); void FUN_18013f2e0(); void FUN_180151aa0(); void FUN_180152200(); void FUN_180166ef0(); void FUN_180166f40(); void FUN_180167110(); void FUN_1801674c0(); void FUN_180168f50(); void FUN_1801690c0(); void FUN_1801695a0(); void FUN_180170600(); void FUN_180170650(); void FUN_180170830(); void FUN_18018e9b0(); void FUN_1801983c0(); void FUN_180198670(); void FUN_1801989f0(); void FUN_1801993f0(); void FUN_180199500(); void FUN_18019c730(); void FUN_1801b19e0(); void FUN_1801bce70(); void FUN_1801bd200(); void FUN_1801bd580(); void FUN_1801bde90(); void FUN_1801c8a20(); void FUN_1801c9150(); void FUN_1801c9460(); void FUN_18020c9d0(); void FUN_18020cf90(); void FUN_18020cfd0(); void FUN_18020d150(); void FUN_18020e210(); void FUN_18020e320(); void FUN_18020ea30(); void FUN_18020f830(); void FUN_18022a4c0(); void FUN_180234320(); void FUN_180238800(); void FUN_180238840(); void FUN_180238bc0(); void FUN_180238d80(); void FUN_180238f20(); void FUN_180238fd0(); void FUN_180239010(); void FUN_180239080(); void FUN_180239420(); void FUN_180239590(); void FUN_180239b40(); void FUN_180239e70(); void FUN_18023a1a0(); void FUN_18023a660(); void FUN_1802da050(); void FUN_1802da3d0(); void FUN_1802da3f0(); void FUN_1802db310(); void FUN_1802dbac0(); void FUN_1802dc7b0(); void FUN_1802dd1a0(); void FUN_1802ddb80(); void FUN_1802df720(); void FUN_1802dfe00(); void FUN_180305120(); void FUN_1803055a0(); void FUN_18030f7b0(); void FUN_18030fb60(); void FUN_180320cf0(); void FUN_18032dcc0(); void FUN_1803a4a60(); void FUN_1803a4c30(); void FUN_1803a4c40(); void FUN_1803ce0d0(); void FUN_1803ce890(); void FUN_1803de5b0(); void FUN_1803e2a90(); void FUN_1803e2b50(); void FUN_1803e7e70(); void FUN_1803eb7a0(); void FUN_1803ed0e0(); void FUN_1803ef3c0(); void FUN_1803f0110(); void FUN_1803f0650(); void FUN_1803f0c10(); void FUN_1803f1e20(); void FUN_1803f2230(); void FUN_1803f2ae0(); void FUN_1803f30b0(); void FUN_1803f3170(); void FUN_1803f3380(); void FUN_1803f35f0(); void FUN_1803f3640(); void FUN_1803f3970(); void FUN_1803f3bc0(); void FUN_1803f46b0(); void FUN_1803f4900(); void FUN_1803f5170(); void FUN_1803f5430(); void FUN_1803f5e80(); void FUN_1803fc240(); void FUN_180403d40(); void FUN_180404440(); void FUN_180404520(); void FUN_180404820(); void FUN_1804049b0(); void FUN_1804049d0(); void FUN_1804049f0(); void FUN_180404a00(); void FUN_1804379a0(); void FUN_180439d60(); void FUN_180439e90(); void FUN_18044ae30(); void FUN_18044c200(); void FUN_18044e3c0(); void FUN_18044e470(); void FUN_18044ea00(); void FUN_18044ea60(); void FUN_1804561c0(); void FUN_1804561d0(); void FUN_180456520(); void FUN_180456750(); void FUN_1804567c0(); void FUN_18045ae60(); void FUN_1804638b0(); void FUN_1804643b0(); void FUN_18047f800(); void FUN_180480a70(); void FUN_180480b00(); void FUN_180481a10(); void FUN_180481cc0(); void FUN_180482240(); void FUN_1804822a0(); void FUN_18048bc40(); void FUN_18048c8c0(); void FUN_18048c8e0(); void FUN_18048c8f0(); void FUN_180496500(); void FUN_180496e90(); void FUN_1804afcf0(); void FUN_1804b9c80(); void FUN_1804ba080(); void FUN_1805bb650(); void FUN_1805bba00(); void FUN_1805bd790(); void FUN_1805bd840(); void FUN_1805bda70(); void FUN_1805bdc00(); void FUN_1805be960(); void FUN_1805c02e0(); void FUN_1805c1880(); void FUN_1805c1b80(); void FUN_1805c1c20(); void FUN_1805c1cc0(); void FUN_1805c1de0(); void FUN_1805c1e80(); void FUN_1805c1f60(); void FUN_1805c20e0(); void FUN_1805c2180(); void FUN_1805c2250(); void FUN_1805c2550(); void FUN_1805c2800(); void FUN_1805c2880(); void FUN_1805c2aa0(); void FUN_1805c5890(); void FUN_1805c58c0(); void FUN_1805cba30(); void FUN_1805cbad0(); void FUN_1805cc240(); void FUN_1805cc3e0(); void FUN_1805ccd90(); void FUN_1805ccec0(); void FUN_1805ccf70(); void FUN_1805cd1f0(); void FUN_1805cd3e0(); void FUN_1805cd430(); void FUN_1805cd610(); void FUN_1805cd690(); void FUN_1805cd760(); void FUN_1805cdaf0(); void FUN_1805cdba0(); void FUN_1805cfc80(); void FUN_1805cffa0(); void FUN_1805d0120(); void FUN_1805d0530(); void FUN_1805d07d0(); void FUN_1805d39a0(); void FUN_1805d3bb0(); void FUN_1805d4090(); void FUN_1805d4620(); void FUN_1805d4990(); void FUN_1805d4aa0(); void FUN_1805f59a0(); void FUN_1805f5a00(); void FUN_1805f5ae0(); void FUN_1805f7a70(); void FUN_1805f9950(); void FUN_1805f9c50(); void FUN_18065c8a0(); void FUN_18065d72a(); void FUN_18065d730(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x1805c00e0
extern "C" __declspec(safebuffers) void FUN_1805c00e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)0x1047u);
  rcx = (u32)(M32((rax + 0xadc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xbu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x1036u);
  rdi = (rdi & ~0xffffull) | (u16)(!cf ? (u16)rax : (u16)rdi);
  { u8 a_ = (u8)rcx, b_ = (u8)0x20u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0111;
  rdi = (u32)((rax + 0x28));
L_1805c0111:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805c02e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c0140:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0140;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805bd790;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3100000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18030fb60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803055a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c01d1;
L_1805c01b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803055a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c01b0;
L_1805c01d1:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  r9 = rbx;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rbx;
  rdx = (u32)((u16)rdi);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805bd790, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c00e0)

// FUNCTION: MAIN 0x1805c02e0
extern "C" __declspec(safebuffers) void FUN_1805c02e0_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  rbx = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0360;
L_1805c0330:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0330;
L_1805c0360:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0360;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1805bba00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c03b2;
L_1805c0390:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0390;
L_1805c03b2:;
  r8 = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((r8 + 0xadc)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0460;
L_1805c03e0:;
  rdx = (u32)(M32((r8 + 0xadc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xadc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c03e0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180305120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180320cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1805be960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xadc)), b_ = (u32)0x800u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0460;
  r8 = (u32)(M16((u64)ext::DAT_180b6b240));
  rcx = (u64)ext::DAT_180b4dff0;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c0460:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0460;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809ced68), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c04ee;
L_1805c04d0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809ced68), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c04d0;
L_1805c04ee:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c02e0)

// FUNCTION: MAIN 0x1805c0500
extern "C" __declspec(safebuffers) void FUN_1805c0500_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x198));
  M64((rsp + 0x58)) = (u64)(rcx);
  M32((rsp + 0x50)) = (u32)((u32)0xffffffffu);
L_1805c0520:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0520;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805bd840;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3100000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806800fc));
  r8 = (rsp + 0x50);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  rdx = (rsp + 0x58);
  _mm_store_ss(MF((rsp + 0x38)), xmm0);
  rcx = (u64)ext::DAT_180b661e0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  r9 = (u32)((u32)0x1u);
  _mm_store_ss(MF((rsp + 0x30)), xmm1);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  M8((rsp + 0x20)) = (u8)((u8)0x0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804822a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1015u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1805bd840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x48ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c0500)

// FUNCTION: MAIN 0x1805c05e0
extern "C" __declspec(safebuffers) void FUN_1805c05e0_lbody(LiftRegs *io_, const u64 *q_)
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
L_1805c05f0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax, b_ = (u32)0x42000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0610;
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0610;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0627;
L_1805c0610:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c05f0;
L_1805c0627:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x4650u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0xe10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8b0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  rcx = (u32)((u32)0x3u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rax + 0x1020)) = (u32)((u32)0x7u);
  M16((rax + 0x1024)) = (u16)((u16)rcx);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c06c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c06c0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c05e0)

// FUNCTION: MAIN 0x1805c0890
extern "C" __declspec(safebuffers) void FUN_1805c0890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x70ull;
  rcx = (u64)ext::DAT_1806b4794;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbp + 0xf));
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1005u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((rbp + 0x3c));
  rbx = (u32)((u16)rax);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805c097a;
L_1805c0950:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c0950;
L_1805c097a:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067ae28));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((u32)0x89au);
  { u64 v_ = LIFT_CALL(ext::FUN_1802db310, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d594;
  rsi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rbp);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rbp);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x40);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bc244));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc204));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bc22c));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18022a4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((u64)ext::DAT_180b6b238);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rax = M64((rsi));
  rbx = M64((rcx + rdx + 0xb8));
  rdi = M64((rcx + rdx + 0xc0));
  rbx = rbx + rdx;
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x504u);
  rdi = rdi + rdx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  M64((rsi + 0xf38)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((rax + 0x70)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsi + 0xf40)) = (u64)(rdi);
  rdx = rsi;
  M32((rsi + 0xf50)) = (u32)((u32)rbp);
  M32((rsi + 0xf48)) = (u32)((u32)rbp);
  M16((rsi + 0xf4c)) = (u16)((u16)rbp);
  M32((rsi + 0xf54)) = (u32)((u32)0x3f800000u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0ad1;
L_1805c0ab0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0ab0;
L_1805c0ad1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1006u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c0b11:;
  rdx = (u32)(M32((r8 + 0xae0)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xae0)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0b11;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bc244));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc200));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bc22c));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18022a4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x3cu);
  rcx = M64((rcx + 0x30));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x60)));
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c0890)

// FUNCTION: MAIN 0x1805c0e90
extern "C" __declspec(safebuffers) void FUN_1805c0e90_lbody(LiftRegs *io_, const u64 *q_)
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
L_1805c0ea0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0ea0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805bda70;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3100000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0f21;
L_1805c0f00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0f00;
L_1805c0f21:;
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1020u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805bda70, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c0e90)

// FUNCTION: MAIN 0x1805c0f50
extern "C" __declspec(safebuffers) void FUN_1805c0f50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
L_1805c0f60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1fu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0f60;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805bdc00;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3100000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c0ff1;
L_1805c0fd0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c0fd0;
L_1805c0ff1:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b661e0;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180482240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18030f7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x12b6)) = (u8)((u8)0x4u);
  rdx = (u32)((u32)0x1001u);
  rax = M64((u64)ext::DAT_180b6b2d0);
  r9 = rbx;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rbx;
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3640, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rax);
  rdi = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_1805c107a;
L_1805c1050:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u16 a_ = (u16)rax, b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c1050;
L_1805c107a:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = rbx;
  rdx = (u32)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0x41fu);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x198u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  r9 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)rax);
  rdx = (u32)((rax + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_18044e3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1102:;
  rdx = (u32)(M32((rbx + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rbx + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1102;
  rbx = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805bdc00, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c0f50)

// FUNCTION: MAIN 0x1805c12b0
extern "C" __declspec(safebuffers) void FUN_1805c12b0_lbody(LiftRegs *io_, const u64 *q_)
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
L_1805c12c0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c12c0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c12f0:;
  rdx = (u32)(M32((r8 + 0x35c)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xcu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x35c)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c12f0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c1320:;
  rdx = (u32)(M32((r8 + 0xadc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xadc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1320;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c1350:;
  rdx = (u32)(M32((r8 + 0xadc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xadc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1350;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c1380:;
  rdx = (u32)(M32((r8 + 0xadc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x15u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xadc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1380;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c13b0:;
  rdx = (u32)(M32((r8 + 0xadc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x14u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xadc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c13b0;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c13e0:;
  rdx = (u32)(M32((r8 + 0xadc)));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx & (u32)0xfffffffbu);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xadc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c13e0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x18u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b741c8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  M64((u64)ext::DAT_180b741d0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807cd2e0;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807ccec0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805bbbf0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180799b50;
  rdi = (u32)((u32)0x1u);
  rbx = (u32)(M32((rax + 0x364)));
  { u32 a_ = (u32)rbx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx & (u32)0x2u);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rdi : (u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdi);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((rdi + 0x1));
  rcx = (u64)ext::DAT_180799b50;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((rdi + 0x2));
  rcx = (u64)ext::DAT_180799b50;
  r8 = (r8 & ~0xffull) | (u8)((u8)(!zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xae0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c152f;
  { u32 a_ = M32((rax + 0xafc)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c152f;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x198));
  { u64 v_ = LIFT_CALL(ext::FUN_1805bb650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805c152f:;
  rdx = (u32)(M32((rax + 0x364)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u32 a_ = (u32)rdx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  r8 = (u32)((u32)rdi);
  rdx = (rdx & ~0xffull) | (u8)(~(u8)rdx);
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x2u);
  rdx = (u32)(M32((rax + 0x984)));
  { u32 a_ = (u32)rdx; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)rdx & (u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ae30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6acc4));
  r8 = (u32)((u32)0x305u);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c15aa;
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c15aa;
L_1805c1590:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1590;
L_1805c15aa:;
  rax = M64((u64)ext::DAT_1807a8cb0);
  M32((rax + 0x120)) = (u32)(M32((rax + 0x120)) | (u32)0x8u);
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 6; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1700;
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u32)(M32((rax + 0xadc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c1604;
  rcx = (u32)((u32)0x3c0001u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805c11b0;
  goto L_1805c16e9;
L_1805c1604:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c1635;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c1635;
  rcx = (u32)((u32)0x3c0003u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805c1130;
  goto L_1805c16e9;
L_1805c1635:;
  { u16 a_ = M16((u64)ext::DAT_180b6b248), b_ = (u16)r8; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1700;
L_1805c1650:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c166c;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  goto L_1805c1650;
L_1805c166c:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0x9bc)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c16d3;
  { u32 a_ = M32((rax + 0xae0)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805c16d3;
  rcx = (u32)((u32)0x3c0020u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_180135400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805be6c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c16d3:;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805be5c0;
L_1805c16e9:;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1700:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xae0)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c174c;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rsp + 0x30);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bc244));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc200));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bc22c));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18022a4c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c174c:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c12b0)

// FUNCTION: MAIN 0x1805c1790
extern "C" __declspec(safebuffers) void FUN_1805c1790_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((rcx));
  rbx = (u32)((u32)r8);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x41fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c17fc;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65ed0;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  { u32 a_ = (u32)rbx, b_ = (u32)0x26u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c17d4;
  { u32 a_ = (u32)rbx, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c17fc;
  rdx = (u32)((rbx - 0x20));
  rcx = rax;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18032dcc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c17d4:;
L_1805c17e0:;
  rdx = (u32)(M32((r8 + 0x11e8)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0x11e8)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c17e0;
L_1805c17fc:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c1790)

// FUNCTION: MAIN 0x1805c1880
extern "C" __declspec(safebuffers) void FUN_1805c1880_lbody(LiftRegs *io_, const u64 *q_)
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
  rbx = (u32)((u32)rcx);
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c18ca;
L_1805c1890:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x17u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1890;
L_1805c18b0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c18b0;
L_1805c18ca:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1805c19a0;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1805c1980;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rbx = (u32)(r_); }
  if (zf) goto L_1805c1940;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c19e4;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1920:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1920;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c1940:;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1960:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1960;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c1980:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1980;
  goto L_1805c19ba;
L_1805c19a0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c19a0;
L_1805c19ba:;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805c3ee0;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c19e4:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c1880)

// FUNCTION: MAIN 0x1805c1a50
extern "C" __declspec(safebuffers) void FUN_1805c1a50_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c1a70:;
  rdx = (u32)(M32((r8 + 0xafc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xafc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1a70;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c1aa0:;
  rdx = (u32)(M32((r8 + 0xafc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x18u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xafc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1aa0;
L_1805c1ac0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1ac0;
L_1805c1ae0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1ae0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1b30:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1b30;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805c3000;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c1a50)

// FUNCTION: MAIN 0x1805c1cc0
extern "C" __declspec(safebuffers) void FUN_1805c1cc0_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1ce3;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c1ce3:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xafc)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1d34;
  M64((rsp + 0x20)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805c3130;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c1d34:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4u);
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1d91;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1d70:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1d70;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c1d91:;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1db0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1db0;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c1cc0)

// FUNCTION: MAIN 0x1805c1e80
extern "C" __declspec(safebuffers) void FUN_1805c1e80_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1ea3;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c1ea3:;
  rax = M64((u64)ext::DAT_180b205c0);
  M64((rsp + 0x20)) = (u64)(rbx);
  rcx = (u32)(M32((rax + 0xafc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x16u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c1ed3;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805c39d0;
  goto L_1805c1f39;
L_1805c1ed3:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805c1efd;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1efd;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1805c3930;
  goto L_1805c1f39;
L_1805c1efd:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c1f11:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1du) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c1f11;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805c3ee0;
L_1805c1f39:;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c1e80)

// FUNCTION: MAIN 0x1805c2010
extern "C" __declspec(safebuffers) void FUN_1805c2010_lbody(LiftRegs *io_, const u64 *q_)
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
L_1805c2020:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2020;
L_1805c2040:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2040;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xbu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c2090:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2090;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805c3350;
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c2010)

// FUNCTION: MAIN 0x1805c2180
extern "C" __declspec(safebuffers) void FUN_1805c2180_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c2197;
L_1805c2190:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c2197:;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2190;
  { u32 a_ = (u32)rcx; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2190;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 4; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2190;
  { u32 a_ = (u32)rcx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2190;
  rax = (u32)(M32((u64)ext::DAT_180b6b2bc));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2190;
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c2190;
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180403d40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2190;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xafc)), b_ = (u32)0x400000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2207;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c20e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c2207:;
  M64((rsp + 0x20)) = (u64)(rbx);
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805c3bb0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c2180)

// FUNCTION: MAIN 0x1805c2250
extern "C" __declspec(safebuffers) void FUN_1805c2250_lbody(LiftRegs *io_, const u64 *q_)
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
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x10));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2275;
L_1805c226e:;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1805c2275:;
  rax = M64((u64)ext::DAT_180b205c0);
  { u32 a_ = M32((rax + 0xafc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c226e;
  rcx = (u32)((u32)0x3d0001u);
  M64((rsp + 0x20)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805c3ff0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c2250)

// FUNCTION: MAIN 0x1805c22d0
extern "C" __declspec(safebuffers) void FUN_1805c22d0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdx = (u32)((rbp + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rbx = (u64)ext::DAT_1807cd380;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rbp + 0x12));
  rbx = zf ? rbp : rbx;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdi = (u64)ext::DAT_1807cd520;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rdx = (u32)((rbp + 0x13));
  rdi = zf ? rbx : rdi;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2357;
  rdi = (u64)ext::DAT_1807cd6d0;
  goto L_1805c235c;
L_1805c2357:;
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2394;
L_1805c235c:;
  rax = (u32)(M32((rdi)));
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c2394;
L_1805c2370:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2394;
  rax = (u32)(M32((rdi + 0x1c)));
  rdi = rdi + (u64)0x1cull;
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2370;
L_1805c2394:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rsi = M64((rax + 0x1458));
  { u64 a_ = rdi, b_ = rdi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2473;
  xmm3 = _mm_load_ss(MF((rdi + 0xc)));
  rcx = (rsp + 0x50);
  xmm2 = _mm_load_ss(MF((rdi + 0x8)));
  xmm1 = _mm_load_ss(MF((rdi + 0x4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((rdi + 0x18)));
  rcx = (rsp + 0x30);
  xmm2 = _mm_load_ss(MF((rdi + 0x14)));
  xmm1 = _mm_load_ss(MF((rdi + 0x10)));
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x30)));
  xmm1 = _mm_load_ss(MF((rsp + 0x38)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((rsp + 0x50))));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsp + 0x58))));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_180b741d8);
  xmm6 = xmm0;
  rax = M64((rbx));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2447;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a4c40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_180b741d8);
  M64((rbx)) = (u64)(rdi);
  goto L_1805c2499;
L_1805c2447:;
  { u64 a_ = rax, b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c2499;
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a4a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_180b741d8);
  M64((rbx)) = (u64)(rdi);
  goto L_1805c2499;
L_1805c2473:;
  rbx = M64((u64)ext::DAT_180b741d8);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e7c));
  { u64 a_ = M64((rbx)), b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c2499;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803a4c30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_180b741d8);
  M64((rbx)) = (u64)(rbp);
L_1805c2499:;
  xmm6 = _mm_sub_ss(xmm6, _mm_load_ss(MF((rbx + 0x8))));
  xmm0 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067fd4c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805c24c2;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180679c34));
  xmm0 = _mm_min_ss(xmm0, xmm1);
L_1805c24c2:;
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x8))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180687b38));
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067807c));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rbx + 0x8)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b741d8);
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  xmm2 = _mm_load_ss(MF((rax + 0x8)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801bde90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801983c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c22d0)

// FUNCTION: MAIN 0x1805c2c10
extern "C" __declspec(safebuffers) void FUN_1805c2c10_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r9 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2c74;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x7u);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c2c74:;
  rdx = (u32)((u32)0xau);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2c9a;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0xau);
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2230, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c2c9a:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1f60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1c20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1de0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c2180, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2cd9;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c2250, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c2cd9:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c2c10)

// FUNCTION: MAIN 0x1805c2ce0
extern "C" __declspec(safebuffers) void FUN_1805c2ce0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x50ull;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  rcx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d594;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18067d598;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806b4090));
  rdx = rbx;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bc274));
  rsi = rax;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806bc25c));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc26c));
  rcx = M64((u64)ext::DAT_1807a8cb0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180af7ee0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f46b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c2dc2;
L_1805c2da0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2da0;
L_1805c2dc2:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805c2550;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3110000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1015u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1016u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2ed1;
L_1805c2eb0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c2eb0;
L_1805c2ed1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1017u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1018u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)rbx);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1019u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u64 v_ = LIFT_CALL(ext::FUN_180439d60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c2fe1;
L_1805c2fc0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rcx + 0x25)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c2fc0;
L_1805c2fe1:;
  { u64 v_ = LIFT_CALL(ext::FUN_180439e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x60));
  rsi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c2550, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c2ce0)

// FUNCTION: MAIN 0x1805c3000
extern "C" __declspec(safebuffers) void FUN_1805c3000_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3062;
L_1805c3040:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3040;
L_1805c3062:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3062;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c30d2;
L_1805c30b0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c30b0;
L_1805c30d2:;
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1805c39d0;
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
LIFT_STUB(FUN_1805c3000)

// FUNCTION: MAIN 0x1805c3130
extern "C" __declspec(safebuffers) void FUN_1805c3130_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u64)ext::DAT_1805c3230;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3110000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c31a1;
L_1805c3180:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3180;
L_1805c31a1:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1011u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rax = M64((rbx + 0x20));
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((rax + 0x8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rbx + 0x30));
  rdi = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0x18));
  rcx = (u64)ext::DAT_1805c3230;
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
LIFT_STUB(FUN_1805c3130)

// FUNCTION: MAIN 0x1805c3350
extern "C" __declspec(safebuffers) void FUN_1805c3350_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x58ull;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c33b2;
L_1805c3390:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3390;
L_1805c33b2:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1cu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c33b2;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b4794;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c3452;
L_1805c3430:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9c20);
  { u8 a_ = M8((rax + 0x25)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3430;
L_1805c3452:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805c2800;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3110000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c34b1;
L_1805c3490:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3490;
L_1805c34b1:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_180481cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0xfu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x100fu);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b42ac;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x30)) = (u8)((u8)0x0u);
  rcx = (u64)ext::DAT_180b661e0;
  M32((rsp + 0x28)) = (u32)((u32)0x0u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180481a10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x1010u);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3591;
L_1805c3570:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b66574));
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3570;
L_1805c3591:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1eu);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x58ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c2800, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c3350)

// FUNCTION: MAIN 0x1805c3780
extern "C" __declspec(safebuffers) void FUN_1805c3780_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = M64((u64)ext::DAT_180b741d8);
  rbx = (u32)((u32)0x1003u);
  rcx = (u32)(M16((rax + 0xc)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1001u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c37ee;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c37ee;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c37b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c37b2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c37ee;
L_1805c37b2:;
  rbx = (u32)((u32)0x1009u);
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c37d0:;
  rdx = (u32)(M32((r8 + 0xafc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xafc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c37d0;
  goto L_1805c381c;
L_1805c37ee:;
  r8 = M64((u64)ext::DAT_180b205c0);
L_1805c3800:;
  rdx = (u32)(M32((r8 + 0xafc)));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((r8 + 0xafc)), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3800;
L_1805c381c:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u64)ext::DAT_1805c2880;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3110000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c2880, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c3780)

// FUNCTION: MAIN 0x1805c3930
extern "C" __declspec(safebuffers) void FUN_1805c3930_lbody(LiftRegs *io_, const u64 *q_)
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
  r8 = (u64)ext::DAT_1805c2aa0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3110000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3991;
L_1805c3970:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3970;
L_1805c3991:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c9460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6b2d0);
  rdx = (u32)((u32)0x101au);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M64((rsp + 0x20)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f35f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c2aa0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c3930)

// FUNCTION: MAIN 0x1805c39d0
extern "C" __declspec(safebuffers) void FUN_1805c39d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((u64)ext::DAT_180b205c0);
  rbx = (u32)((u32)0x1004u);
  rcx = (u32)(M32((rax + 0xafc)));
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1bu) & 31; cf = (u8)((a_ >> n_) & 1); }
  rax = (u32)((u32)0x1001u);
  rbx = (rbx & ~0xffffull) | (u16)(!cf ? (u16)rax : (u16)rbx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1au) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805c3a02;
  rbx = (u32)((rax + 0x6));
L_1805c3a02:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x19u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805c3a0d;
  rbx = (u32)((u32)0x100au);
L_1805c3a0d:;
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x17u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805c3a18;
  rbx = (u32)((u32)0x100cu);
L_1805c3a18:;
  rax = M64((u64)ext::DAT_180b741d8);
  r8 = (u64)ext::DAT_1805c35c0;
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rsp + 0x20)) = (u32)((u32)0x3110000u);
  M16((rax + 0xc)) = (u16)((u16)rbx);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3a81;
L_1805c3a60:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3a60;
L_1805c3a81:;
  rax = M64((u64)ext::DAT_180b6b2d0);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = M64((u64)ext::DAT_1807a8cb0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u16)rbx);
  M64((rsp + 0x20)) = (u64)(rax);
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
  rcx = (u64)ext::DAT_1805c35c0;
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
LIFT_STUB(FUN_1805c39d0)

// FUNCTION: MAIN 0x1805c3c50
extern "C" __declspec(safebuffers) void FUN_1805c3c50_lbody(LiftRegs *io_, const u64 *q_)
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
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  rbx = (u32)((u32)rcx);
  M32((rsp + 0x28)) = (u32)((u32)0x80ffffffu);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  r8 = (u32)((r9 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3cd0;
L_1805c3ca0:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809ced58;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3ca0;
L_1805c3cd0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3cd0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1805c1880, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3d22;
L_1805c3d00:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3d00;
L_1805c3d22:;
  r8 = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1cu) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3d22;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f2ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x30)) = (u32)((u32)0x1eu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffu);
  rcx = (u64)ext::DAT_1809ced58;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)0x80ffffffu);
  r8 = (u32)((r9 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_1803e2a90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809ced68), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c3dae;
L_1805c3d90:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_1809ced68), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3d90;
L_1805c3dae:;
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c3c50)

// FUNCTION: MAIN 0x1805c3ee0
extern "C" __declspec(safebuffers) void FUN_1805c3ee0_lbody(LiftRegs *io_, const u64 *q_)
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
L_1805c3ef0:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax, b_ = (u32)0x42000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3f10;
  { u32 a_ = (u32)rax; u8 c_ = 15; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3f10;
  { u32 a_ = M32((u64)ext::DAT_180b6b2c4), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c3f27;
L_1805c3f10:;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x1u);
  rcx = M64((rcx + 0x30));
  { u64 v_ = LIFT_CALL(ext::FUN_1804567c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c3ef0;
L_1805c3f27:;
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0x4650u);
  { u64 v_ = LIFT_CALL(ext::FUN_180404820, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  rdx = (u32)((u32)0xe10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067f8b0));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672c28));
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404520, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_1807a9040);
  rcx = (u32)((u32)0x3u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  M32((rax + 0x1020)) = (u32)((u32)0x7u);
  M16((rax + 0x1024)) = (u16)((u16)rcx);
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_1804049b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  { u64 v_ = LIFT_CALL(ext::FUN_180404440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c3fc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c3fc0;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rcx + 0x30));
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1804561d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c3ee0)

// FUNCTION: MAIN 0x1805c4010
extern "C" __declspec(safebuffers) void FUN_1805c4010_lbody(LiftRegs *io_, const u64 *q_)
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
L_1805c4020:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2a4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0xdu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2a4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4020;
  rcx = M64((u64)ext::DAT_180b205c0);
L_1805c4050:;
  r8 = (u32)(M32((rcx + 0x35c)));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0xcu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((rcx + 0x35c)), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4050;
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u32)((u32)0x10u);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f30b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b321c0;
  M64((u64)ext::DAT_180b741d8) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1804379a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1806b48b0;
  M64((u64)ext::DAT_180b741e0) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b19e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rcx = (u64)ext::DAT_180b6a9b0;
  rdx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1804afcf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_1807cd9d0;
  rcx = (u64)ext::DAT_180af7ee0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f0c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1807cd8f0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f5430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a8cb0);
  rdx = (u64)ext::DAT_1805c19f0;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_1803f1e20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rcx = (u64)ext::DAT_180799b50;
  rdi = (u32)((u32)0x1u);
  rbx = (u32)(M32((rax + 0x364)));
  { u32 a_ = (u32)rbx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (u32)((u32)rbx & (u32)0x2u);
  { u32 a_ = M32((rax + 0x984)), b_ = (u32)0x20000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rbx = (u32)(!zf ? (u32)rdi : (u32)rbx);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u64)ext::DAT_180799b50;
  rdx = (u32)((u32)rdi);
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((rdi + 0x1));
  rcx = (u64)ext::DAT_180799b50;
  r8 = (r8 & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_1801993f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdi + 0xf));
  { u64 v_ = LIFT_CALL(ext::FUN_1802dfe00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = M32((rax + 0x9dc)), b_ = (u32)0x40000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c428c;
  { u32 a_ = M32((rax + 0xafc)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4298;
L_1805c4190:;
  rdx = (u32)(M32((u64)ext::DAT_180b6acc4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x8u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6acc4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4190;
  rcx = (u32)((u32)0x3d0003u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x50u);
  { u64 v_ = LIFT_CALL(ext::FUN_180170830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2000u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x301u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3000u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x310u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2004u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0x311u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x3000u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf12u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2000u);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = (u32)((u32)0xf13u);
  { u64 v_ = LIFT_CALL(ext::FUN_18044c200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180151aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rdi);
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = rax;
  M64((rsp + 0x20)) = (u64)(rdi);
  rdx = (u32)((r9 + 0x2));
  r8 = (u32)((r9 + 0x1d));
  { u64 v_ = LIFT_CALL(ext::FUN_180152200, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((u64)ext::DAT_1807a8cb0);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f4900, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x20);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  rdx = (u64)ext::DAT_1805c2ce0;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ef3c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rax);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1803f3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b205c0);
L_1805c428c:;
  { u32 a_ = M32((rax + 0xafc)), b_ = (u32)0x10000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c42be;
L_1805c4298:;
  { u32 a_ = M32((rax + 0xd3c)), b_ = (u32)0x8000000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c42be;
  rax = M64((u64)ext::DAT_1807a8cb0);
  rcx = M64((rax + 0x198));
  rax = (u32)((u32)0x101au);
  M16((rcx + 0x10ba)) = (u16)((u16)rax);
L_1805c42be:;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rax = (u64)ext::DAT_1805c3dc0;
  M64((rsp + 0x28)) = (u64)(rdi);
  rcx = (u64)ext::DAT_180af75a0;
  rdx = (u32)((u32)0x200u);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 | (u32)0xffffffffu);
  { u64 v_ = LIFT_CALL(ext::FUN_1803ed0e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c4010)

// FUNCTION: MAIN 0x1805c4320
extern "C" __declspec(safebuffers) void FUN_1805c4320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0x88ull;
  rcx = (u32)((u32)rcx + (u32)0xfffffffbu);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm6);
  xmm6 = xmm1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x43u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c4a83;
  _mm_storeu_ps(MF((rsp + 0x60)), xmm7);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm9);
  rax = (s64)(s32)(u32)rcx;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm11);
  rax = (u32)(M8((rdx + rax + 0x5c4ab8 + ((u64)ext::DAT_1805c4ab8 - (u64)&__ImageBase - 0x5c4ab8))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x5c4a90 + ((u64)ext::DAT_1805c4a90 - (u64)&__ImageBase - 0x5c4a90))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5c4376: goto L_1805c4376; case 0x5c4397: goto L_1805c4397; case 0x5c43b8: goto L_1805c43b8; case 0x5c44a1: goto L_1805c44a1; case 0x5c45e5: goto L_1805c45e5; case 0x5c46e8: goto L_1805c46e8; case 0x5c47d4: goto L_1805c47d4; case 0x5c4904: goto L_1805c4904; case 0x5c49b0: goto L_1805c49b0; case 0x5c4a66: goto L_1805c4a66; default: LIFT_TRAP(); return; }
L_1805c4376:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) | (u32)0x2000u);
  goto L_1805c4a66;
L_1805c4397:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  M32((u64)ext::DAT_180b4eb38) = (u32)(M32((u64)ext::DAT_180b4eb38) & (u32)0xffffdfffu);
  goto L_1805c4a66;
L_1805c43b8:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805c43e4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c43e4;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x32u);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c43e4:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  if (cf) goto L_1805c441c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c441c;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x21u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c441c:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  if (cf) goto L_1805c4454;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4454;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x22u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4454:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c446d;
  if (!zf) goto L_1805c446d;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c446d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4483;
  if (!zf) goto L_1805c4483;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4483:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x22u);
  goto L_1805c4a61;
L_1805c44a1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  if (cf) goto L_1805c44e1;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c44e1;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x26u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c44e1:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  if (cf) goto L_1805c4519;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4519;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x27u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4519:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  if (cf) goto L_1805c4551;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4551;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x28u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4551:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  if (cf) goto L_1805c4589;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4589;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x29u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4589:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c459e;
  if (!zf) goto L_1805c459e;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c459e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c45b3;
  if (!zf) goto L_1805c45b3;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c45b3:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c45c8;
  if (!zf) goto L_1805c45c8;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c45c8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (u32)((u32)0x29u);
  goto L_1805c4a61;
L_1805c45e5:;
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4686;
  if (!zf) goto L_1805c4686;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x22u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x23u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x29u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm7;
  rcx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4686:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); cf = (u8)(c_ & 1); }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  if (cf) goto L_1805c46b1;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c46b1;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x25u);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c46b1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c46c6;
  if (!zf) goto L_1805c46c6;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c46c6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799c4)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  rcx = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c4a66;
L_1805c46e8:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (cf) goto L_1805c472c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c472c;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = (u32)((u32)0x31u);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c472c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  if (cf) goto L_1805c475c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c475c;
  xmm1 = xmm6;
  rcx = (u32)((u32)0x30u);
  xmm1 = _mm_sub_ss(xmm1, xmm8);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c475c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180675ac0));
  if (cf) goto L_1805c4792;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4792;
  xmm1 = xmm6;
  rcx = (u32)((u32)0x32u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4792:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c47a7;
  if (!zf) goto L_1805c47a7;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c47a7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c47bc;
  if (!zf) goto L_1805c47bc;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c47bc:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  xmm1 = xmm7;
  goto L_1805c4a5c;
L_1805c47d4:;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (cf) goto L_1805c4806;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4806;
  xmm1 = _mm_add_ss(xmm1, xmm7);
  rcx = (u32)((u32)0x26u);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4806:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  if (cf) goto L_1805c483c;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c483c;
  xmm1 = xmm6;
  rcx = (u32)((u32)0x25u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c483c:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_18067f3fc));
  if (cf) goto L_1805c4872;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4872;
  xmm1 = xmm6;
  rcx = (u32)((u32)0x24u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4872:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180679c40));
  if (cf) goto L_1805c48a8;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c48a8;
  xmm1 = xmm6;
  rcx = (u32)((u32)0x23u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c48a8:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c48bd;
  if (!zf) goto L_1805c48bd;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c48bd:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c48d2;
  if (!zf) goto L_1805c48d2;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c48d2:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c48e7;
  if (!zf) goto L_1805c48e7;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c48e7:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x23u);
  goto L_1805c4a61;
L_1805c4904:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  if (cf) goto L_1805c4948;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c4948;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  rcx = (u32)((u32)0x21u);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4948:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ab8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  if (cf) goto L_1805c497e;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c497e;
  xmm1 = xmm6;
  rcx = (u32)((u32)0x22u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_add_ss(xmm1, xmm7);
  xmm1 = _mm_div_ss(xmm1, xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c497e:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4993;
  if (!zf) goto L_1805c4993;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4993:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x22u);
  goto L_1805c4a61;
L_1805c49b0:;
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c4a66;
  if (!zf) goto L_1805c4a66;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (u32)((u32)0x21u);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x22u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x23u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x29u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
  rcx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm6;
L_1805c4a5c:;
  rcx = (u32)((u32)0x32u);
L_1805c4a61:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c4a66:;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x40)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x60)));
  xmm11 = _mm_loadu_ps(MF((rsp + 0x20)));
L_1805c4a83:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x70)));
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_1805c4320)

// FUNCTION: MAIN 0x1805c4b00
extern "C" __declspec(safebuffers) void FUN_1805c4b00_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = (u32)((u32)r8);
  rax = M64((rcx));
  rbx = rcx;
  if (zf) goto L_1805c4f09;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  { u32 a_ = (u32)rax, b_ = (u32)0xe80u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4b65;
  rcx = (rbx + 0xc0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a88)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4b65:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe81u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4bbe;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm1 = _mm_load_ss(MF((rbx + 0xc4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  rax = M64((rbx + 0xa8));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4bbe:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rax, b_ = (u32)0xe82u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c4be6;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe83u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4c0b;
L_1805c4be6:;
  rcx = (rbx + 0xc0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4c0b:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe84u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c4c2b;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe88u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4c55;
L_1805c4c2b:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4c55:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe85u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4c8e;
  rcx = (rbx + 0xc0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4c8e:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe86u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c4cae;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe87u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4cdc;
L_1805c4cae:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4cdc:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe89u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4d16;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm7);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4d16:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe8au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4d53;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rbx + 0xc0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4d53:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe8bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4d91;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a44)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4d91:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806753d4));
  { u32 a_ = (u32)rax, b_ = (u32)0xe8cu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4dd2;
  rcx = (rbx + 0xc0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672938)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4dd2:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe8du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4e10;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180678024)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4e10:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675a7c));
  { u32 a_ = (u32)rax, b_ = (u32)0xe8eu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4e4d;
  rcx = (rbx + 0xc0);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4e4d:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  { u32 a_ = (u32)rax, b_ = (u32)0xe8fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4e8b;
  rcx = (rbx + 0xc0);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675a84)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4e8b:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  { u32 a_ = (u32)rax, b_ = (u32)0xe90u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4ece;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067292c));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e0c)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4ece:;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe91u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4f5c;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a88));
  rcx = (rbx + 0xc0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806708b8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  goto L_1805c4f57;
L_1805c4f09:;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xe81u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4f5c;
  xmm0 = _mm_load_ss(MF((rbx + 0xc0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f5c)));
  xmm1 = _mm_load_ss(MF((rbx + 0xc4)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e14)));
  rax = M64((rbx + 0xa8));
  _mm_store_ss(MF((rbx + 0xc0)), xmm0);
  _mm_store_ss(MF((rbx + 0xc4)), xmm1);
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f60)));
L_1805c4f57:;
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c4f5c:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4f95;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x41fu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4fdc;
  rdx = (u32)((rdi - 0x1c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  M32((rcx + 0x4)) = (u32)((u32)0xc1400000u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c4f95:;
  rax = (u32)((rdi - 0x33));
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c4fdc;
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x102u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c4fdc;
  rdx = (u32)((u32)0x12u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa0));
  M32((rcx)) = (u32)((u32)0x3dfcb924u);
  M32((rcx + 0x4)) = (u32)((u32)0x3d1c4da9u);
  rax = M64((rax + 0xa0));
  M32((rax + 0x8)) = (u32)((u32)0x3dab9f56u);
L_1805c4fdc:;
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c4b00)

// FUNCTION: MAIN 0x1805c5310
extern "C" __declspec(safebuffers) void FUN_1805c5310_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps(), xmm13 = _mm_setzero_ps(), xmm14 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp = rsp - (u64)0xb8ull;
  rcx = (u32)((u32)rcx + (u32)0xfffffffeu);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm6);
  xmm6 = xmm1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c563c;
  rax = (s64)(s32)(u32)rcx;
  rdx = ((u64)&__ImageBase);
  rax = (u32)(M8((rdx + rax + 0x5c5734 + ((u64)ext::DAT_1805c5734 - (u64)&__ImageBase - 0x5c5734))));
  rcx = (u32)(M32((rdx + rax * 4 + 0x5c5714 + ((u64)ext::DAT_1805c5714 - (u64)&__ImageBase - 0x5c5714))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5c534c: goto L_1805c534c; case 0x5c5382: goto L_1805c5382; case 0x5c5389: goto L_1805c5389; case 0x5c563c: goto L_1805c563c; case 0x5c564c: goto L_1805c564c; case 0x5c5670: goto L_1805c5670; case 0x5c56a6: goto L_1805c56a6; case 0x5c56d6: goto L_1805c56d6; default: LIFT_TRAP(); return; }
L_1805c534c:;
  rdx = (u32)((u32)0x3u);
L_1805c5351:;
  rcx = (u32)((u32)0x6u);
  r8 = (u32)((rcx + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_18018e9b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c563c;
  M32((rax + 0x1d0)) = (u32)((u32)0x0u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
L_1805c5382:;
  rdx = (u32)((u32)0x4u);
  goto L_1805c5351;
L_1805c5389:;
  _mm_storeu_ps(MF((rsp + 0x90)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm8);
  xmm8 = _mm_xor_ps(xmm8, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm8)); cf = (u8)(c_ & 1); }
  _mm_storeu_ps(MF((rsp + 0x70)), xmm9);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm10);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm11);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm12);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm13);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm14);
  if (cf) goto L_1805c53ea;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c53ea;
  xmm1 = xmm7;
  rcx = (u32)((u32)0x23u);
  xmm1 = _mm_sub_ss(xmm1, xmm6);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c53ea:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm12 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  if (cf) goto L_1805c5422;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm12), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c5422;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x22u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5422:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  if (cf) goto L_1805c545a;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm9), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c545a;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x21u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c545a:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067293c));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  xmm14 = _mm_load_ss(MF((u64)ext::DAT_180681704));
  if (cf) goto L_1805c5492;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm14), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c5492;
  xmm0 = xmm6;
  rcx = (u32)((u32)0x32u);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  xmm1 = xmm7;
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5492:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); cf = (u8)(c_ & 1); }
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  if (cf) goto L_1805c54c4;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm10), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c54c4;
  xmm0 = xmm6;
  xmm1 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm9);
  rcx = (u32)((u32)0x31u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c54c4:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm10)); cf = (u8)(c_ & 1); }
  xmm11 = _mm_load_ss(MF((u64)ext::DAT_180671e1c));
  if (cf) goto L_1805c54f6;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm11), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c54f6;
  xmm0 = xmm6;
  xmm1 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm10);
  rcx = (u32)((u32)0x30u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c54f6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm11)); cf = (u8)(c_ & 1); }
  xmm13 = _mm_load_ss(MF((u64)ext::DAT_18067f8bc));
  if (cf) goto L_1805c5528;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm13), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c5528;
  xmm0 = xmm6;
  xmm1 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm11);
  rcx = (u32)((u32)0x29u);
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm1 = _mm_div_ss(xmm1, xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5528:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  xmm7 = _mm_loadu_ps(MF((rsp + 0x90)));
  if (pf) goto L_1805c5545;
  if (!zf) goto L_1805c5545;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x23u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5545:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm12)); zf = c_ >= 2; pf = c_ == 3; }
  xmm12 = _mm_loadu_ps(MF((rsp + 0x40)));
  if (pf) goto L_1805c5561;
  if (!zf) goto L_1805c5561;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x22u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5561:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm9)); zf = c_ >= 2; pf = c_ == 3; }
  xmm9 = _mm_loadu_ps(MF((rsp + 0x70)));
  if (pf) goto L_1805c557d;
  if (!zf) goto L_1805c557d;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x21u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c557d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm14)); zf = c_ >= 2; pf = c_ == 3; }
  xmm14 = _mm_loadu_ps(MF((rsp + 0x20)));
  if (pf) goto L_1805c5599;
  if (!zf) goto L_1805c5599;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5599:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm10)); zf = c_ >= 2; pf = c_ == 3; }
  xmm10 = _mm_loadu_ps(MF((rsp + 0x60)));
  if (pf) goto L_1805c55b5;
  if (!zf) goto L_1805c55b5;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x31u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c55b5:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm11)); zf = c_ >= 2; pf = c_ == 3; }
  xmm11 = _mm_loadu_ps(MF((rsp + 0x50)));
  if (pf) goto L_1805c55d1;
  if (!zf) goto L_1805c55d1;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x30u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c55d1:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm13)); zf = c_ >= 2; pf = c_ == 3; }
  xmm13 = _mm_loadu_ps(MF((rsp + 0x30)));
  if (pf) goto L_1805c5633;
  if (!zf) goto L_1805c5633;
  xmm1 = xmm8;
  rcx = (u32)((u32)0x29u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  rcx = (u32)((u32)0x24u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  rcx = (u32)((u32)0x25u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  rcx = (u32)((u32)0x26u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  rcx = (u32)((u32)0x27u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm8;
  rcx = (u32)((u32)0x28u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802df720, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5633:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1805c563c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
L_1805c564c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675a7c)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c563c;
  if (!zf) goto L_1805c563c;
  rcx = (u32)((u32)0x1au);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_180170650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c5670:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806bc278)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c563c;
  if (!zf) goto L_1805c563c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65ed0;
  rdx = (u32)((u32)0x285u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c58c0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c56a6:;
  rdx = (u32)((u32)0x29u);
  rcx = (u32)((rdx - 0x23));
  r8 = (u32)((rdx - 0x17));
  { u64 v_ = LIFT_CALL(ext::FUN_18018e9b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c563c;
  M32((rax + 0x1d0)) = (u32)((u32)0x3f266666u);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  LIFT_RET
L_1805c56d6:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806799b4)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805c563c;
  if (!zf) goto L_1805c563c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u64)ext::DAT_180b65ed0;
  rdx = (u32)((u32)0x285u);
  { u64 v_ = LIFT_CALL(ext::FUN_18048bc40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xa0)));
  rsp = rsp + (u64)0xb8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c5890, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805c5310)

// FUNCTION: MAIN 0x1805c5760
extern "C" __declspec(safebuffers) void FUN_1805c5760_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = M64((rcx));
  rdi = (u32)((u32)r8);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  xmm6 = xmm3;
  { u64 v_ = LIFT_CALL(M64((rax + 0x60)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x4d7u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c583a;
  rax = (u32)((rdi - 0x14));
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c583a;
  rdx = ((u64)&__ImageBase);
  rax = (u64)(s64)(s32)rax;
  rcx = (u32)(M32((rdx + rax * 4 + 0x5c584c + ((u64)ext::DAT_1805c584c - (u64)&__ImageBase - 0x5c584c))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5c57aa: goto L_1805c57aa; case 0x5c57cb: goto L_1805c57cb; case 0x5c57ec: goto L_1805c57ec; case 0x5c580d: goto L_1805c580d; case 0x5c5829: goto L_1805c5829; case 0x5c583a: goto L_1805c583a; default: LIFT_TRAP(); return; }
L_1805c57aa:;
  M32((rbx + 0xd44)) = (u32)(M32((rbx + 0xd44)) | (u32)0x4u);
  M32((rbx + 0xda0)) = (u32)((u32)0x47c35000u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c57cb:;
  M32((rbx + 0xd44)) = (u32)(M32((rbx + 0xd44)) | (u32)0x4u);
  M32((rbx + 0xda0)) = (u32)((u32)0x48f42400u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c57ec:;
  M32((rbx + 0xd44)) = (u32)(M32((rbx + 0xd44)) | (u32)0x4u);
  M32((rbx + 0xda0)) = (u32)((u32)0xc8927c00u);
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c580d:;
  M32((rbx + 0xd44)) = (u32)(M32((rbx + 0xd44)) | (u32)0x4u);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067293c)))); zf = c_ >= 2; pf = c_ == 3; }
  M32((rbx + 0xda0)) = (u32)((u32)0x48435000u);
  if (pf) goto L_1805c583a;
  if (!zf) goto L_1805c583a;
L_1805c5829:;
  M32((rbx + 0xd44)) = (u32)(M32((rbx + 0xd44)) & (u32)0xfffffffbu);
  M32((rbx + 0xda0)) = (u32)((u32)0x0u);
L_1805c583a:;
  rbx = M64((rsp + 0x40));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c5760)

// FUNCTION: MAIN 0x1805c5dd0
extern "C" __declspec(safebuffers) void FUN_1805c5dd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c631e;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c631e;
  rcx = (rsi + 0x1208);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c5e5b;
  rax = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)0xfa0u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0x34c0));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5e5b:;
  rax = M64((rsi + 0x34c0));
  M64((rsp + 0x78)) = (u64)(rbp);
  rcx = (u32)(M8((rax + 0xe76)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c5f5d;
  { u8 a_ = M8((rax + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c5f5d;
  if (F6LTick30()) {
    rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
    M8((rax + 0xe76)) = (u8)((u8)rcx);
  }
L_1805c5e8b:;
  M64((rsp + 0x70)) = (u64)(rbx);
  rcx = rsi;
  M64((rsp + 0x88)) = (u64)(r13);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0xff7fu);
  r13 = (u32)((rbp + 0x78));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c5fbf;
  { u8 a_ = M8((rsi + 0x11f0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c5ece;
  M16((rsi + 0x128a)) = (u16)(M16((rsi + 0x128a)) & (u16)r13);
  M32((rsi + 0xe34)) = (u32)((u32)0x901u);
L_1805c5ece:;
  rcx = (rsi + 0x11a0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c5f3a;
  r9 = M64((rsi + 0x34c0));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)rbp);
  M32((rsi + 0xe68)) = (u32)((u32)rbx);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x128a)) = (u16)(M16((rsi + 0x128a)) & (u16)r13);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M32((rsi + 0x1330)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
L_1805c5f3a:;
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c6076;
L_1805c5f5d:;
  rcx = (u32)(M16((rax + 0xe72)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805c5e8b;
  rbp = (u32)((u32)0xff7fu);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)rbp);
  M16((rax + 0xe72)) = (u16)((u16)rcx);
  rcx = M64((rsi + 0x34c0));
  rax = (u32)(M32((rcx + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c5fa3;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c5f9e;
  rdx = (u32)((u32)0x2u);
L_1805c5f9e:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c5fa3:;
  rax = M64((rsi));
  rcx = rsi;
  rbp = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805c5fbf:;
  rcx = (rsi + 0x11a0);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c601e;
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
L_1805c601e:;
  { u8 a_ = M8((rsi + 0x11f0)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6076;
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
L_1805c6076:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6097;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6097;
  rax = (rax & ~0xffull) | (u8)((u8)rax - F6LN30());   // F6 (hit protection): in 30 Hz frames
  M8((rsi + 0xe76)) = (u8)((u8)rax);
  goto L_1805c6307;
L_1805c6097:;
  rax = (u32)(M32((rsi + 0x11f0)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c60b5;
  rax = (u32)(M32((rsi + 0x1258)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805c61c9;
L_1805c60b5:;
  M64((rsp + 0x58)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x11b3)));
  r15 = rax;
  r14 = (u32)(M8((rsi + 0x121b)));
  r14 = (u32)((u32)r14 + (u32)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + r14));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c614e;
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
  goto L_1805c61bf;
L_1805c614e:;
  M64((rsp + 0x80)) = (u64)(rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c616c;
L_1805c615a:;
  rdi = M64((rsi));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1805c6184;
L_1805c616c:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c615a;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c61a1;
  rdi = M64((rsi));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1805c6184:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r14);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c61a1:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
  rdi = M64((rsp + 0x80));
L_1805c61bf:;
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x58));
L_1805c61c9:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805c62db;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)rbp);
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c6206;
  rcx = rsi;
  rdx = (u32)((u32)0xfu);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805c6201;
  rdx = (u32)((u32)0x8u);
L_1805c6201:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6206:;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x400u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c622a;
  xmm0 = _mm_load_ss(MF((rsi + 0x1330)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ac4)));
  _mm_store_ss(MF((rsi + 0x1330)), xmm0);
L_1805c622a:;
  { u8 a_ = M8((rsi + 0x3430)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c62db;
  { u32 a_ = M32((rsi + 0x3444)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(M32((rsi + 0x3450)));
  if (!zf) goto L_1805c6275;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c625d;
  rax = (u32)(M32((rsi + 0x1020)));
  rax = (u32)((u32)rax - (u32)0xfau);
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805c62aa;
L_1805c625d:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c62cf;
  rax = (u32)(M32((rsi + 0x1020)));
  rax = (u32)((u32)rax - (u32)0x1f4u);
  { u32 a_ = M32((rsi + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  goto L_1805c62a8;
L_1805c6275:;
  rcx = (u32)(M32((u64)ext::DAT_1807cda20));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0xe44))));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
L_1805c62a8:;
  if ((sf == of)) goto L_1805c62cf;
L_1805c62aa:;
  M16((rsi + 0x128a)) = (u16)(M16((rsi + 0x128a)) & (u16)r13);
  rax = (u32)((rdx + 0x1));
  M32((rsi + 0x3450)) = (u32)((u32)rax);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  M32((rsi + 0x1330)) = (u32)((u32)0x0u);
L_1805c62cf:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c62db:;
  xmm1 = _mm_load_ss(MF((rsi + 0x1330)));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c62fb;
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((rsi + 0x1080))));
  _mm_store_ss(MF((rsi + 0x1330)), xmm1);
L_1805c62fb:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6307:;
  r13 = M64((rsp + 0x88));
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805c631e:;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c5dd0)

// FUNCTION: MAIN 0x1805c6450
extern "C" __declspec(safebuffers) void FUN_1805c6450_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[704];
  u64 rsp = (u64)frame + 456;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (r11 - 0x78);
  rsp = rsp - (u64)0x168ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x10)) = (u64)(rax);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  rdi = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6e02;
  { u8 a_ = M8((rcx + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M64((r11 + 0x10)) = (u64)(rbx);
  M64((r11 + 0x18)) = (u64)(rsi);
  M64((r11 + 0x20)) = (u64)(r12);
  M64((r11 - 0x18)) = (u64)(r13);
  M64((r11 - 0x20)) = (u64)(r14);
  r14 = (u32)((u32)0x5u);
  _mm_storeu_ps(MF((r11 - 0x38)), xmm6);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  _mm_storeu_ps(MF((r11 - 0x58)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  if (!zf) goto L_1805c6531;
  rax = M64((rcx + 0x34c0));
  rbx = (rbp - 0x20);
  M32((rbp - 0x20)) = (u32)((u32)0x2u);
  rsi = (u32)((u32)r14);
  M32((rbp - 0x1c)) = (u32)((u32)0x3u);
  M32((rbp - 0x18)) = (u32)((u32)0x9u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x2u);
  M32((rbp - 0x14)) = (u32)((u32)0xau);
  M32((rbp - 0x10)) = (u32)((u32)0xbu);
L_1805c6500:;
  rdx = (u32)(M32((rbx)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805c6527;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805c6527:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805c6500;
L_1805c6531:;
  r13 = (u32)((u32)r13 ^ (u32)r13);
  { u8 a_ = M8((rdi + 0xe34)), b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r12 = (u32)((r13 + 0x1));
  if (zf) goto L_1805c6a1f;
  M64((rsp + 0x150)) = (u64)(r15);
  rcx = rdi;
  _mm_storeu_ps(MF((rsp + 0x130)), xmm7);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r15 = rax;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  if (!zf) goto L_1805c68f9;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067d5a8));
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx ^ (u8)rcx);
  rsi = (u32)((u8)rax);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rax = (u32)((u32)0x1u);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806bc49c));
  rsi = (u32)(!(cf | zf) ? (u32)r12 : (u32)rsi);
  r12 = (u32)((u8)rcx);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r12 = (u32)(!(cf | zf) ? (u32)rax : (u32)r12);
  { u32 a_ = M32((rdi + 0x340c)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c664f;
  rbx = M64((rdi + 0xa8));
  rdx = (rsp + 0x50);
  rcx = M64((r15 + 0xa8));
  r8 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x30);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cdaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xc8u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c664f;
  rax = (u32)((u32)0x1u);
  M32((rdi + 0x340c)) = (u32)((u32)rax);
L_1805c664f:;
  { u32 a_ = M32((rdi + 0x340c)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0x3484)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c666e;
  rcx = (rbp - 0x80);
  goto L_1805c688a;
L_1805c666e:;
  rbx = M64((rdi + 0xa8));
  rdx = (rbp - 0x70);
  rcx = M64((r15 + 0xa8));
  r8 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cdaf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806827a4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c673e;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c673e;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6723;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6723;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
L_1805c6723:;
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0xa01u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
  goto L_1805c68e0;
L_1805c673e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800d0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c67ad;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c67ad;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6792;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6792;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
L_1805c6792:;
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0xb01u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
  goto L_1805c68e0;
L_1805c67ad:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c67cd;
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c67cd;
  rcx = (rbp - 0x40);
  goto L_1805c688a;
L_1805c67cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c67e6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c68e0;
L_1805c67e6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c67ff;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c68e0;
L_1805c67ff:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806800cc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c6866;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c684e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c684e;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
L_1805c684e:;
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0xc01u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
  goto L_1805c68e0;
L_1805c6866:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c687c;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c68e0;
L_1805c687c:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c68bf;
  rcx = (rbp - 0x30);
L_1805c688a:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c68e0;
L_1805c68bf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c68e0;
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c68e0;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd610, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c68e0:;
  rax = (u32)(M32((rdi + 0x340c)));
  r12 = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(zf ? (u32)r12 : (u32)rax);
  M32((rdi + 0x340c)) = (u32)((u32)rax);
L_1805c68f9:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cba30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x150));
  { u32 a_ = M32((rdi + 0x1190)), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6977;
  xmm0 = _mm_load_ss(MF((rdi + 0x34a0)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x3498))));
  _mm_store_ss(MF((rdi + 0x3498)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x34a8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805c694c;
  _mm_store_ss(MF((rdi + 0x3498)), xmm1);
L_1805c694c:;
  xmm0 = _mm_load_ss(MF((rdi + 0x3498)));
  rdx = (u32)((u32)r12);
  r9 = (u32)(M8((rdi + 0x34ae)));
  rcx = rax;
  r8 = (u32)(M8((rdi + 0x34ac)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c697e;
L_1805c6977:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805c697e:;
  M32((rbp - 0x8)) = (u32)((u32)0x2u);
  rbx = (rbp - 0x8);
  M32((rbp - 0x4)) = (u32)((u32)0x3u);
  M32((rbp)) = (u32)((u32)0x9u);
  M32((rbp + 0x4)) = (u32)((u32)0xau);
  M32((rbp + 0x8)) = (u32)((u32)0xbu);
L_1805c69a5:;
  rdx = (u32)(M32((rbx)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x3498))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805c69d5;
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm8);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805c69d5;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805c69d5:;
  rbx = rbx + (u64)0x4ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1805c69a5;
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x130)));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6a1f;
  rbx = r13;
  rsi = (u32)((r14 + 0x28));
L_1805c6a00:;
  rcx = (rdi + 0x1380);
  rdx = rdi;
  rcx = rcx + rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0xd0ull;
  { u64 a_ = rsi, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rsi = r_; }
  if (!zf) goto L_1805c6a00;
L_1805c6a1f:;
  rcx = (rdi + 0x1208);
  M64((rdi + 0x3400)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x120)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x140)));
  r14 = M64((rsp + 0x158));
  rsi = M64((rsp + 0x190));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6a67;
  rax = (u32)(M32((rdi + 0x1258)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rdi + 0x3400)) = (u64)(M64((rdi + 0x3400)) | rax);
L_1805c6a67:;
  rax = M64((rdi + 0x1258));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c6a80;
  M64((rdi + 0x3400)) = (u64)(M64((rdi + 0x3400)) | rcx);
L_1805c6a80:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c6a92;
  M64((rdi + 0x3400)) = (u64)(M64((rdi + 0x3400)) | rcx);
L_1805c6a92:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c6aa4;
  M64((rdi + 0x3400)) = (u64)(M64((rdi + 0x3400)) | rcx);
L_1805c6aa4:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c6ab6;
  M64((rdi + 0x3400)) = (u64)(M64((rdi + 0x3400)) | rcx);
L_1805c6ab6:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805c6ac4;
  M64((rdi + 0x3400)) = (u64)(M64((rdi + 0x3400)) | rax);
L_1805c6ac4:;
  { u64 a_ = M64((rdi + 0x3400)), b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6ad6;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r13);
  goto L_1805c6ae3;
L_1805c6ad6:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r13; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6c55;
L_1805c6ae3:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x34c0));
  rcx = (rdi + 0x1208);
  M8((rdi + 0x1137)) = (u8)((u8)r13);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x3415)) = (u8)((u8)0x1u);
  M8((rdi + 0x3430)) = (u8)((u8)r13);
  M16((rdi + 0x3432)) = (u16)((u16)r13);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  M8((rdi + 0x3494)) = (u8)((u8)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffdffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11a0);
  rdx = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6b60:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6b60;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805c6bb8;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6baa;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6b9c;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6bc4;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c6bc4;
L_1805c6b9c:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c6bc4;
L_1805c6baa:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c6bc4;
L_1805c6bb8:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6bc4:;
  { u8 a_ = M8((rdi + 0x3432)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6c10;
  rdx = (u32)((u32)r12);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6be9;
  rcx = (u32)(M32((rdi + 0x3440)));
  M32((rax + 0xb0)) = (u32)((u32)rcx);
L_1805c6be9:;
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0x343c))));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x3440))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rdi + 0x3440)), xmm0);
  goto L_1805c6c17;
L_1805c6c10:;
  M32((rdi + 0x3440)) = (u32)((u32)r13);
L_1805c6c17:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x1334)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  _mm_store_ss(MF((rdi + 0x1338)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x1334)), xmm0);
  goto L_1805c6c5d;
L_1805c6c55:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6c5d:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  r12 = M64((rsp + 0x198));
  rbx = M64((rsp + 0x188));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6d23;
  { u8 a_ = M8((rdi + 0x3433)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6d23;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c74)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6cc6;
  rax = M64((rdi + 0xa8));
  xmm0 = _mm_load_ss(MF((rax + 0x4)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687b34)));
  _mm_store_ss(MF((rax + 0x4)), xmm0);
L_1805c6cc6:;
  rcx = rdi;
  r9 = (u32)(M8((rdi + 0x1137)));
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  M8((rsp + 0x28)) = (u8)((u8)r13);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rdi + 0x3494)), b_ = (u8)r13; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c6cf6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  goto L_1805c6d1e;
L_1805c6cf6:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rdi + 0x1137)));
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  M8((rsp + 0x28)) = (u8)((u8)r13);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
L_1805c6d1e:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6d23:;
  rcx = rdi;
  M32((rdi + 0x1088)) = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x34c0));
  r13 = M64((rsp + 0x160));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6da7;
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  rax = rax + (u64)0x50ull;
  rcx = rcx + (u64)0x50ull;
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804643b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  rax = (u32)(M8((rcx + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c6da7;
  rax = (rax & ~0xffull) | (u8)((u8)rax - (u8)F6LN30());   // F6 (R4 Q4): em85 30 Hz countdown +0xe76
  M8((rcx + 0xe76)) = (u8)((u8)rax);
L_1805c6da7:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6dfa;
  rax = (u32)(M32((rdi + 0x348c)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c6dc6;
  rax = (u32)((u32)rax - F6LN30());   // F6 (R4 Q4): em85 30 Hz countdown +0x348c
  M32((rdi + 0x348c)) = (u32)((u32)rax);
L_1805c6dc6:;
  { u32 a_ = M32((rdi + 0x3448)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c6dfa;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc4a0)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6dfa:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c6e02:;
  rcx = M64((rbp + 0x10));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x168ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c6450)

// FUNCTION: MAIN 0x1805c6e20
extern "C" __declspec(safebuffers) void FUN_1805c6e20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[512];
  u64 rsp = (u64)frame + 264;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps();
  u8 zf = 0;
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
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rdi + 0x1270);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rbp = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rdi + 0xd72)) = (u16)((u16)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)0x1u);
  rcx = rdi;
  rdx = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x11a0);
  rax = rax + (u64)0x50ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x46u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11e0)) = (u64)(M64((rdi + 0x11e0)) | (u64)0x1000008ull);
  rcx = (rdi + 0x1280);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rax = (u32)((u32)0x46u);
  M16((rsp + 0x40)) = (u16)((u16)r14);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x43u);
  M16((rsp + 0x38)) = (u16)((u16)rax);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x43u);
  M32((rdi + 0xf80)) = (u32)((u32)0x42860000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rdi + 0xd40)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = M64((rdi + 0xe80));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rax | (u32)0x340u);
  rcx = rdi;
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx)));
  r8 = (u32)((r15 + 0x1));
  r9 = rdi;
  rdx = (u32)(M32((rbx + rcx * 4)));
  rcx = M64((rdx + rbx + 0x20));
  rdx = (u64)ext::DAT_1809a93c0;
  M64((rsp + 0x20)) = (u64)(rdx);
  rcx = rcx + rbx;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rsi = (u32)((r15 + 0xd));
  M16((rsp + 0x40)) = (u16)((u16)r14);
  rbx = (u32)((rsi - 0x3d));
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  rcx = (rdi + 0x12f8);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x64u);
  M64((rdi + 0x1310)) = (u64)(rax);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x6u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rcx = (rdi + 0x12b0);
  M16((rsp + 0x40)) = (u16)((u16)rbx);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x64u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x64u);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x3u);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rbx = (u32)((rsi + 0x21));
  M16((rsp + 0x40)) = (u16)((u16)r14);
  rcx = (rdi + 0x12c8);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x64u);
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4u);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rcx = (rdi + 0x12e0);
  M16((rsp + 0x40)) = (u16)((u16)rbx);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x64u);
  M16((rsp + 0x38)) = (u16)((u16)rsi);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x12ba)) = (u16)(M16((rdi + 0x12ba)) | (u16)0x8u);
  rdx = (u32)((rsi - 0xa));
  M16((rdi + 0x12d2)) = (u16)(M16((rdi + 0x12d2)) | (u16)0x8u);
  r8 = (u32)((u8)r15);
  M16((rdi + 0x12ea)) = (u16)(M16((rdi + 0x12ea)) | (u16)0x8u);
  rcx = rdi;
  M16((rdi + 0x1302)) = (u16)(M16((rdi + 0x1302)) | (u16)0x8u);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x10000u);
  M8((rdi + 0x3415)) = (u8)((u8)r15);
  M8((rdi + 0x3430)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rsi - 0x9));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rax = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rcx = (u32)((u32)0x28au);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm6);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = M64((rdi + 0xe80));
  M64((rdi + 0x34c0)) = (u64)(rax);
  rcx = (u32)(M32((r11)));
  rdx = (u32)(M32((r11 + rcx * 4)));
  rcx = rax;
  r10 = M64((rdx + r11 + 0x238));
  r9 = M64((rdx + r11 + 0x230));
  r10 = r10 + r11;
  r8 = M64((rdx + r11 + 0x228));
  r9 = r9 + r11;
  rdx = M64((rdx + r11 + 0x220));
  r8 = r8 + r11;
  rdx = rdx + r11;
  M64((rsp + 0x20)) = (u64)(r10);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f59a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rcx = (rdi + 0x1298);
  M16((rsp + 0x40)) = (u16)((u16)r14);
  M16((rsp + 0x38)) = (u16)((u16)r14);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = M64((rdi + 0x34c0));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x28)) = (u16)((u16)r15);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x34c0));
  rsi = (u32)((rbx - 0x25));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1208);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x340u);
  rax = M64((rdi + 0x34c0));
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) | (u32)0x40u);
  rax = M64((rdi + 0x34c0));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffffefffu);
  rax = M64((rdi + 0x34c0));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rax = M64((rdi + 0x34c0));
  M16((rax + 0xd72)) = (u16)((u16)rbp);
  rax = M64((rdi + 0x34c0));
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1248)) = (u64)(M64((rdi + 0x1248)) | (u64)0x1000000ull);
  rcx = (rdi + 0x1208);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x34c0));
  rdx = (u32)((rbx - 0x29));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  M64((rax + 0x11a0)) = (u64)(rdi);
  rax = M64((rdi + 0x34c0));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx - 0x26));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx - 0x28));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx - 0x27));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx - 0x24));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807a9040);
  r8 = (u32)((u8)r15);
  rcx = rcx + (u64)0xd18ull;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x3498)) = (u32)((u32)r14);
  rcx = rdi;
  M32((rdi + 0x34a0)) = (u32)((u32)0x3d23d70au);
  M8((rdi + 0x34ac)) = (u8)((u8)0x2u);
  M8((rdi + 0x34ae)) = (u8)((u8)r15);
  M32((rdi + 0x34a8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cba30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x34b4)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0x34b0)) = (u32)((u32)r15);
  { u8 a_ = M8((rdi + 0x34b8)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c736e;
  rdx = (u32)((rbx - 0x2));
  M8((rdi + 0x34b8)) = (u8)((u8)r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)r14);
  r8 = rdi;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  r8 = (u32)((r15 + 0x1));
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  r9 = (u32)((u8)rsi);
  rdx = (u32)((u32)r15);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c736e:;
  rdx = (u32)(M16((rdi + 0xe88)));
  rcx = (rdi + 0x1380);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x15eu);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  M16((u64)ext::DAT_180b664ca) = (u16)((u16)rax);
  rcx = (rsp + 0x80);
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  M32((rdi + 0x10d4)) = (u32)((u32)0x41e00000u);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  M32((rdi + 0x10d8)) = (u32)((u32)0x41f00000u);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  M32((rdi + 0x10dc)) = (u32)((u32)0x41f00000u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)r15, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c742a;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806827d0)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c7411:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2b8));
  rcx = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx | (u32)0x20u);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2b8), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c7411;
L_1805c742a:;
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x20));
  rbp = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c6e20)

// FUNCTION: MAIN 0x1805c7ce0
extern "C" __declspec(safebuffers) void FUN_1805c7ce0_lbody(LiftRegs *io_, const u64 *q_)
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
  M8((rcx + 0x3433)) = (u8)((u8)0x1u);
  rcx = (u32)(M8((rcx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c7db5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c7efa;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c7d2c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c7d3c;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c7d2c:;
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805c7d3c:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c7fbc;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c7fbc;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdx = (u32)((rcx - 0x24));
  rcx = (u32)((rdx - 0x16));
  M32((rsp + 0x28)) = (u32)((u32)0x2u);
  r9 = (u64)ext::DAT_180b741f0;
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0xe35)) = (u16)((u16)0x0u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
  M8((rbx + 0xe37)) = (u8)((u8)0x0u);
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c7db5:;
  M64((rsp + 0x98)) = (u64)(rsi);
L_1805c7dc0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c7dc0;
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rbx;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x1310));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rdx = M64((rbx + 0xe80));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x44u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rbx + 0x1334)) = (u64)(rdi);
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
  rcx = (rbx + 0x11a0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x98));
L_1805c7efa:;
  r8 = M64((rbx + 0xa8));
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b741f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806775f0));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670db8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c7f71;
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
L_1805c7f71:;
  rcx = M64((rbx + 0xa8));
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbx + 0xa8));
  rcx = (u64)ext::DAT_180b741f0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c7fb4;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805c7fb4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c7fbc:;
  rbx = M64((rsp + 0xa0));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c7ce0)

// FUNCTION: MAIN 0x1805c8010
extern "C" __declspec(safebuffers) void FUN_1805c8010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x50ull;
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rcx = (u32)(M8((rcx + 0xe36)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c803c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c8099;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c803c:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M64((rsp + 0x60)) = (u64)(rdi);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  r9 = (u32)((rdi + 0xf));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x118));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x30));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x1334)) = (u64)(rdi);
  rdi = M64((rsp + 0x60));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
L_1805c8099:;
  rax = (u32)(M8((rbx + 0xe37)));
  { u32 a_ = (u32)rax, b_ = M32((u64)ext::DAT_1807cda4c); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M32((rbx + 0xf54)) = (u32)((u32)0x40333333u);
  if (!zf) goto L_1805c80d9;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_18067f8b8)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805c80ee;
L_1805c80d9:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x23u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c80ee:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c8108;
  rax = (u32)(M32((rbx + 0x1020)));
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c8152;
L_1805c8108:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x7du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm7;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm7;
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0x340c)) = (u32)((u32)0x2u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0x1u);
L_1805c8152:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x50ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c8010)

// FUNCTION: MAIN 0x1805c8160
extern "C" __declspec(safebuffers) void FUN_1805c8160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  M8((rcx + 0x3430)) = (u8)((u8)0x1u);
  M8((rcx + 0x3432)) = (u8)((u8)0x0u);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M8((rcx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c857a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c858a;
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c81c6;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c8270;
L_1805c81b3:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1805c81b8:;
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c81c6:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x150));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x68));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rdx = (u32)((u32)0x6u);
  M64((rbx + 0x1334)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xbu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x343c)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x3420);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8270:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  M64((rsp + 0x78)) = (u64)(rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c82a9;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x3420);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_1806bc478)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c82a9:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rsi = (u32)((u32)0x32u);
  rax = (u32)((u32)rax - (u32)0x1bu);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c82fe;
  rdx = (u32)((rsi - 0x1c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((rsi - 0x30));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c82fe:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c8347;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8347;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800d4));
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8347:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c83a5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x2au; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c83a5;
  rdx = (u32)((rcx - 0x14));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)((u32)0xddu);
  M32((rsp + 0x44)) = (u32)((u32)rdi);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c83a5:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c84de;
  { u32 a_ = (u32)rcx, b_ = (u32)0x31u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c84de;
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x80)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = M64((rax + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8431;
  rdx = (u32)((u32)0x16u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8431:;
  rdx = (u32)((u32)0x16u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b44f8));
  rbp = (u64)ext::DAT_180b74200;
  r14 = rax;
  rsi = (u32)((u32)rdi);
L_1805c8464:;
  rdx = rbp;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c847a;
  xmm6 = xmm0;
  rdi = (u32)((u32)rsi);
L_1805c847a:;
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c8464;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675acc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  r14 = M64((rsp + 0x80));
  rbp = M64((rsp + 0x70));
  if ((cf | zf)) goto L_1805c84de;
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c84b1;
  rdx = (u32)((rax + 0x1));
  goto L_1805c84d6;
L_1805c84b1:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c84de;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c84cf;
  { u8 a_ = M8((rbx + 0x3484)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c84cf;
  M8((rbx + 0x3484)) = (u8)((u8)rax);
L_1805c84cf:;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)rdi);
L_1805c84d6:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c84de:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rsi = M64((rsp + 0x78));
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c8505;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8505:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c81b3;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  rax = (u32)((u32)0xfff7u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c857a:;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805c858a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cbad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c81b8;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c81b8;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1334)) = (u64)(rdi);
  rbx = M64((rsp + 0x88));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c8160)

// FUNCTION: MAIN 0x1805c85f0
extern "C" __declspec(safebuffers) void FUN_1805c85f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xd0ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M8((rdi + 0x3430)) = (u8)((u8)0x1u);
  r13 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c8bd8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c8be8;
  M64((rsp + 0xf0)) = (u64)(rbx);
  M64((rsp + 0xf8)) = (u64)(rbp);
  M64((rsp + 0xc8)) = (u64)(r14);
  r14 = (u64)ext::DAT_180b74200;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b44f8));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c86d2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c8892;
L_1805c868c:;
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r14 = M64((rsp + 0xc8));
  rbp = M64((rsp + 0xf8));
  rbx = M64((rsp + 0xf0));
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
L_1805c86c6:;
  rsp = rsp + (u64)0xd0ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c86d2:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  M64((rsp + 0x100)) = (u64)(r12);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  M64((rsp + 0xc0)) = (u64)(r15);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x178));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x90));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  rdx = (u32)((u32)0x6u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xbu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((r13 + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rsi);
  xmm6 = xmm7;
  r12 = rax;
  rbx = (u32)((u32)rsi);
  rbp = r14;
L_1805c8792:;
  rdx = rbp;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c87a9;
  xmm6 = xmm0;
  r15 = (u32)((u32)rbx);
L_1805c87a9:;
  rbx = (u32)((u32)rbx + 1);
  rbp = rbp + (u64)0x10ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c8792;
  rax = (u32)(M8((rdi + 0x3416)));
  r12 = M64((rsp + 0x100));
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r15 = M64((rsp + 0xc0));
  if (!zf) goto L_1805c87f1;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180681704));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c87f1;
  rdx = M64((r13 + 0xa8));
  rcx = (rdi + 0x3420);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c87f1:;
  r8 = M64((rdi + 0xa8));
  rcx = (rdi + 0x3420);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670dc0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x50);
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799c8));
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x1360);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x1364)) = (u32)((u32)rsi);
L_1805c8892:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180679c0c));
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c88ca;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x3420);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c88ca:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)rax - (u32)0x24u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c88fd;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x3420);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c88fd:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)rax - (u32)0x1cu);
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c8921;
  rcx = M64((rdi + 0xa8));
  rdx = (rdi + 0x1360);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8921:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rbx = (u32)((u32)0x32u);
  rax = (u32)((u32)rax - (u32)0x3du);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c8976;
  rdx = (u32)((rbx - 0x1c));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((rbx - 0x30));
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8976:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c89d5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3du; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c89d5;
  rdx = (u32)((rcx - 0x27));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r9 = (rsp + 0x40);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rcx = (u32)((u32)0xddu);
  M32((rsp + 0x44)) = (u32)((u32)rsi);
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c89d5:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c8ad0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x44u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c8ad0;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  rcx = M64((rax + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8a54;
  rdx = (u32)((u32)0x16u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  r9 = (u32)((u32)0x2u);
  M64((rsp + 0x38)) = (u64)(rsi);
  rcx = rdi;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8a54:;
  rdx = (rdi + 0x3420);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = rax;
  rbx = (u32)((u32)rsi);
L_1805c8a70:;
  rdx = r14;
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8a86;
  xmm7 = xmm0;
  rsi = (u32)((u32)rbx);
L_1805c8a86:;
  rbx = (u32)((u32)rbx + 1);
  r14 = r14 + (u64)0x10ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c8a70;
  rcx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c8aa3;
  rdx = (u32)((rax + 0x1));
  goto L_1805c8ac8;
L_1805c8aa3:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c8ad0;
  { u32 a_ = (u32)rsi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c8ac1;
  { u8 a_ = M8((rdi + 0x3484)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c8ac1;
  M8((rdi + 0x3484)) = (u8)((u8)rax);
L_1805c8ac1:;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)rsi);
L_1805c8ac8:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8ad0:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x3fu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c8af2;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8af2:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)rax - (u32)0x40u);
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c8b28;
  rcx = (rdi + 0x1360);
  xmm2 = xmm9;
  rdx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8b28:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c8b71;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8b71;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800d4));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8b71:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c868c;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x8));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
  goto L_1805c868c;
L_1805c8bd8:;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1334)) = (u64)(rsi);
L_1805c8be8:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x343c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc480)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x343c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cbad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c86c6;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c86c6;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  rsp = rsp + (u64)0xd0ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c85f0)

// FUNCTION: MAIN 0x1805c8c60
extern "C" __declspec(safebuffers) void FUN_1805c8c60_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rbx + 0x3430)) = (u8)((u8)0x1u);
  rsi = rax;
  M8((rbx + 0x3432)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c8f3d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c8f4d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c8cc0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c8d9a;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c8cc0:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x158));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rdx = (u32)((u32)0x6u);
  M64((rbx + 0x1334)) = (u64)(rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x343c)) = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x3420);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xddu);
  rdx = (u32)((r9 + 0x12));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8d9a:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c8dce;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rdx = (rbx + 0x3420);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8dce:;
  rax = M64((rsi + 0xa8));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8e82;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)rax - (u32)0x19u);
  { u32 a_ = (u32)rax, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c8e82;
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rsi = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rsi - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rsi - 0x1c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679cc8));
  r9 = (u32)((rsi - 0x30));
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = rbx;
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8e82:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c8ecb;
  rax = M64((rbx + 0xf38));
  xmm0 = _mm_load_ss(MF((rbx + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8ecb;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800d4));
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c8ecb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c8faa;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c8f3d:;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805c8f4d:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x343c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc480)));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x343c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cbad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8faa;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c8faa;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805c8faa:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c8c60)

// FUNCTION: MAIN 0x1805c8fc0
extern "C" __declspec(safebuffers) void FUN_1805c8fc0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[592];
  u64 rsp = (u64)frame + 344;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x100ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rdi + 0xe36)));
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M8((rdi + 0x3430)) = (u8)((u8)0x1u);
  rsi = rax;
  M8((rdi + 0x3432)) = (u8)((u8)0x0u);
  M8((rdi + 0x3494)) = (u8)((u8)0x0u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c96f6;
  M64((rsp + 0x110)) = (u64)(rbx);
  rax = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xf0)), xmm6);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  _mm_storeu_ps(MF((rsp + 0xe0)), xmm7);
  rcx = (u32)(M32((rax + rcx * 4 + 0x5c9718 + ((u64)ext::DAT_1805c9718 - (u64)&__ImageBase - 0x5c9718))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rax;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5c903a: goto L_1805c903a; case 0x5c904a: goto L_1805c904a; case 0x5c90b4: goto L_1805c90b4; case 0x5c918e: goto L_1805c918e; case 0x5c91e7: goto L_1805c91e7; case 0x5c923a: goto L_1805c923a; case 0x5c925f: goto L_1805c925f; case 0x5c9308: goto L_1805c9308; case 0x5c95d0: goto L_1805c95d0; case 0x5c9637: goto L_1805c9637; default: LIFT_TRAP(); return; }
L_1805c903a:;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1334)) = (u64)(rbp);
L_1805c904a:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x343c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc480)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x343c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cbad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c96de;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c96de;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1334)) = (u64)(rbp);
  goto L_1805c96de;
L_1805c90b4:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xau);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x128));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x40));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  rdx = (u32)((u32)0x6u);
  M64((rdi + 0x1334)) = (u64)(rbp);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x9u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x7u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x343c)) = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x3420);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0x5u);
  rcx = (u32)((u32)0xddu);
  rdx = (u32)((r9 + 0x11));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c918e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c91c2;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rdi + 0x3420);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_18067e504)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c91c2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c96de;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1334)) = (u64)(rbp);
  goto L_1805c96de;
L_1805c91e7:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x130));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x48));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1334)) = (u64)(rbp);
L_1805c923a:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c96de;
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1334)) = (u64)(rbp);
  goto L_1805c96de;
L_1805c925f:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x138));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x50));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a78));
  rcx = (rsp + 0x40);
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  M64((rdi + 0x1334)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x3470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xb4)));
  rcx = (rsp + 0xa0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806706a8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rdi + 0x3470);
  rdx = (rsp + 0xa0);
  rcx = (rdi + 0x3470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9308:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  rax = M64((rsi + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rax + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c945e;
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa0));
  rbx = (u32)((u32)0x19u);
  M64((rsp + 0x38)) = (u64)(rbp);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rbx - 0x17));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx - 0x5));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx - 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  r9 = (u32)((rbx - 0x17));
  M64((rsp + 0x38)) = (u64)(rbp);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx - 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rbp);
  r9 = (u32)((rbx - 0x17));
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  xmm2 = xmm6;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rdi;
  rdx = M64((rax + 0xa8));
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r9 = (u32)((rbx - 0x17));
  M64((rsp + 0x38)) = (u64)(rbp);
  xmm2 = xmm6;
  M16((rsp + 0x30)) = (u16)((u16)rbx);
  rcx = rdi;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c945e:;
  rdx = M64((rsi + 0xa8));
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  M32((rsp + 0x44)) = (u32)((u32)rbp);
  rax = (u32)((rax * 2 + 0x3c));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180687710)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x80);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  rcx = (rsp + 0x40);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm6 = _mm_cvtpd_ps(PD(xmm1));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x90);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_18067d690));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cda3c));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rdi + 0x3470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cda40));
  rcx = (rdi + 0x3470);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670668), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cda44));
  rdx = (rsp + 0x70);
  rcx = (rdi + 0x3470);
  xmm7 = _mm_sub_ss(xmm7, xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm7;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806799b4));
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c96de;
  M8((rdi + 0xe37)) = (u8)(M8((rdi + 0xe37)) + 1);
  { u8 a_ = M8((rdi + 0xe37)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805c96de;
  M16((rdi + 0xe36)) = (u16)((u16)0x8u);
  M64((rdi + 0x1334)) = (u64)(rbp);
  goto L_1805c96de;
L_1805c95d0:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x30)) = (u16)((u16)rbp);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x140));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x58));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x5u);
  M16((rdi + 0xe36)) = (u16)((u16)0x9u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  M64((rdi + 0x1334)) = (u64)(rbp);
  rcx = rdi;
  r8 = (u32)((rdx - 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9637:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x1eu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c9680;
  rax = M64((rdi + 0xf38));
  xmm0 = _mm_load_ss(MF((rdi + 0xf48)));
  rcx = (u32)(M16((rax + 0x4)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm1 = _mm_sub_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e78)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9680;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800d4));
  rdx = (u32)((u32)0xfu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9680:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c96de;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x6));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x9));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x7));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0xa));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0xf01u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
L_1805c96de:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0xf0)));
  rbx = M64((rsp + 0x110));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xe0)));
L_1805c96f6:;
  rax = M64((rdi + 0xa8));
  r11 = (rsp + 0x100);
  rsi = M64((r11 + 0x20));
  M32((rax + 0x4)) = (u32)((u32)rbp);
  rbp = M64((r11 + 0x18));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c8fc0)

// FUNCTION: MAIN 0x1805c9740
extern "C" __declspec(safebuffers) void FUN_1805c9740_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xd0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rbx + 0xe36)));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  r13 = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c9b94;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c9ba4;
  M64((rsp + 0xf0)) = (u64)(rbp);
  rbp = (u64)ext::DAT_180b74200;
  M64((rsp + 0xf8)) = (u64)(rsi);
  M64((rsp + 0xc8)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm7);
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806b44f8));
  _mm_storeu_ps(MF((rsp + 0x90)), xmm8);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180672edc));
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm9 = _mm_xor_ps(xmm9, xmm9);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805c9820;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c996e;
L_1805c97dc:;
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  r14 = M64((rsp + 0xc8));
  rsi = M64((rsp + 0xf8));
  rbp = M64((rsp + 0xf0));
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1805c9814:;
  rsp = rsp + (u64)0xd0ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
L_1805c9820:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0xau);
  M64((rsp + 0x100)) = (u64)(r12);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm9);
  rax = (u32)(M32((rdx)));
  M64((rsp + 0xc0)) = (u64)(r15);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x120));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x38));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  rcx = (rsp + 0x40);
  M64((rbx + 0x1334)) = (u64)(rdi);
  rdx = M64((r13 + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)rdi);
  xmm6 = xmm7;
  r12 = rax;
  rsi = (u32)((u32)rdi);
  r14 = rbp;
L_1805c98b0:;
  rdx = r14;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c98c7;
  xmm6 = xmm0;
  r15 = (u32)((u32)rsi);
L_1805c98c7:;
  rsi = (u32)((u32)rsi + 1);
  r14 = r14 + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c98b0;
  rax = (u32)(M8((rbx + 0x3416)));
  r12 = M64((rsp + 0x100));
  { u32 a_ = (u32)r15, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  r15 = M64((rsp + 0xc0));
  if (!zf) goto L_1805c990f;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1806831bc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c990f;
  rdx = M64((r13 + 0xa8));
  rcx = (rbx + 0x3420);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c990f:;
  r8 = M64((rbx + 0xa8));
  rcx = (rbx + 0x3420);
  rdx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1807cda34));
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1360);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  M32((rbx + 0x1364)) = (u32)((u32)rdi);
L_1805c996e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cda34));
  rax = (u32)((u32)rax - (u32)0x10u);
  _mm_store_ss(MF((rbx + 0xf54)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)0x12u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805c99a2;
  rcx = M64((rbx + 0xa8));
  rdx = (rbx + 0x1360);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670e00), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c99a2:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c99e1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x20u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c99e1;
  r9 = M64((rbx + 0xa8));
  rdx = (u32)((rcx - 0x1a));
  rcx = (u32)((u32)0xddu);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c99e1:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c9ad3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x27u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c9ad3;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rax + 0xa8));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(_mm_load_ss(MF((rcx + 0x4))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9a5c;
  rdx = (u32)((u32)0x16u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806800f4));
  rcx = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rdi);
  M16((rsp + 0x30)) = (u16)((u16)rcx);
  rdx = M64((rax + 0xa8));
  r9 = (u32)((rcx - 0x30));
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  rcx = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x12cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9a5c:;
  rdx = M64((rbx + 0xa8));
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = rax;
  rsi = (u32)((u32)rdi);
L_1805c9a73:;
  rdx = rbp;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm7), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9a89;
  xmm7 = xmm0;
  rdi = (u32)((u32)rsi);
L_1805c9a89:;
  rsi = (u32)((u32)rsi + 1);
  rbp = rbp + (u64)0x10ull;
  { u32 a_ = (u32)rsi, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805c9a73;
  rcx = (u32)((u32)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805c9aa6;
  rdx = (u32)((rax + 0x1));
  goto L_1805c9acb;
L_1805c9aa6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c9ad3;
  { u32 a_ = (u32)rdi, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c9ac4;
  { u8 a_ = M8((rbx + 0x3484)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c9ac4;
  M8((rbx + 0x3484)) = (u8)((u8)rax);
L_1805c9ac4:;
  rdx = (u32)((u32)0x2u);
  rcx = (u32)((u32)rdi);
L_1805c9acb:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9950, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9ad3:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x22u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805c9af5;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0xfu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9af5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805c97dc;
  { u8 a_ = M8((rbx + 0x3484)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c9b6a;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678020));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9b79;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c84));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm2), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9b6a;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  rcx = (rsp + 0x60);
  xmm3 = xmm9;
  _mm_store_ss(MF((rsp + 0x20)), xmm10);
  xmm1 = xmm9;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = rax;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd430, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c97dc;
L_1805c9b6a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd1f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805c97dc;
L_1805c9b79:;
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0xf01u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
  goto L_1805c97dc;
L_1805c9b94:;
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805c9ba4:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x343c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc480)));
  rcx = rbx;
  _mm_store_ss(MF((rbx + 0x343c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cbad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9814;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805c9814;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1334)) = (u64)(rdi);
  rsp = rsp + (u64)0xd0ull;
  r13 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c9740)

// FUNCTION: MAIN 0x1805c9c20
extern "C" __declspec(safebuffers) void FUN_1805c9c20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[544];
  u64 rsp = (u64)frame + 296;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0xd0ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rbx + 0x34b4)) = (u32)((u32)0x3d23d70au);
  { u8 a_ = M8((rbx + 0x34b8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rax;
  M32((rbx + 0x34b0)) = (u32)((u32)0x24u);
  if (!zf) goto L_1805c9ca4;
  rdx = (u32)((rsi + 0x2d));
  M8((rbx + 0x34b8)) = (u8)((u8)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r8 = rbx;
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  rdx = (u32)((rsi + 0x1));
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rax);
  r8 = (u32)((rsi + 0x2));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9ca4:;
  rax = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ca24b;
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm7);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0xa0)), xmm8);
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5ca264 + ((u64)ext::DAT_1805ca264 - (u64)&__ImageBase - 0x5ca264))));
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5c9ce4: goto L_1805c9ce4; case 0x5c9d54: goto L_1805c9d54; case 0x5c9d79: goto L_1805c9d79; case 0x5c9e96: goto L_1805c9e96; case 0x5ca1b6: goto L_1805ca1b6; case 0x5ca207: goto L_1805ca207; default: LIFT_TRAP(); return; }
L_1805c9ce4:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x98));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  rdx = (u32)((u32)0x5u);
  M64((rbx + 0x1334)) = (u64)(rsi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9d54:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca23a;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1334)) = (u64)(rsi);
  goto L_1805ca23a;
L_1805c9d79:;
  rdx = M64((rbx + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xa0));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rbx + 0xa8));
  rdx = (rbp - 0x19);
  M16((rbx + 0xe36)) = (u16)((u16)0x3u);
  M64((rbx + 0x1334)) = (u64)(rsi);
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670de8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm8;
  rdx = (rbp + 0x17);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (rbp - 0x9);
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x29);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x25)));
  r8 = (rbp - 0x29);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  rdx = (rbp - 0x39);
  rcx = (rbp - 0x9);
  _mm_store_ss(MF((rbp - 0x25)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x31)));
  xmm1 = _mm_load_ss(MF((rbp - 0x39)));
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm1 = _mm_mul_ss(xmm1, xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d72a, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180675410)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806bc47c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x1378)), xmm0);
  if ((cf | zf)) goto L_1805c9e96;
  M32((rbx + 0x1378)) = (u32)((u32)0x3ef14639u);
L_1805c9e96:;
  rcx = (rbx + 0x1208);
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x11a0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c9ef9;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c14)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9ef9:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x23u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805c9f2d;
  xmm2 = _mm_load_ss(MF((rbx + 0x1080)));
  rcx = rbx;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c90)));
  rdx = M64((rdi + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rbx + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9f2d:;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x1378)));
  M32((rax + 0xb0)) = (u32)((u32)rcx);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_add_ss(xmm0, xmm0);
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675ab8)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  xmm6 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rax + 0xb4)), xmm6);
  rdx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805c9fe7;
  { u32 a_ = (u32)rdx, b_ = (u32)0xau; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805c9fe7;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rbx;
  M32((rsp + 0x20)) = (u32)((u32)0x4u);
  rcx = (u32)((u32)0xddu);
  rdx = (u32)((r9 + 0xe));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6eu);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805c9fe7:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)rax - (u32)0xbu);
  { u32 a_ = (u32)rax, b_ = (u32)0x3au; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ca165;
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x39);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x35)));
  rcx = (rbp - 0x19);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_18067832c)));
  _mm_store_ss(MF((rbp - 0x35)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1806757f8));
  rcx = (rbp - 0x29);
  xmm2 = xmm7;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x8u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x29);
  rcx = (rbp - 0x29);
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806707f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (rbp - 0x39);
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp - 0x19);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  r8 = (rbp - 0x19);
  rdi = (u32)((u32)0x32u);
  rdx = (rbp - 0x39);
  M16((rsp + 0x38)) = (u16)((u16)rdi);
  rcx = rbx;
  M32((rsp + 0x30)) = (u32)((u32)0x80u);
  M32((rsp + 0x28)) = (u32)((u32)0x258u);
  M32((rsp + 0x20)) = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dd1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca165;
  xmm7 = _mm_sub_ss(xmm7, _mm_load_ss(MF((rbp - 0x35))));
  rdx = (rbp + 0x17);
  rcx = (rbp - 0x29);
  xmm7 = _mm_div_ss(xmm7, _mm_load_ss(MF((rbp - 0x25))));
  xmm2 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rax;
  rdx = (rbp - 0x9);
  rcx = (rbp - 0x39);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp - 0x9);
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  r8 = rbx;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rdx = (u32)((rdi - 0x23));
  rcx = (u32)((u32)0xddu);
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  r9 = (u32)((rdi - 0x30));
  M64((rsp + 0x38)) = (u64)(rsi);
  rdx = (rbp - 0x9);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  rcx = rbx;
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)0x258u);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca165:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca190;
  { u32 a_ = (u32)rcx, b_ = (u32)0x46u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ca190;
  rdx = (u32)((rcx - 0x42));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x7u);
  r8 = (u32)((rcx - 0x44));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca190:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0x46u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ca23a;
  M16((rbx + 0xe36)) = (u16)((u16)0x4u);
  M64((rbx + 0x1334)) = (u64)(rsi);
  goto L_1805ca23a;
L_1805ca1b6:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0xa8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe36)) = (u16)((u16)0x5u);
  M64((rbx + 0x1334)) = (u64)(rsi);
L_1805ca207:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca23a;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x5));
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca23a:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xb0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0xa0)));
L_1805ca24b:;
  r11 = (rsp + 0xd0);
  rbx = M64((r11 + 0x10));
  rsi = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805c9c20)

// FUNCTION: MAIN 0x1805ca280
extern "C" __declspec(safebuffers) void FUN_1805ca280_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x90ull;
  r14 = (u32)((u32)r14 ^ (u32)r14);
  M32((rcx + 0x34b4)) = (u32)((u32)0x3d23d70au);
  { u8 a_ = M8((rcx + 0x34b8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rdi = rcx;
  M32((rcx + 0x34b0)) = (u32)((u32)0x24u);
  if (!zf) goto L_1805ca2f2;
  M8((rcx + 0x34b8)) = (u8)((u8)r14);
  rdx = (u32)((r14 + 0x2d));
  r8 = rcx;
  M32((rsp + 0x20)) = (u32)((u32)r14);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  rdx = (u32)((r14 + 0x1));
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rax);
  r8 = (u32)((r14 + 0x2));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca2f2:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805ca80e;
  _mm_storeu_ps(MF((rsp + 0x80)), xmm6);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x70)), xmm7);
  xmm6 = _mm_xor_ps(xmm6, xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5ca820 + ((u64)ext::DAT_1805ca820 - (u64)&__ImageBase - 0x5ca820))));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5ca32d: goto L_1805ca32d; case 0x5ca387: goto L_1805ca387; case 0x5ca3ac: goto L_1805ca3ac; case 0x5ca3fb: goto L_1805ca3fb; case 0x5ca793: goto L_1805ca793; case 0x5ca7ed: goto L_1805ca7ed; default: LIFT_TRAP(); return; }
L_1805ca32d:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x208));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x100));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1334)) = (u64)(r14);
L_1805ca387:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca801;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1334)) = (u64)(r14);
  goto L_1805ca801;
L_1805ca3ac:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm6);
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x210));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x108));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1334)) = (u64)(r14);
L_1805ca3fb:;
  M64((rsp + 0xa0)) = (u64)(rbx);
  rcx = rdi;
  M64((rsp + 0xa8)) = (u64)(rbp);
  M64((rsp + 0xb0)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca5af;
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ca5af;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cda50));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180675acc)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  rcx = (rsp + 0x50);
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xau);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  rcx = (rsp + 0x60);
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1380);
  rcx = (u32)((u32)r14);
  rax = rdx;
L_1805ca4c6:;
  { u8 a_ = M8((rax)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca4dd;
  rcx = (u32)((u32)rcx + 1);
  rax = rax + (u64)0xd0ull;
  { u32 a_ = (u32)rcx, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ca4c6;
  goto L_1805ca5af;
L_1805ca4dd:;
  rax = (u32)((u32)rcx);
  rsi = rax * (u64)0xd0ull;
  rsi = rsi + rdx;
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x10);
  M32((rsi + 0x50)) = (u32)((u32)0x1u);
  M32((rsi)) = (u32)((u32)0x1u);
  M64((rsi + 0x8)) = (u64)((u64)0x43160000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x40)) = (u32)((u32)0x3f7d70a4u);
  rcx = (rsi + 0x58);
  M8((rsi + 0x4)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x48));
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)0x7fffffffu);
  M32((rax + 0xb8)) = (u32)((u32)r14);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r14);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca5af;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca5af:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca758;
  { u32 a_ = (u32)rcx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ca758;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cda50));
  xmm0 = _mm_add_ss(xmm0, xmm6);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0xb4))));
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c68));
  rcx = (rsp + 0x60);
  xmm2 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm3 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xbu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x50);
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm3 = xmm6;
  _mm_store_ss(MF((rsp + 0x20)), xmm7);
  xmm2 = xmm6;
  xmm1 = xmm6;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0x1380);
  rax = (u32)((u32)r14);
  rcx = rdx;
L_1805ca670:;
  { u8 a_ = M8((rcx)), b_ = (u8)r14; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca688;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xd0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805ca670;
  goto L_1805ca758;
L_1805ca688:;
  rsi = rax * (u64)0xd0ull;
  rsi = rsi + rdx;
  rdx = (rsp + 0x40);
  rcx = (rsi + 0x10);
  M32((rsi + 0x50)) = (u32)((u32)0x1u);
  M32((rsi)) = (u32)((u32)0x1u);
  M64((rsi + 0x8)) = (u64)((u64)0x43160000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x20);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x30);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsi + 0x40)) = (u32)((u32)0x3f7d70a4u);
  rcx = (rsi + 0x58);
  M8((rsi + 0x4)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi + 0x48));
  rcx = (rsi + 0x58);
  rdx = (u32)((u32)0x7fffffffu);
  M32((rax + 0xb8)) = (u32)((u32)r14);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r14);
  rax = M64((rsi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rsi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca758;
  rcx = M64((rcx + 0xa8));
  rdx = (rsi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca758:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rsi = M64((rsp + 0xb0));
  rbp = M64((rsp + 0xa8));
  rbx = M64((rsp + 0xa0));
  { u32 a_ = (u32)rax, b_ = (u32)0x14u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805ca801;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1334)) = (u64)(r14);
  goto L_1805ca801;
L_1805ca793:;
  rdx = M64((rdi + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x218));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0x110));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1334)) = (u64)(r14);
L_1805ca7ed:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca801;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca801:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x70)));
L_1805ca80e:;
  rdi = M64((rsp + 0xb8));
  rsp = rsp + (u64)0x90ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ca280)

// FUNCTION: MAIN 0x1805ca840
extern "C" __declspec(safebuffers) void FUN_1805ca840_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[560];
  u64 rsp = (u64)frame + 312;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps(), xmm10 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0xd0ull;
  r12 = (u32)((u32)r12 ^ (u32)r12);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  { u8 a_ = M8((rcx + 0x34b8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rsi = rcx;
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  r13 = (u32)((u32)0xfff7u);
  M32((rcx + 0x34b4)) = (u32)((u32)0x3d23d70au);
  M32((rcx + 0x34b0)) = (u32)((u32)0x24u);
  if (!zf) goto L_1805ca8c1;
  M8((rcx + 0x34b8)) = (u8)((u8)r12);
  rdx = (u32)((r12 + 0x2d));
  r8 = rcx;
  M32((rsp + 0x20)) = (u32)((u32)r12);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r13);
  rdx = (u32)((r12 + 0x1));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  r8 = (u32)((r12 + 0x2));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ca8c1:;
  rcx = (u32)(M8((rsi + 0xe36)));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ca8e2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ca932;
  goto L_1805cac05;
L_1805ca8e2:;
  rdx = M64((rsi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)r12);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0xe36)) = (u16)((u16)0x1u);
  M64((rsi + 0x1334)) = (u64)(r12);
L_1805ca932:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x1334)))));
  { u32 a_ = (u32)rcx, b_ = (u32)0x19u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805ca949;
  M32((rsi + 0xf54)) = (u32)((u32)0x3fc00000u);
L_1805ca949:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rsi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cabc8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cabc8;
  M64((rsp + 0xf8)) = (u64)(rbp);
  r13 = (u64)ext::DAT_1807cda60;
  M64((rsp + 0xc0)) = (u64)(r15);
  rbp = (u32)((u32)r12);
  _mm_storeu_ps(MF((rsp + 0xb0)), xmm6);
  r15 = (rsi + 0x1380);
  _mm_storeu_ps(MF((rsp + 0x80)), xmm9);
  xmm9 = _mm_load_ss(MF((u64)ext::DAT_180672928));
  _mm_storeu_ps(MF((rsp + 0x70)), xmm10);
  xmm10 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  M64((rsp + 0xf0)) = (u64)(rbx);
  M64((rsp + 0x100)) = (u64)(rdi);
  M64((rsp + 0xc8)) = (u64)(r14);
L_1805ca9d0:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cda58));
  rax = (u32)((u32)0xcccccccdu);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rbp; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  xmm1 = _mm_mul_ss(xmm1, xmm9);
  rax = (u32)((u32)rbp);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((rsi + 0xb4))));
  { u32 a_ = (u32)rdx; u8 c_ = 3; u32 r_ = (u32)(a_ >> c_); rdx = (u32)(r_); }
  rcx = (u32)((rdx + rdx * 4));
  rcx = (u32)((u32)rcx + (u32)rcx);
  rax = (u32)((u32)rax - (u32)rcx);
  rcx = (s64)(s32)(u32)rax;
  xmm0 = _mm_load_ss(MF((r13 + rcx * 4)));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_1807cda54));
  xmm0 = _mm_mul_ss(xmm0, xmm9);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  rcx = (rsp + 0x50);
  xmm2 = xmm6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x40);
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rsp + 0x44)));
  rcx = (rsp + 0x60);
  xmm0 = _mm_add_ss(xmm0, xmm10);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm3 = xmm7;
  xmm2 = xmm7;
  xmm1 = xmm7;
  _mm_store_ss(MF((rsp + 0x44)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)r12);
  rcx = r15;
L_1805caa90:;
  { u8 a_ = M8((rcx)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805caaa8;
  rax = (u32)((u32)rax + 1);
  rcx = rcx + (u64)0xd0ull;
  { u32 a_ = (u32)rax, b_ = (u32)0x28u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805caa90;
  goto L_1805cab78;
L_1805caaa8:;
  rdi = rax * (u64)0xd0ull;
  rdx = (rsp + 0x40);
  rdi = rdi + r15;
  rcx = (rdi + 0x10);
  M32((rdi + 0x50)) = (u32)((u32)0x1u);
  M32((rdi)) = (u32)((u32)0x1u);
  M64((rdi + 0x8)) = (u64)((u64)0x43160000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x20);
  rdx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x30);
  rdx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0x40)) = (u32)((u32)0x3f7d70a4u);
  rcx = (rdi + 0x58);
  M8((rdi + 0x4)) = (u8)((u8)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x48));
  rcx = (rdi + 0x58);
  rdx = (u32)((u32)0x7fffffffu);
  M32((rax + 0xb8)) = (u32)((u32)r12);
  rax = M64((rdi + 0x48));
  M32((rax + 0xb4)) = (u32)((u32)r12);
  rax = M64((rdi + 0x48));
  M32((rax + 0xb0)) = (u32)((u32)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffdffffu);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfffeffffu);
  rcx = (rdi + 0x58);
  { u64 v_ = LIFT_CALL(ext::FUN_180166ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cab78;
  rcx = M64((rcx + 0xa8));
  rdx = (rdi + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x48));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cab78:;
  rbp = (u32)((u32)rbp + 1);
  { u32 a_ = (u32)rbp, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805ca9d0;
  xmm10 = _mm_loadu_ps(MF((rsp + 0x70)));
  r13 = (u32)((u32)0xfff7u);
  xmm9 = _mm_loadu_ps(MF((rsp + 0x80)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0xb0)));
  r15 = M64((rsp + 0xc0));
  r14 = M64((rsp + 0xc8));
  rdi = M64((rsp + 0x100));
  rbp = M64((rsp + 0xf8));
  rbx = M64((rsp + 0xf0));
L_1805cabc8:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cac05;
  xmm3 = xmm7;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm7;
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rsi + 0x128a)) = (u16)(M16((rsi + 0x128a)) & (u16)r13);
  M32((rsi + 0x340c)) = (u32)((u32)0x2u);
  M32((rsi + 0xe34)) = (u32)((u32)0x1u);
L_1805cac05:;
  xmm7 = _mm_loadu_ps(MF((rsp + 0xa0)));
  xmm8 = _mm_loadu_ps(MF((rsp + 0x90)));
  rsp = rsp + (u64)0xd0ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ca840)

// FUNCTION: MAIN 0x1805cac30
extern "C" __declspec(safebuffers) void FUN_1805cac30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  _mm_storeu_ps(MF((rsp + 0x40)), xmm7);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3430)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x8u);
  M8((rdi + 0x3433)) = (u8)((u8)0x1u);
  rcx = rdi;
  rbp = rax;
  rbx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp + 0xa8));
  xmm7 = _mm_xor_ps(xmm7, xmm7);
  xmm1 = _mm_load_ss(MF((rax + 0x4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e78)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cacb4;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675abc));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cacb4;
  rcx = (u64)ext::DAT_180b661e0;
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cacc9;
L_1805cacb4:;
  xmm3 = xmm7;
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = xmm7;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cacc9:;
  rax = (u32)(M8((rdi + 0xe36)));
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805cb292;
  M64((rsp + 0x70)) = (u64)(rsi);
  rdx = ((u64)&__ImageBase);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4 + 0x5cb2ac + ((u64)ext::DAT_1805cb2ac - (u64)&__ImageBase - 0x5cb2ac))));
  rcx = rcx + rdx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x5cacf8: goto L_1805cacf8; case 0x5cad08: goto L_1805cad08; case 0x5cad76: goto L_1805cad76; case 0x5caec0: goto L_1805caec0; case 0x5caf25: goto L_1805caf25; case 0x5cafdd: goto L_1805cafdd; case 0x5cb0a8: goto L_1805cb0a8; case 0x5cb158: goto L_1805cb158; case 0x5cb212: goto L_1805cb212; case 0x5cb274: goto L_1805cb274; default: LIFT_TRAP(); return; }
L_1805cacf8:;
  M16((rdi + 0xe36)) = (u16)((u16)0x1u);
  M64((rdi + 0x1334)) = (u64)(rsi);
L_1805cad08:;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)0x2u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x343c)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc480)));
  rcx = rdi;
  _mm_store_ss(MF((rdi + 0x343c)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cbad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067807c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cb288;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e04));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cb288;
  M16((rdi + 0xe36)) = (u16)((u16)0x2u);
  M64((rdi + 0x1334)) = (u64)((u64)0x0ull);
  goto L_1805cb288;
L_1805cad76:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0xau);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1c8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x220));
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  M16((rdi + 0xe36)) = (u16)((u16)0x3u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805c58c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((u64)ext::DAT_1807cda38));
  rcx = rdi;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679ef0));
  rdx = (u32)((u32)rdx + (u32)0x3cu);
  { u64 v_ = LIFT_CALL(ext::FUN_1805ccec0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11a0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0xfff7u);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  M16((rdi + 0x12ba)) = (u16)(M16((rdi + 0x12ba)) & (u16)rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rdi + 0x12d2)) = (u16)(M16((rdi + 0x12d2)) & (u16)rax);
  r8 = rdi;
  M16((rdi + 0x12ea)) = (u16)(M16((rdi + 0x12ea)) & (u16)rax);
  rcx = (u32)((u32)0xddu);
  M16((rdi + 0x1302)) = (u16)(M16((rdi + 0x1302)) & (u16)rax);
  rax = M64((rdi + 0x1310));
  rdx = (u32)((r9 + 0x29));
  M32((rsp + 0x20)) = (u32)((u32)0x6u);
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) | (u32)0x1u);
  xmm0 = _mm_load_ss(MF((rdi + 0x34b4)));
  _mm_store_ss(MF((rdi + 0x34a0)), xmm0);
  M32((rdi + 0x3498)) = (u32)((u32)rsi);
  M8((rdi + 0x34ac)) = (u8)((u8)0x1u);
  M8((rdi + 0x34ae)) = (u8)((u8)0x2u);
  M32((rdi + 0x34a8)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805caec0:;
  rax = M64((rdi + 0x34c0));
  rcx = (rdi + 0x1208);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rdi + 0x11a0);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cb288;
  M16((rdi + 0xe36)) = (u16)((u16)0x4u);
  M64((rdi + 0x1334)) = (u64)((u64)0x0ull);
  goto L_1805cb288;
L_1805caf25:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xe8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x228));
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) | (u16)0x8u);
  M16((rdi + 0xe36)) = (u16)((u16)0x5u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  M16((rdi + 0x12ba)) = (u16)(M16((rdi + 0x12ba)) | (u16)0x8u);
  M16((rdi + 0x12d2)) = (u16)(M16((rdi + 0x12d2)) | (u16)0x8u);
  M16((rdi + 0x12ea)) = (u16)(M16((rdi + 0x12ea)) | (u16)0x8u);
  M16((rdi + 0x1302)) = (u16)(M16((rdi + 0x1302)) | (u16)0x8u);
L_1805cafdd:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x11a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x34c0));
  rcx = (rdi + 0x1208);
  rdx = (u32)((u32)0x1u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x200u);
  rax = M64((rdi + 0x34c0));
  M64((rbp + 0x1110)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rdi + 0x11a0);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cb288;
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_1807cda38); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb288;
  xmm0 = _mm_load_ss(MF((rdi + 0x34b4)));
  _mm_store_ss(MF((rdi + 0x34a0)), xmm0);
  M32((rdi + 0x3498)) = (u32)((u32)rsi);
  M8((rdi + 0x34ac)) = (u8)((u8)0x2u);
  M8((rdi + 0x34ae)) = (u8)((u8)0x1u);
  M32((rdi + 0x34a8)) = (u32)((u32)0x3f800000u);
  M16((rdi + 0xe36)) = (u16)((u16)0x6u);
  M64((rdi + 0x1334)) = (u64)((u64)0x0ull);
  goto L_1805cb288;
L_1805cb0a8:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1d8));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf0));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  _mm_store_ss(MF((rsp + 0x20)), xmm6);
  rax = (u32)(M32((rdx)));
  rcx = (u32)(M32((rdx + rax * 4)));
  rdx = rdx + M64((rcx + rdx + 0x230));
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x34c0));
  M16((rdi + 0xe36)) = (u16)((u16)0x7u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f5ae0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x6u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0xfu);
  rcx = rdi;
  r8 = (u32)((rdx - 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb158:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cb1cf;
  { u32 a_ = (u32)rcx, b_ = (u32)0x24u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb1cf;
  rax = M64((rdi + 0x1310));
  rdx = (u32)((rcx - 0x1c));
  rcx = rdi;
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = (u32)((u32)0xfff7u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
  rbx = M64((rbp + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675ab0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cb1cf;
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) | (u16)0x8u);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x6u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802ddb80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb1cf:;
  rcx = M64((rdi + 0x34c0));
  { u64 v_ = LIFT_CALL(ext::FUN_1804b9c80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cb288;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805c5890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbp + 0xe34)), b_ = (u8)0x6u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb280;
  M16((rdi + 0xe36)) = (u16)((u16)0x8u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  goto L_1805cb288;
L_1805cb212:;
  rdx = M64((rdi + 0xe80));
  r9 = (u32)((u32)0x5u);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M16((rsp + 0x30)) = (u16)((u16)rsi);
  _mm_store_ss(MF((rsp + 0x28)), xmm7);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_180b661e0;
  M16((rdi + 0xe36)) = (u16)((u16)0x9u);
  M64((rdi + 0x1334)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18047f800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb274:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cb288;
L_1805cb280:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd3e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb288:;
  rsi = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
L_1805cb292:;
  rbx = M64((rsp + 0x78));
  rbp = M64((rsp + 0x80));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cac30)

// FUNCTION: MAIN 0x1805cb490
extern "C" __declspec(safebuffers) void FUN_1805cb490_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M8((rcx + 0x3430)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rcx + 0x34b8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  M8((rcx + 0x3432)) = (u8)((u8)0x0u);
  rsi = (u32)((u32)0xfff7u);
  M32((rcx + 0x34b4)) = (u32)((u32)0x3d23d70au);
  M32((rcx + 0x34b0)) = (u32)((u32)0x24u);
  if (!zf) goto L_1805cb50d;
  M8((rcx + 0x34b8)) = (u8)((u8)rdi);
  rdx = (u32)((rdi + 0x2d));
  r8 = rcx;
  M32((rsp + 0x20)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rbx + 0xe72)) = (u16)(M16((rbx + 0xe72)) & (u16)rsi);
  rdx = (u32)((rdi + 0x1));
  r9 = (r9 & ~0xffull) | (u8)((u8)0xau);
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb50d:;
  rcx = (u32)(M8((rbx + 0xe36)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cb5fb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805cb682;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb71c;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1807cda48)))); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805cb566;
  M32((rbx + 0x3448)) = (u32)((u32)rcx);
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb566:;
  xmm0 = _mm_load_ss(MF((rbx + 0x34b4)));
  _mm_store_ss(MF((rbx + 0x34a0)), xmm0);
  M32((rbx + 0x3498)) = (u32)((u32)rdi);
  M8((rbx + 0x34ac)) = (u8)((u8)0x2u);
  M8((rbx + 0x34ae)) = (u8)((u8)0x1u);
  M32((rbx + 0x34a8)) = (u32)((u32)0x3f800000u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 25; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb71c;
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180480a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x3444)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cb5e4;
  M32((rbx + 0xe34)) = (u32)((u32)0x202u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rsi);
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805cb5e4:;
  rcx = rbx;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cd3e0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805cb5fb:;
  rdx = M64((rbx + 0xe80));
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r9 = (u32)((u32)0x5u);
  M16((rsp + 0x30)) = (u16)((u16)rdi);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  rax = (u32)(M32((rdx)));
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  rcx = (u32)(M32((rdx + rax * 4)));
  r8 = M64((rcx + rdx + 0x1e0));
  r8 = r8 + rdx;
  rdx = rdx + M64((rcx + rdx + 0xf8));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804ba080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbx + 0x34b4)));
  M16((rbx + 0xe36)) = (u16)((u16)0x1u);
  M64((rbx + 0x1334)) = (u64)(rdi);
  _mm_store_ss(MF((rbx + 0x34a0)), xmm0);
  M32((rbx + 0x3498)) = (u32)((u32)rdi);
  M8((rbx + 0x34ac)) = (u8)((u8)0x1u);
  M8((rbx + 0x34ae)) = (u8)((u8)0x2u);
  M32((rbx + 0x34a8)) = (u32)((u32)0x3f800000u);
L_1805cb682:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cb69e;
  M16((rbx + 0xe36)) = (u16)((u16)0x2u);
  M64((rbx + 0x1334)) = (u64)(rdi);
L_1805cb69e:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x1334)))));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672ed8)))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_1805cb71c;
  if (!zf) goto L_1805cb71c;
  rcx = (u32)(M32((rbx + 0x3444)));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb6d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb6d0;
  { u32 a_ = M32((rbx + 0x3444)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cb716;
  rcx = M64((u64)ext::DAT_1807ab210);
  { u64 v_ = LIFT_CALL(ext::FUN_180496e90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((u64)ext::DAT_1807ab210);
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180496500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x1au);
  { u64 v_ = LIFT_CALL(ext::FUN_180170600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cb716:;
  M32((rbx + 0x3444)) = (u32)(M32((rbx + 0x3444)) + F6LN30());   // F6 (R4 Q4): em85 30 Hz counter +0x3444
L_1805cb71c:;
  rbx = M64((rsp + 0x50));
  rsi = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cb490)

// FUNCTION: MAIN 0x1805cbad0
extern "C" __declspec(safebuffers) void FUN_1805cbad0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x10)) = (u64)(rbp);
  M64((rax + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180675aa8));
  rbx = (u32)((u8)rdx);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x38)), xmm8);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rcx + 0x1334)))));
  { u32 a_ = (u32)rax, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_1805cbb51;
  { u8 a_ = M8((rcx + 0x34b8)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cbb51;
  xmm2 = _mm_load_ss(MF((rcx + 0xc0)));
  r9 = (u32)((rsi + 0x2));
  rdx = M64((rcx + 0xa8));
  rax = (u32)((u32)0x32u);
  M64((rsp + 0x38)) = (u64)(rsi);
  M16((rsp + 0x30)) = (u16)((u16)rax);
  xmm2 = _mm_mul_ss(xmm2, xmm6);
  M32((rsp + 0x28)) = (u32)((u32)0x80u);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dc7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cbb51:;
  rcx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1338)))));
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cbb9a;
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
  if (!zf) goto L_1805cbb9a;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rsp + 0x20)) = (u32)((u32)rsi);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = (u64)ext::DAT_180b4dff0;
  r8 = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ea00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cbb9a:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1340);
  M8((rdi + 0x3432)) = (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = xmm0;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cbc6d;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbbd1;
  M32((rdi + 0x3438)) = (u32)((u32)0x3e4ccccdu);
  goto L_1805cbc50;
L_1805cbbd1:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbbea;
  M32((rdi + 0x3438)) = (u32)((u32)0x3f000000u);
  goto L_1805cbc50;
L_1805cbbea:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbc03;
  M32((rdi + 0x3438)) = (u32)((u32)0x3f800000u);
  goto L_1805cbc50;
L_1805cbc03:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbc1c;
  M32((rdi + 0x3438)) = (u32)((u32)0x3fc00000u);
  goto L_1805cbc50;
L_1805cbc1c:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbc31;
  M32((rdi + 0x3438)) = (u32)((u32)0x4019999au);
  goto L_1805cbc50;
L_1805cbc31:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbc46;
  M32((rdi + 0x3438)) = (u32)((u32)0x40400000u);
  goto L_1805cbc50;
L_1805cbc46:;
  M32((rdi + 0x3438)) = (u32)((u32)0x40200000u);
L_1805cbc50:;
  xmm0 = _mm_load_ss(MF((rdi + 0x343c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180685c30)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806bc470));
  goto L_1805cbd15;
L_1805cbc6d:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbc7e;
  M32((rdi + 0x3438)) = (u32)((u32)0x3e4ccccdu);
  goto L_1805cbcfd;
L_1805cbc7e:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbc97;
  M32((rdi + 0x3438)) = (u32)((u32)0x3e99999au);
  goto L_1805cbcfd;
L_1805cbc97:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_18067ec94));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbcb0;
  M32((rdi + 0x3438)) = (u32)((u32)0x3ecccccdu);
  goto L_1805cbcfd;
L_1805cbcb0:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180675ac4));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbcc9;
  M32((rdi + 0x3438)) = (u32)((u32)0x3f000000u);
  goto L_1805cbcfd;
L_1805cbcc9:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067a158)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbcde;
  M32((rdi + 0x3438)) = (u32)((u32)0x3fc00000u);
  goto L_1805cbcfd;
L_1805cbcde:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_1806757f4)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbcf3;
  M32((rdi + 0x3438)) = (u32)((u32)0x3fe66666u);
  goto L_1805cbcfd;
L_1805cbcf3:;
  M32((rdi + 0x3438)) = (u32)((u32)0x3f99999au);
L_1805cbcfd:;
  xmm0 = _mm_load_ss(MF((rdi + 0x343c)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806777cc)));
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180681e00));
L_1805cbd15:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1807cda28));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x3438))));
  _mm_store_ss(MF((rdi + 0x343c)), xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbd3e;
  xmm0 = _mm_add_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x343c)), xmm0);
L_1805cbd3e:;
  xmm0 = _mm_load_ss(MF((rdi + 0x343c)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbd57;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  _mm_store_ss(MF((rdi + 0x343c)), xmm0);
L_1805cbd57:;
  rdx = M64((rdi + 0xa8));
  rcx = (rdi + 0x1340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180672edc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cbd7e;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_1806bc474));
  goto L_1805cbd86;
L_1805cbd7e:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180680e78));
L_1805cbd86:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  rbp = rax;
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = xmm0;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u32 a_ = M32((rdi + 0x340c)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cbeda;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675adc)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805cbdcc;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cbdd3;
L_1805cbdcc:;
  M8((rdi + 0x3417)) = (u8)((u8)0x28u);
L_1805cbdd3:;
  rax = (u32)(M8((rdi + 0x3417)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805cbdfd;
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_1806784c8));
  rdx = (rdi + 0x1340);
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  rcx = rdi;
  M8((rdi + 0x3417)) = (u8)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1805cdba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cbdfd:;
  rcx = (u32)(M32((u64)ext::DAT_1807cda2c));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rbx = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  xmm6 = _mm_div_ss(xmm6, _mm_load_ss(MF((u64)ext::DAT_1806bc49c)));
  rax = (u32)((u32)rbx);
  xmm0 = xmm8;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_min_ss(xmm0, xmm6);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180679c7c)));
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  rax = (u32)((rdx + rdx));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e10)));
  xmm7 = _mm_mul_ss(xmm7, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  rax = (u32)((u32)0x1b4e81b5u);
  { s64 p_ = (s64)(s32)rax * (s64)(s32)(u32)rbx; rax = (u32)p_; rdx = (u32)((u64)p_ >> 32); }
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  { u32 a_ = (u32)rdx; u8 c_ = 4; u32 r_ = (u32)((s32)a_ >> c_); rdx = (u32)(r_); }
  rax = (u32)((u32)rdx);
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtsd_ss(xmm1, PD(xmm0));
  { u32 a_ = (u32)rax; u8 c_ = 31; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)rdx + (u32)rax);
  rax = (u32)((u32)rdx * (u32)0x96u);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  rbx = (u32)((u32)rbx - (u32)rax);
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x343c))));
  _mm_store_ss(MF((rdi + 0x343c)), xmm1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x32u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805cbf46;
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rcx = rdi;
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180679c04)));
  rdx = M64((rbp + 0xa8));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((rdi + 0xf54))));
  { u64 v_ = LIFT_CALL(ext::FUN_18020e210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cbf46;
L_1805cbeda:;
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x1334)))));
  rcx = (u32)(M32((u64)ext::DAT_1807cda30));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 n_ = ((u64)(u32)rdx << 32) | (u32)rax; u32 v_ = (u32)rcx; rax = (u32)(n_ / v_); rdx = (u32)(n_ % v_); }
  xmm1 = _mm_cvtsi64_ss(xmm1, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rcx)));
  rax = (u32)((rdx + rdx));
  xmm0 = _mm_cvtsi64_ss(xmm0, (s64)_mm_cvtsi128_si64(_mm_cvtsi32_si128((int)(u32)rax)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e7c)));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm0 = _mm_mul_ss(xmm0, xmm0);
  xmm0 = DP(_mm_cvtss_sd(PD(xmm0), xmm0));
  xmm0 = _mm_and_ps(xmm0, _mm_loadu_ps(MF((u64)ext::DAT_180671e30)));
  xmm1 = _mm_cvtsd_ss(xmm1, PD(xmm0));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679c30)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180679960)));
  xmm1 = _mm_mul_ss(xmm1, _mm_load_ss(MF((rdi + 0x343c))));
  _mm_store_ss(MF((rdi + 0x343c)), xmm1);
L_1805cbf46:;
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cda24));
  rcx = (rsp + 0x50);
  xmm3 = _mm_mul_ss(xmm3, _mm_load_ss(MF((rdi + 0x343c))));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xa8));
  rdx = (rsp + 0x40);
  rcx = (rdi + 0x1340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rsp + 0x48)));
  xmm0 = _mm_load_ss(MF((rsp + 0x40)));
  xmm6 = _mm_load_ss(MF((rdi + 0xb4)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, xmm7);
  xmm0 = _mm_add_ss(xmm0, xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_18013f2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  rdx = (rsp + 0x60);
  rcx = (rsp + 0x50);
  _mm_store_ss(MF((rdi + 0xb4)), xmm0);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((rdi + 0xf54)));
  rdx = (rsp + 0x40);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x3440)));
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cbad0)

// FUNCTION: MAIN 0x1805ccf70
extern "C" __declspec(safebuffers) void FUN_1805ccf70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[368];
  u64 rsp = (u64)frame + 120;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x20ull;
  M32((rcx + 0x3488)) = (u32)(M32((rcx + 0x3488)) + 1);
  rdi = (u32)((u32)rdx);
  { u32 a_ = M32((rcx + 0x3488)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = rcx;
  if ((zf | (sf != of))) goto L_1805ccf98;
  M32((rcx + 0x348c)) = (u32)((u32)0x78u);
L_1805ccf98:;
  rdx = (u32)((u32)0x2u);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdi);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x3444)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)(M32((rbx + 0x3450)));
  if (!zf) goto L_1805ccff1;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ccfd9;
  rax = (u32)(M32((rbx + 0x1020)));
  rax = (u32)((u32)rax - (u32)0xfau);
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_1805cd026;
L_1805ccfd9:;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd05b;
  rax = (u32)(M32((rbx + 0x1020)));
  rax = (u32)((u32)rax - (u32)0x1f4u);
  { u32 a_ = M32((rbx + 0xe44)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  goto L_1805cd024;
L_1805ccff1:;
  rcx = (u32)(M32((u64)ext::DAT_1807cda20));
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0xe44))));
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x1020))));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = _mm_mul_ss(xmm2, xmm1);
  rax = (u32)((u32)_mm_cvttss_si32(xmm2));
  rcx = (u32)((u32)rcx - (u32)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
L_1805cd024:;
  if ((sf == of)) goto L_1805cd05b;
L_1805cd026:;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u32)((rdx + 0x1));
  M32((rbx + 0x3450)) = (u32)((u32)rax);
  M32((rbx + 0x1330)) = (u32)((u32)rcx);
  { u8 a_ = M8((rbx + 0x3430)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd05b;
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x102u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
  M32((rbx + 0x1330)) = (u32)((u32)rcx);
L_1805cd05b:;
  rax = M64((rbx));
  rcx = rbx;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805ccf70)

// FUNCTION: MAIN 0x1805cd430
extern "C" __declspec(safebuffers) void FUN_1805cd430_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  rbx = (u32)((u8)r9);
  r12 = (u32)((u8)r8);
  r13 = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = rax;
  { u8 a_ = (u8)rbx, b_ = (u8)rbx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd494;
  rcx = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd5f6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd494;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd5f6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd494;
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd5f6;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd5f6;
L_1805cd494:;
  rdx = M64((rax + 0xa8));
  rcx = (rsp + 0x20);
  M64((rsp + 0x70)) = (u64)(rbp);
  M64((rsp + 0x78)) = (u64)(rsi);
  M64((rsp + 0x80)) = (u64)(r14);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_1806b44f8));
  rsi = (u64)ext::DAT_180b74200;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  r14 = rax;
  rbx = (u32)((u32)rbp);
L_1805cd4d3:;
  rdx = rsi;
  rcx = r14;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cd4e9;
  xmm6 = xmm0;
  rbp = (u32)((u32)rbx);
L_1805cd4e9:;
  rbx = (u32)((u32)rbx + 1);
  rsi = rsi + (u64)0x10ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1805cd4d3;
  { u8 a_ = M8((rdi + 0x3484)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x80));
  rsi = M64((rsp + 0x78));
  if (!zf) goto L_1805cd541;
  rbp = (u32)((u32)0x6u);
L_1805cd50f:;
  rcx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd5ec;
  { u8 a_ = M8((rdi + 0x3484)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rcx = (rdi + 0x3420);
  if (!zf) goto L_1805cd5ab;
  rdx = (u32)((u32)rbp);
  rax = (u64)ext::DAT_180b74200;
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rdx = rdx + rax;
  goto L_1805cd5b2;
L_1805cd541:;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm6), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180679c40)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cd50f;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = DP(_mm_load_sd(MD((u64)ext::DAT_1806bc488)));
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  xmm2 = DP(_mm_cvtss_sd(PD(xmm2), xmm0));
  { int c_ = lift_fcmp(_mm_cvtsd_f64(PD(xmm1)), _mm_cvtsd_f64(PD(xmm2))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805cd5ec;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806bc490)));
  rbx = (u64)_mm_cvttss_si64(xmm0);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f7a70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd5ec;
  rax = (u64)ext::DAT_180b74200;
  rdx = (u32)((u32)rbx);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rcx = (rdi + 0x3420);
  rdx = rdx + rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3416)) = (u8)((u8)rbx);
  goto L_1805cd5bf;
L_1805cd5ab:;
  rdx = M64((r15 + 0xa8));
L_1805cd5b2:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3416)) = (u8)((u8)rbp);
L_1805cd5bf:;
  rax = (u32)((u32)0xfff7u);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  M16((rdi + 0x128a)) = (u16)(M16((rdi + 0x128a)) & (u16)rax);
  rcx = (rdi + 0x1360);
  rdx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x3414)) = (u8)((u8)r12);
L_1805cd5ec:;
  rbp = M64((rsp + 0x70));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
L_1805cd5f6:;
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cd430)

// FUNCTION: MAIN 0x1805cd610
extern "C" __declspec(safebuffers) void FUN_1805cd610_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = (u8)rdx, b_ = (u8)rdx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd649;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd685;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd649;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd685;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd649;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd685;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd685;
L_1805cd649:;
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa8));
  rdx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_18067a158));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_1805cd685;
  rax = (u32)((u32)0xfff7u);
  M32((rbx + 0xe34)) = (u32)((u32)0x1201u);
  M16((rbx + 0x128a)) = (u16)(M16((rbx + 0x128a)) & (u16)rax);
L_1805cd685:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cd610)

// FUNCTION: MAIN 0x1805cd920
extern "C" __declspec(safebuffers) void FUN_1805cd920_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm2;
  rbx = rcx;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd963;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd99c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd963;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd99c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd963;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd99c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd99c;
L_1805cd963:;
  rax = (u32)((u32)0xfff7u);
  M32((rcx + 0xe34)) = (u32)((u32)0x701u);
  M16((rcx + 0x128a)) = (u16)(M16((rcx + 0x128a)) & (u16)rax);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1350)), xmm6);
L_1805cd99c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cd920)

// FUNCTION: MAIN 0x1805cd9b0
extern "C" __declspec(safebuffers) void FUN_1805cd9b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r9 = 0, r8 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  xmm6 = xmm2;
  rbx = rcx;
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cd9f3;
  rax = (u32)(M8((rcx + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cda2c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)r9; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd9f3;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cda2c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cd9f3;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cda2c;
  { u8 a_ = M8((rcx + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cda2c;
L_1805cd9f3:;
  rax = (u32)((u32)0xfff7u);
  M32((rcx + 0xe34)) = (u32)((u32)0x801u);
  M16((rcx + 0x128a)) = (u16)(M16((rcx + 0x128a)) & (u16)rax);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbx + 0x1340);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  _mm_store_ss(MF((rbx + 0x1350)), xmm6);
L_1805cda2c:;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cd9b0)

// FUNCTION: MAIN 0x1805ce0b0
extern "C" __declspec(safebuffers) void FUN_1805ce0b0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180238840, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce6f9;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x10u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce6f9;
  M64((rsp + 0x78)) = (u64)(rbp);
  rcx = (rsi + 0x11b8);
  _mm_storeu_ps(MF((rsp + 0x40)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce17f;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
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
  { u8 a_ = M8((rsi + 0x5440)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce163;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x302u);
  M32((rsi + 0x11a0)) = (u32)((u32)rbp);
L_1805ce163:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
L_1805ce17f:;
  rbp = (u32)((u32)rbp ^ (u32)rbp);
  M64((rsp + 0x70)) = (u64)(rbx);
  rcx = (rsi + 0x1220);
  M64((rsi + 0x11b0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce1ad;
  rax = (u32)(M32((rsi + 0x1270)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rax);
L_1805ce1ad:;
  rax = M64((rsi + 0x1270));
  { u32 a_ = (u32)rax, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805ce1c2;
  M64((rsi + 0x11b0)) = (u64)(M64((rsi + 0x11b0)) | rax);
L_1805ce1c2:;
  rcx = (rsi + 0x1220);
  M64((rsp + 0x88)) = (u64)(r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce24d;
  r12 = (u32)((u32)0xff7fu);
  M32((rsi + 0xe68)) = (u32)((u32)rbp);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) & (u16)r12);
  rdx = (u32)((u32)0x5u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi + 0x54a8));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  M32((rsp + 0x28)) = (u32)((u32)0xffffffffu);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  r9 = M64((r9 + 0xa8));
  rdx = (u32)((r8 + 0x1d));
  rcx = (u32)((rdx - 0x1b));
  { u64 v_ = LIFT_CALL(ext::FUN_18019c730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d39a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ce6d6;
L_1805ce24d:;
  rax = (u32)(M32((rsi + 0x1270)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce2a6;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xdeu);
  rdx = (u32)((r9 + 0xb));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d39a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = M64((rsi));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rax);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((r9 + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce2a6:;
  rax = M64((rsi + 0x54a8));
  r12 = (u32)((u32)0xff7fu);
  rcx = (u32)(M8((rax + 0xe76)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce2d1;
  { u8 a_ = M8((rax + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce2d1;
  if (F6LTick30()) {
    rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
    M8((rax + 0xe76)) = (u8)((u8)rcx);
  }
  goto L_1805ce316;
L_1805ce2d1:;
  rcx = (u32)(M16((rax + 0xe72)));
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805ce316;
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r12);
  M16((rax + 0xe72)) = (u16)((u16)rcx);
  rcx = M64((rsi + 0x54a8));
  rax = (u32)(M32((rcx + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ce301;
  rdx = (u32)((u32)0x1u);
  goto L_1805ce311;
L_1805ce301:;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ce311;
  rdx = (u32)((u32)0x2u);
L_1805ce311:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce316:;
  rax = (u32)(M8((rsi + 0xe76)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce337;
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x80u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce337;
  if (F6LTick30()) {
    rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
    M8((rsi + 0xe76)) = (u8)((u8)rax);
  }
  goto L_1805ce6e2;
L_1805ce337:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x36u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce3b4;
  { u8 a_ = M8((rsi + 0x5440)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ce3a5;
  rax = M64((rsi + 0xa8));
  rcx = (rsp + 0x30);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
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
  goto L_1805ce6d6;
L_1805ce3a5:;
  M32((rsi + 0xe34)) = (u32)((u32)0x402u);
  goto L_1805ce6d0;
L_1805ce3b4:;
  rcx = rsi;
  M64((rsi + 0x11b0)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce45c;
  { u8 a_ = M8((rsi + 0x548c)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ce3e2;
  rax = (u32)(M32((rsi + 0x1208)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce41a;
L_1805ce3e2:;
  rax = (u32)(M32((rsi + 0x12d8)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce41a;
  rax = (u32)(M32((rsi + 0x1340)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce41a;
  rax = (u32)(M32((rsi + 0x13a8)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce41a;
  rax = (u32)(M32((rsi + 0x1410)));
  { u64 a_ = rax, b_ = (u64)0x300ull; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce45c;
L_1805ce41a:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rsi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rcx = (u32)((u32)0xdeu);
  rdx = (u32)((r9 + 0x23));
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0x11a8)) = (u32)((u32)rbp);
  M32((rsi + 0xe34)) = (u32)((u32)0x202u);
  goto L_1805ce6d0;
L_1805ce45c:;
  rax = (u32)(M32((rsi + 0x1208)));
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ce482;
  rax = (u32)(M32((rsi + 0x1270)));
  { u64 a_ = rax; u8 n_ = (u8)((u8)0x19u) & 63; cf = (u8)((a_ >> n_) & 1); }
  if (!cf) goto L_1805ce596;
L_1805ce482:;
  M64((rsp + 0x58)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M8((rsi + 0x11cb)));
  r15 = rax;
  r14 = (u32)(M8((rsi + 0x1233)));
  r14 = (u32)((u32)r14 + (u32)rcx);
  rcx = (u64)ext::DAT_1808909c0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801695a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + r14));
  rcx = rsi;
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0xe72)), b_ = (u8)0x8u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce51b;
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
  goto L_1805ce58c;
L_1805ce51b:;
  M64((rsp + 0x80)) = (u64)(rdi);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce539;
L_1805ce527:;
  rdi = M64((rsi));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0xfu);
  goto L_1805ce551;
L_1805ce539:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ce527;
  { u32 a_ = (u32)rbx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce56e;
  rdi = M64((rsi));
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_1803ce0d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rbx + 0xf));
L_1805ce551:;
  rcx = rsi;
  rbx = (u32)((s32)(s16)(u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180238f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax * (u32)r14);
  r8 = (u32)((u32)rbx);
  rcx = rsi;
  rdx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(M64((rdi + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce56e:;
  M32((rsi + 0xe68)) = (u32)(M32((rsi + 0xe68)) | (u32)0x400u);
  rax = (u32)((u32)0x80u);
  M16((rsi + 0xe72)) = (u16)(M16((rsi + 0xe72)) | (u16)rax);
  rdi = M64((rsp + 0x80));
L_1805ce58c:;
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x58));
L_1805ce596:;
  rax = (u32)(M16((rsi + 0xe72)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1805ce6d6;
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r12);
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x37u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  M16((rsi + 0xe72)) = (u16)((u16)rax);
  if (!zf) goto L_1805ce5c6;
  rdx = (u32)((u32)0x1u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce5c6:;
  { u8 a_ = M8((rsi + 0xe68)), b_ = (u8)0x38u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce5dc;
  rdx = (u32)((u32)0x2u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239b40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce5dc:;
  rax = (u32)(M32((rsi + 0xe68)));
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xau) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ce600;
  rcx = rsi;
  rdx = (u32)((u32)0xau);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0x9u) & 31; cf = (u8)((a_ >> n_) & 1); }
  if (cf) goto L_1805ce5fb;
  rdx = (u32)((u32)0x2u);
L_1805ce5fb:;
  { u64 v_ = LIFT_CALL(ext::FUN_180239080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce600:;
  { u8 a_ = M8((rsi + 0x5440)), b_ = (u8)rbp; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce6d6;
  { u32 a_ = M32((rsi + 0xe68)), b_ = (u32)0x4000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce64e;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rsi + 0x1020))));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rax = M64((rsi));
  rcx = rsi;
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_1806775f0)));
  rdx = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u64 v_ = LIFT_CALL(M64((rax + 0xe8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsi + 0xe34)) = (u32)((u32)0x502u);
  goto L_1805ce6d0;
L_1805ce64e:;
  rax = (u32)(M32((rsi + 0x5488)));
  rcx = (u32)(M32((rsi + 0x1020)));
  rax = (u32)((u32)rax + 1);
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_1807cdaa4));
  rdx = (u32)(M32((rsi + 0xe44)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  xmm2 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm1 = _mm_mul_ss(xmm1, xmm3);
  xmm0 = xmm2;
  xmm1 = _mm_mul_ss(xmm1, xmm2);
  xmm0 = _mm_sub_ss(xmm0, xmm1);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_1805ce6d6;
  { u8 a_ = M8((rsi + 0xe34)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce6a1;
  { u8 a_ = M8((rsi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ce6d6;
L_1805ce6a1:;
  rcx = (u32)((u32)rcx - (u32)rdx);
  M32((rsi + 0xe34)) = (u32)((u32)0x102u);
  xmm6 = _mm_div_ss(xmm6, xmm3);
  M32((rsi + 0x53a0)) = (u32)((u32)rbp);
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm2);
  xmm0 = _mm_mul_ss(xmm0, xmm6);
  rax = (u32)((u32)_mm_cvttss_si32(xmm0));
  M32((rsi + 0x5488)) = (u32)((u32)rax);
L_1805ce6d0:;
  M32((rsi + 0x11a0)) = (u32)((u32)rbp);
L_1805ce6d6:;
  rax = M64((rsi));
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xf0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805ce6e2:;
  r12 = M64((rsp + 0x88));
  rbx = M64((rsp + 0x70));
  rbp = M64((rsp + 0x78));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x40)));
L_1805ce6f9:;
  rsp = rsp + (u64)0x60ull;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805ce0b0)

// FUNCTION: MAIN 0x1805ce810
extern "C" __declspec(safebuffers) void FUN_1805ce810_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[720];
  u64 rsp = (u64)frame + 472;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rbp = (rsp - 0x68);
  rsp = rsp - (u64)0x168ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  rdi = rcx;
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  rax = (u32)(M32((u64)ext::DAT_180b6b2a0));
  { u32 a_ = (u32)rax; u8 c_ = 23; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce925;
  rax = (u32)(M32((rcx + 0x1190)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ce851;
  rax = (u32)((u32)rax + F6LN30());   // F6 (R4 Q4): em86 30 Hz timer +0x1190
  M32((rcx + 0x1190)) = (u32)((u32)rax);
L_1805ce851:;
  rbx = (u32)((u32)0x2u);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1190)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce8c0;
  xmm0 = _mm_load_ss(MF((rdi + 0x5498)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x5490))));
  _mm_store_ss(MF((rdi + 0x5490)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x54a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805ce893;
  _mm_store_ss(MF((rdi + 0x5490)), xmm1);
L_1805ce893:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5490)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M8((rdi + 0x54a6)));
  rcx = rax;
  r8 = (u32)(M8((rdi + 0x54a4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805ce8c7;
L_1805ce8c0:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805ce8c7:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  rsi = (rbp + 0x98);
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  M32((rbp + 0x98)) = (u32)((u32)rbx);
  M32((rbp + 0x9c)) = (u32)((u32)0x3u);
L_1805ce8f0:;
  rdx = (u32)(M32((rsi)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805ce916;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805ce916:;
  rsi = rsi + (u64)0x4ull;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1805ce8f0;
  goto L_1805cf206;
L_1805ce925:;
  M64((rsp + 0x190)) = (u64)(r14);
  M64((rsp + 0x160)) = (u64)(r15);
  _mm_storeu_ps(MF((rsp + 0x130)), xmm8);
  { u64 v_ = LIFT_CALL(ext::FUN_18023a1a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x108)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_1802dbac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671e14));
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u8 a_ = M8((u64)ext::DAT_180b6b2be), b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rsi = rax;
  xmm8 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r14 = (u32)((u32)0x4u);
  if (!zf) goto L_1805cec76;
  rdx = M64((rdi + 0xa8));
  rcx = M64((rax + 0xa8));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670660), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_add_ss(F6K(xmm0), _mm_load_ss(MF((rdi + 0x53f4))));   // F6 (R4 Q4): em86 per-frame float step +0x53f4
  rax = (u32)(M32((rdi + 0x53ec)));
  _mm_store_ss(MF((rdi + 0x53f4)), xmm0);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cea90;
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e18)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ce9ff;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce9ff;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ce9ee;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce9ff;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ce9ee;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce9ff;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805ce9ff;
L_1805ce9ee:;
  M32((rdi + 0xe34)) = (u32)((u32)0x601u);
  M32((rdi + 0x11a0)) = (u32)((u32)r15);
L_1805ce9ff:;
  rbx = M64((rdi + 0xa8));
  rdx = (rbp - 0x70);
  rcx = M64((rsi + 0xa8));
  r8 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180678080));
  rdx = (rbp - 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x60);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x60);
  rcx = (rbp - 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x53f4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e1c)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cec76;
  M32((rdi + 0x53ec)) = (u32)((u32)0x1u);
  M32((rdi + 0x53f4)) = (u32)((u32)r15);
  goto L_1805cec76;
L_1805cea90:;
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805cec5c;
  rbx = M64((rdi + 0xa8));
  rdx = (rbp - 0x40);
  rcx = M64((rsi + 0xa8));
  r8 = rbx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671248), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = xmm6;
  rdx = (rbp - 0x30);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670df8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbx;
  rdx = (rsp + 0x70);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670da0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x70);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180679c90));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rdx = rax;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4aa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x53f4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180675ac8)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cec3c;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180675a30));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805ceb83;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ceb60;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805ceb60;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
L_1805ceb60:;
  { u32 a_ = M32((rdi + 0x5420)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cec3c;
  M32((rdi + 0x5420)) = (u32)((u32)r14);
  M32((rdi + 0xe34)) = (u32)((u32)0x401u);
  goto L_1805cec35;
L_1805ceb83:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e08));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cebe9;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cebca;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cebca;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
L_1805cebca:;
  { u32 a_ = M32((rdi + 0x5420)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cec3c;
  M32((rdi + 0x5420)) = (u32)((u32)0x3u);
  M32((rdi + 0xe34)) = (u32)((u32)0x301u);
  goto L_1805cec35;
L_1805cebe9:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801bd580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm8), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cec3c;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cec21;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cec21;
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
  { u8 a_ = M8((rdi + 0xe35)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cec3c;
L_1805cec21:;
  M32((rdi + 0x5420)) = (u32)((u32)0x5u);
  M32((rdi + 0xe34)) = (u32)((u32)0x501u);
L_1805cec35:;
  M32((rdi + 0x11a0)) = (u32)((u32)r15);
L_1805cec3c:;
  xmm0 = _mm_load_ss(MF((rdi + 0x53f4)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_18067d690)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_1805cec76;
  M32((rdi + 0x53ec)) = (u32)(M32((rdi + 0x53ec)) + 1);
  M32((rdi + 0x53f4)) = (u32)((u32)r15);
  goto L_1805cec76;
L_1805cec5c:;
  { u32 a_ = M32((rdi + 0x53f0)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)((u32)r15);
  M32((rdi + 0x53ec)) = (u32)((u32)r15);
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M32((rdi + 0x53f0)) = (u32)((u32)rax);
L_1805cec76:;
  rbx = (u32)((u32)0x2u);
  rcx = rdi;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x1190)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cece8;
  xmm0 = _mm_load_ss(MF((rdi + 0x5498)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi + 0x5490))));
  _mm_store_ss(MF((rdi + 0x5490)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x54a0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); cf = (u8)(c_ & 1); }
  if (cf) goto L_1805cecbb;
  _mm_store_ss(MF((rdi + 0x5490)), xmm1);
L_1805cecbb:;
  xmm0 = _mm_load_ss(MF((rdi + 0x5490)));
  rdx = (u32)((u32)0x1u);
  r9 = (u32)(M8((rdi + 0x54a6)));
  rcx = rax;
  r8 = (u32)(M8((rdi + 0x54a4)));
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1803de5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cecef;
L_1805cece8:;
  M32((rax + 0x70)) = (u32)(M32((rax + 0x70)) | (u32)0x4000000u);
L_1805cecef:;
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180672a40));
  rsi = (rbp + 0xa0);
  M32((rbp + 0xa0)) = (u32)((u32)rbx);
  M32((rbp + 0xa4)) = (u32)((u32)0x3u);
L_1805ced10:;
  rdx = (u32)(M32((rsi)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cf90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x60)));
  xmm0 = _mm_add_ss(xmm0, xmm7);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rax + 0x60)), xmm0);
  if ((cf | zf)) goto L_1805ced36;
  xmm0 = _mm_sub_ss(xmm0, xmm6);
  _mm_store_ss(MF((rax + 0x60)), xmm0);
L_1805ced36:;
  rsi = rsi + r14;
  { u64 a_ = rbx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbx = r_; }
  if (!zf) goto L_1805ced10;
  rcx = (rdi + 0x1220);
  M64((rdi + 0x11b0)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801674c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1805ced66;
  rax = (u32)(M32((rdi + 0x1270)));
  rax = (u32)((u32)rax & (u32)0x7u);
  M64((rdi + 0x11b0)) = (u64)(M64((rdi + 0x11b0)) | rax);
L_1805ced66:;
  rax = M64((rdi + 0x1270));
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x18000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ced7f;
  M64((rdi + 0x11b0)) = (u64)(M64((rdi + 0x11b0)) | rcx);
L_1805ced7f:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x3000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ced91;
  M64((rdi + 0x11b0)) = (u64)(M64((rdi + 0x11b0)) | rcx);
L_1805ced91:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0xc00u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805ceda3;
  M64((rdi + 0x11b0)) = (u64)(M64((rdi + 0x11b0)) | rcx);
L_1805ceda3:;
  rcx = rax;
  { u32 a_ = (u32)rcx, b_ = (u32)0x300u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1805cedb5;
  M64((rdi + 0x11b0)) = (u64)(M64((rdi + 0x11b0)) | rcx);
L_1805cedb5:;
  { u32 a_ = (u32)rax, b_ = (u32)0xf0u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_1805cedc3;
  M64((rdi + 0x11b0)) = (u64)(M64((rdi + 0x11b0)) | rax);
L_1805cedc3:;
  { u64 a_ = M64((rdi + 0x11b0)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cedd5;
  M32((u64)ext::DAT_1809c8724) = (u32)((u32)r15);
  goto L_1805cede2;
L_1805cedd5:;
  { u32 a_ = M32((u64)ext::DAT_1809c8724), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cefc2;
L_1805cede2:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc8)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238fd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x1137)) = (u8)((u8)r15);
  rcx = (rdi + 0x1220);
  M8((rdi + 0x5401)) = (u8)((u8)0x1u);
  rsi = (u32)((u32)0xfff7u);
  M8((rdi + 0x5440)) = (u8)((u8)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M8((rdi + 0x5443)) = (u8)((u8)r15);
  rax = M64((rdi + 0x14c8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x14d0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x14d8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x14e0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x14e8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x14f0));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x14f8));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1500));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1508));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1510));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x1510));
  M32((rax + 0x64)) = (u32)(M32((rax + 0x64)) & (u32)0xfffffffeu);
  rax = M64((rdi + 0x54a8));
  M16((rdi + 0x1442)) = (u16)(M16((rdi + 0x1442)) & (u16)rsi);
  M8((rdi + 0x548d)) = (u8)((u8)0x1u);
  M32((rdi + 0xf54)) = (u32)((u32)0x3f800000u);
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xfffffdffu);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x1288);
L_1805ceed0:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x68ull;
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1805ceed0;
  rcx = (rdi + 0x11b8);
  rdx = (u32)((r14 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0xe72)) = (u16)(M16((rdi + 0xe72)) & (u16)rsi);
  rdx = (u32)((r14 + 0xd));
  rcx = rdi;
  M8((rdi + 0x548c)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rax + 0x110)) = (u32)(M32((rax + 0x110)) & (u32)0xffffffefu);
  M32((rdi + 0x5480)) = (u32)((u32)r15);
L_1805cef20:;
  rdx = (u32)(M32((u64)ext::DAT_180b6b2c0));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x9u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b6b2c0), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cef20;
  rax = (u32)(M8((rdi + 0xe34)));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1805cef78;
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cef6a;
  { u8 a_ = (u8)rax, b_ = (u8)0x3u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cef5c;
  { u8 a_ = (u8)rax, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cef84;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x50)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cef84;
L_1805cef5c:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0xc0)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cef84;
L_1805cef6a:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x88)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cef84;
L_1805cef78:;
  rax = M64((rdi));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(M64((rax + 0x80)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cef84:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238d80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180238800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0x53a4)));
  xmm0 = _mm_load_ss(MF((rdi + 0x1080)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((rdi + 0xf54))));
  _mm_store_ss(MF((rdi + 0x53a8)), xmm1);
  xmm0 = _mm_add_ss(xmm0, xmm1);
  _mm_store_ss(MF((rdi + 0x53a4)), xmm0);
  goto L_1805cefca;
L_1805cefc2:;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239010, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cefca:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 29; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cf018;
  { u8 a_ = M8((rdi + 0x5443)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cf018;
  rcx = rdi;
  r9 = (u32)(M8((rdi + 0x1137)));
  xmm2 = _mm_load_ss(MF((rdi + 0x1080)));
  M8((rsp + 0x28)) = (u8)((u8)r15);
  M8((rsp + 0x20)) = (u8)((u8)0x1u);
  { u8 a_ = M8((rdi + 0x548d)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1805cf010;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180679c7c));
  goto L_1805cf013;
L_1805cf010:;
  xmm1 = _mm_xor_ps(xmm1, xmm1);
L_1805cf013:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020ea30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cf018:;
  rcx = rdi;
  M32((rdi + 0x1088)) = (u32)((u32)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = M64((rsp + 0x160));
  rbx = (u64)ext::DAT_1807cdaa8;
  rsi = (rdi + 0x1520);
  r14 = (u32)((u32)0xau);
L_1805cf043:;
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671378), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbx)));
  rcx = rdi;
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
  rsi = rsi + (u64)0x40ull;
  rbx = (rbx + 0x1);
  { u64 a_ = r14, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r14 = r_; }
  if (!zf) goto L_1805cf043;
  { u8 a_ = M8((rdi + 0xd40)), b_ = (u8)0x2u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  r14 = M64((rsp + 0x190));
  if (!zf) goto L_1805cf171;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020f830, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_load_ss(MF((u64)ext::DAT_180679f08));
  rcx = (rbp - 0x80);
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  _mm_store_ss(MF((rsp + 0x20)), xmm8);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671350), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdi + 0xb0);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671370), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0xa8));
  r9 = (rdi + 0xc0);
  r8 = (rsp + 0x50);
  M32((rsp + 0x50)) = (u32)((u32)0x0u);
  rcx = (rbp - 0x10);
  M32((rsp + 0x58)) = (u32)((u32)0x0u);
  M8((rsp + 0x20)) = (u8)((u8)0x4u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801bce70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rdi + 0xe50)));
  r9 = (rdi + 0xfe0);
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180671e04)));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674f58));
  rcx = (rdi + 0x1428);
  rax = (u32)((s32)(s16)M16((rdi + 0xd70)));
  r8 = (rbp - 0x80);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  rdx = (rbp - 0x10);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  _mm_store_ss(MF((rsp + 0x20)), xmm1);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e7e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cf171:;
  { u64 a_ = M64((rdi + 0x54a8)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  xmm8 = _mm_loadu_ps(MF((rsp + 0x130)));
  if (zf) goto L_1805cf1f7;
  rdx = (u32)(M32((rdi + 0x5480)));
  rcx = rdi;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1805cf1b2;
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x54a8));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cf1eb;
L_1805cf1b2:;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x54a8));
  rcx = rcx + (u64)0x50ull;
  rdx = (rax + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670d88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x54a8));
  xmm0 = _mm_load_ss(MF((rax + 0x84)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x84)), xmm0);
L_1805cf1eb:;
  rcx = M64((rdi + 0x54a8));
  { u64 v_ = LIFT_CALL(ext::FUN_18020c9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cf1f7:;
  rcx = (rdi + 0x17a0);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4090, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cf206:;
  rcx = rdi;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x150)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x140)));
  rsp = rsp + (u64)0x168ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180238bc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805ce810)

// FUNCTION: MAIN 0x1805cf230
extern "C" __declspec(safebuffers) void FUN_1805cf230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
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
  rsp = rsp - (u64)0x80ull;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180239590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1805f9c50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_load_ss(MF((u64)ext::DAT_180675a9c));
  rcx = (rdi + 0x1428);
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180672ed8));
  r12 = (u32)((u32)0x4e20u);
  r9 = (u32)((u32)0x80808080u);
  M16((rdi + 0xd72)) = (u16)((u16)r12);
  { u64 v_ = LIFT_CALL(ext::FUN_1803eb7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x11b8);
  r14 = (u32)((u32)r14 ^ (u32)r14);
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  r8 = (u32)((u32)0x80000u);
  r15 = (u32)((r14 + 0x46));
  rdx = (u32)((u8)r15);
  M16((rsp + 0x20)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x11f8)) = (u64)(M64((rdi + 0x11f8)) | (u64)0x1000300ull);
  rdx = (u32)((r14 + 0xb));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rsi = (rdi + 0x1288);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  rcx = rsi;
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = (u32)((u32)0xau);
  rcx = rdi;
  rdx = (u32)((u32)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x12f0);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0xc));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x1358);
  rax = rax + (u64)0x50ull;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x30)) = (u64)(rax);
  r8 = (u32)((u32)0x80000u);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((r14 + 0xd));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18020cfd0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x38)) = (u64)(rdi);
  rcx = (rdi + 0x13c0);
  rax = rax + (u64)0x50ull;
  r8 = (u32)((u32)0x80000u);
  M64((rsp + 0x30)) = (u64)(rax);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x28u);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x12c8);
  rbp = (u32)((r14 + 0x4));
L_1805cf3f0:;
  M64((rbx)) = (u64)(M64((rbx)) | (u64)0x300ull);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rsi + (u64)0x68ull;
  rbx = (rbx + 0x68);
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1805cf3f0;
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rsi = (u32)((rbp + 0x1));
  M16((rsp + 0x40)) = (u16)((u16)r14);
  rcx = (rdi + 0x1438);
  M16((rsp + 0x38)) = (u16)((u16)r15);
  r9 = (u32)((u8)r15);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  rdx = rdi;
  M8((rsp + 0x20)) = (u8)((u8)r15);
  M32((rdi + 0xf80)) = (u32)((u32)0x428c0000u);
  M32((rdi + 0xf88)) = (u32)((u32)0x3f800000u);
  M32((rdi + 0xf84)) = (u32)((u32)0x41200000u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = M64((rdi + 0xe80));
  rbx = (u64)ext::DAT_1809a93c0;
  rax = (u32)(M32((rdi + 0xd40)));
  rdx = (rdi + 0x1520);
  { u32 a_ = (u32)rax; u8 n_ = (u8)((u8)0xcu) & 31; rax = (u32)(a_ & ~((u32)1 << n_)); }
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)((u32)rax | (u32)0x340u);
  r9 = rdi;
  M32((rdi + 0xd40)) = (u32)((u32)rax);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x28));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14c8)) = (u64)(rax);
  rdx = (rdi + 0x1560);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x30));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14d0)) = (u64)(rax);
  rdx = (rdi + 0x15a0);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x38));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14d8)) = (u64)(rax);
  rdx = (rdi + 0x15e0);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x40));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14e0)) = (u64)(rax);
  rdx = (rdi + 0x1620);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x48));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14e8)) = (u64)(rax);
  rdx = (rdi + 0x1660);
  r8 = M64((rdi + 0xe80));
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x50));
  rcx = rcx + r8;
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14f0)) = (u64)(rax);
  rdx = (rdi + 0x16a0);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x58));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x14f8)) = (u64)(rax);
  rdx = (rdi + 0x16e0);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x60));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1500)) = (u64)(rax);
  rdx = (rdi + 0x1720);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x68));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1508)) = (u64)(rax);
  rdx = (rdi + 0x1760);
  r8 = M64((rdi + 0xe80));
  r9 = rdi;
  M64((rsp + 0x20)) = (u64)(rbx);
  rax = (u32)(M32((r8)));
  rcx = (u32)(M32((r8 + rax * 4)));
  rcx = M64((rcx + r8 + 0x70));
  rcx = rcx + r8;
  r8 = (u32)((u32)0x818u);
  { u64 v_ = LIFT_CALL(ext::FUN_18045ae60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rcx = (rdi + 0x1468);
  M16((rsp + 0x40)) = (u16)((u16)r14);
  r9 = (u32)((u8)r15);
  M16((rsp + 0x38)) = (u16)((u16)r14);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xeu);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  M8((rsp + 0x20)) = (u8)((u8)r15);
  M64((rdi + 0x1510)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x48)) = (u8)((u8)r14);
  rcx = (rdi + 0x1480);
  M16((rsp + 0x40)) = (u16)((u16)r14);
  r9 = (u32)((u8)r15);
  M16((rsp + 0x38)) = (u16)((u16)r14);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xfu);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  rdx = rdi;
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  M8((rsp + 0x20)) = (u8)((u8)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((rdi + 0x1472)) = (u16)(M16((rdi + 0x1472)) | (u16)0x8u);
  r8 = (u32)((u8)rsi);
  M16((rdi + 0x148a)) = (u16)(M16((rdi + 0x148a)) | (u16)0x8u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M32((rdi + 0xe58)) = (u32)(M32((rdi + 0xe58)) | (u32)0x2000u);
  rcx = rdi;
  M32((rdi + 0xd40)) = (u32)(M32((rdi + 0xd40)) | (u32)0x10000u);
  M8((rdi + 0x5401)) = (u8)((u8)rsi);
  M8((rdi + 0x5440)) = (u8)((u8)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rdx = (u32)((u32)rsi);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rdx = (u32)((rbp + 0x2));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rdx = (u32)((rbp + 0x3));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rdx = (u32)((rbp + 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x5));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x6));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x7));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rsi);
  rdx = (u32)((rbp + 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbp + 0x5));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180239e70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  r8 = (rdi + 0xb0);
  rdx = M64((rdi + 0xa8));
  rax = (u32)((u32)0x3e8u);
  M64((rsp + 0x70)) = (u64)(r14);
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M32((rsp + 0x68)) = (u32)((u32)r14);
  rcx = (u32)((u32)0x28au);
  M16((rsp + 0x60)) = (u16)((u16)rax);
  M8((rsp + 0x58)) = (u8)((u8)r14);
  M8((rsp + 0x50)) = (u8)((u8)r14);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  M8((rsp + 0x40)) = (u8)((u8)r14);
  M8((rsp + 0x38)) = (u8)((u8)r14);
  _mm_store_ss(MF((rsp + 0x30)), xmm0);
  _mm_store_ss(MF((rsp + 0x28)), xmm0);
  _mm_store_ss(MF((rsp + 0x20)), xmm0);
  { u64 v_ = LIFT_CALL(ext::FUN_1802da050, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r11 = M64((rdi + 0xe80));
  M64((rdi + 0x54a8)) = (u64)(rax);
  rcx = (u32)(M32((r11)));
  rdx = (u32)(M32((r11 + rcx * 4)));
  rcx = rax;
  r10 = M64((rdx + r11 + 0x2a0));
  r9 = M64((rdx + r11 + 0x298));
  r10 = r10 + r11;
  r8 = M64((rdx + r11 + 0x290));
  r9 = r9 + r11;
  rdx = M64((rdx + r11 + 0x288));
  r8 = r8 + r11;
  rdx = rdx + r11;
  M64((rsp + 0x20)) = (u64)(r10);
  { u64 v_ = LIFT_CALL(ext::FUN_1805f59a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rdi + 0x54a8));
  rcx = (rdi + 0x1450);
  M8((rsp + 0x48)) = (u8)((u8)r14);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  M16((rsp + 0x40)) = (u16)((u16)r14);
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((rsp + 0x38)) = (u16)((u16)r14);
  M16((rsp + 0x30)) = (u16)((u16)r14);
  M16((rsp + 0x28)) = (u16)((u16)rsi);
  M8((rsp + 0x20)) = (u8)((u8)0x14u);
  { u64 v_ = LIFT_CALL(ext::FUN_18020e320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x340u);
  rcx = (rdi + 0x1220);
  rax = M64((rdi + 0x54a8));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x38)) = (u64)(rdi);
  r8 = (u32)((u32)0x80000u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x11u);
  M32((rax + 0xe30)) = (u32)(M32((rax + 0xe30)) | (u32)0x40u);
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) & (u32)0xffffefffu);
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x10000u);
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xd40)) = (u32)(M32((rax + 0xd40)) | (u32)0x800u);
  rax = M64((rdi + 0x54a8));
  M16((rax + 0xd72)) = (u16)((u16)r12);
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  rax = M64((rdi + 0x54a8));
  rax = rax + (u64)0x50ull;
  M64((rsp + 0x30)) = (u64)(rax);
  M16((rsp + 0x28)) = (u16)((u16)r14);
  M16((rsp + 0x20)) = (u16)((u16)r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180167110, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rdi + 0x1260)) = (u64)(M64((rdi + 0x1260)) | (u64)0x1000307ull);
  rcx = (rdi + 0x1220);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_180166f40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x54a8));
  r8 = (u32)((u8)rsi);
  rdx = rdi;
  M64((rax + 0x11a0)) = (u64)(rdi);
  rax = M64((rdi + 0x54a8));
  M32((rax + 0xe58)) = (u32)(M32((rax + 0xe58)) | (u32)0x2000u);
  rcx = M64((u64)ext::DAT_1807a9040);
  rcx = rcx + (u64)0xd18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1803fc240, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = _mm_xor_ps(xmm3, xmm3);
  rcx = (u64)ext::DAT_180b661e0;
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180480b00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x32u);
  rcx = (rdi + 0x17a0);
  M16((rdi + 0x101e)) = (u16)((u16)rax);
  rax = (u32)((u32)0x1c2u);
  M16((u64)ext::DAT_180b664ca) = (u16)((u16)rax);
  M64((rdi + 0x5490)) = (u64)(r14);
  M32((rdi + 0x5498)) = (u32)((u32)0x3d23d70au);
  M32((rdi + 0x54a4)) = (u32)((u32)0x1010202u);
  M32((rdi + 0x549c)) = (u32)((u32)0x3ca3d70au);
  rdx = (u32)(M16((rdi + 0xe88)));
  M32((rdi + 0x54a0)) = (u32)((u32)0x3f800000u);
  { u64 v_ = LIFT_CALL(ext::FUN_1805d3bb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  rdx = (u64)ext::DAT_180b74270;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671360), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r9 ^ (u32)r9);
  M64((rsp + 0x28)) = (u64)((u64)0xffffffffffffffffull);
  r8 = rdi;
  M32((rsp + 0x20)) = (u32)((u32)0xffffffffu);
  rdx = (u32)((rbp + 0x18));
  rcx = (u32)((u32)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_1801989f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2u);
  r9 = (r9 & ~0xffull) | (u8)((u8)0x14u);
  r8 = (u32)((u32)rdx);
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x30));
  rbp = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180199500, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1805cf230)

// FUNCTION: MAIN 0x1805cfaa0
extern "C" __declspec(safebuffers) void FUN_1805cfaa0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u32)(M8((rcx + 0xe35)));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1805cfafa;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x5cfb20 + ((u64)ext::DAT_1805cfb20 - (u64)&__ImageBase - 0x5cfb20))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x5cfac8: goto L_1805cfac8; case 0x5cfad2: goto L_1805cfad2; case 0x5cfadc: goto L_1805cfadc; case 0x5cfae6: goto L_1805cfae6; case 0x5cfaf0: goto L_1805cfaf0; case 0x5cfafa: goto L_1805cfafa; default: LIFT_TRAP(); return; }
L_1805cfac8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cfc80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cfb04;
L_1805cfad2:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d0530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cfb04;
L_1805cfadc:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805cffa0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cfb04;
L_1805cfae6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d0120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cfb04;
L_1805cfaf0:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d07d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1805cfb04;
L_1805cfafa:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1805d4990, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1805cfb04:;
  { u8 a_ = M8((rbx + 0x5401)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1805cfb1a;
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1802da3d0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1805cfb1a:;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1805cfaa0)
