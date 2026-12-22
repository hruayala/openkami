#include "auto/lift.h"
#include "game/F6Lift.h"
// Statically recompiled from the original's machine code by tools/lift.py (mission M5): behaviour by
// construction, checked by tools/difftest.py. Readable decompiled source replaces these function by
// function.

namespace ext { extern u8 DAT_18014e750[]; extern u8 DAT_18014e770[]; extern u8 DAT_18014e7d0[]; extern u8 DAT_18014e830[]; extern u8 DAT_180150ac8[]; extern u8 DAT_180151050[]; extern u8 DAT_180151590[]; extern u8 DAT_180154840[]; extern u8 DAT_1801570fc[]; extern u8 DAT_180159340[]; extern u8 DAT_18015b9dc[]; extern u8 DAT_18015bdf0[]; extern u8 DAT_18015cd14[]; extern u8 DAT_18015cd3c[]; extern u8 DAT_18015dde0[]; extern u8 DAT_18066e570[]; extern u8 DAT_18066e590[]; extern u8 DAT_18066e5a0[]; extern u8 DAT_18066e5b0[]; extern u8 DAT_180670240[]; extern u8 DAT_180670340[]; extern u8 DAT_1806704c0[]; extern u8 DAT_180670518[]; extern u8 DAT_180670620[]; extern u8 DAT_180670628[]; extern u8 DAT_180670650[]; extern u8 DAT_180670f48[]; extern u8 DAT_180670f50[]; extern u8 DAT_180670f58[]; extern u8 DAT_180670f60[]; extern u8 DAT_180670f68[]; extern u8 DAT_180670f70[]; extern u8 DAT_180670f78[]; extern u8 DAT_180670f80[]; extern u8 DAT_180670f88[]; extern u8 DAT_180670f90[]; extern u8 DAT_180670f98[]; extern u8 DAT_180670fa0[]; extern u8 DAT_180670fa8[]; extern u8 DAT_180670fb0[]; extern u8 DAT_180670fb8[]; extern u8 DAT_180670fd0[]; extern u8 DAT_180670fd8[]; extern u8 DAT_180671008[]; extern u8 DAT_180671050[]; extern u8 DAT_180671058[]; extern u8 DAT_180671060[]; extern u8 DAT_1806710a8[]; extern u8 DAT_1806710f0[]; extern u8 DAT_1806710f8[]; extern u8 DAT_180671120[]; extern u8 DAT_180671130[]; extern u8 DAT_180671140[]; extern u8 DAT_180671148[]; extern u8 DAT_180671150[]; extern u8 DAT_180671158[]; extern u8 DAT_180671170[]; extern u8 DAT_180671188[]; extern u8 DAT_180671190[]; extern u8 DAT_1806711d0[]; extern u8 DAT_1806711e8[]; extern u8 DAT_180671288[]; extern u8 DAT_180671290[]; extern u8 DAT_180671298[]; extern u8 DAT_1806712c0[]; extern u8 DAT_1806712e0[]; extern u8 DAT_1806712f8[]; extern u8 DAT_180671318[]; extern u8 DAT_180671330[]; extern u8 DAT_180671338[]; extern u8 DAT_180671340[]; extern u8 DAT_180671348[]; extern u8 DAT_1806713f0[]; extern u8 DAT_180671c08[]; extern u8 DAT_180671e18[]; extern u8 DAT_180671e20[]; extern u8 DAT_180671e30[]; extern u8 DAT_180671e78[]; extern u8 DAT_180672928[]; extern u8 DAT_180672a40[]; extern u8 DAT_180672a44[]; extern u8 DAT_180672ed8[]; extern u8 DAT_180672edc[]; extern u8 DAT_1806746d8[]; extern u8 DAT_1806746e0[]; extern u8 DAT_1806746e8[]; extern u8 DAT_1806746f0[]; extern u8 DAT_180674708[]; extern u8 DAT_180674714[]; extern u8 DAT_18067471c[]; extern u8 DAT_180674720[]; extern u8 DAT_180674728[]; extern u8 DAT_18067472c[]; extern u8 DAT_180674730[]; extern u8 DAT_18067473c[]; extern u8 DAT_1806747d0[]; extern u8 DAT_180674840[]; extern u8 DAT_180674d70[]; extern u8 DAT_180674d78[]; extern u8 DAT_180674d80[]; extern u8 DAT_180674d88[]; extern u8 DAT_180674d8c[]; extern u8 DAT_180674d90[]; extern u8 DAT_180674d94[]; extern u8 DAT_180674da0[]; extern u8 DAT_180674db0[]; extern u8 DAT_180674dc0[]; extern u8 DAT_180674dd0[]; extern u8 DAT_180674de0[]; extern u8 DAT_180674df0[]; extern u8 DAT_180674e00[]; extern u8 DAT_180674e10[]; extern u8 DAT_180674f08[]; extern u8 DAT_180674f50[]; extern u8 DAT_180674f54[]; extern u8 DAT_180674f58[]; extern u8 DAT_180674f60[]; extern u8 DAT_1806751b8[]; extern u8 DAT_1806751c0[]; extern u8 DAT_1806751c4[]; extern u8 DAT_1806751c8[]; extern u8 DAT_1806751d0[]; extern u8 DAT_1806752e0[]; extern u8 DAT_1806753a8[]; extern u8 DAT_1806753e4[]; extern u8 DAT_180792cb0[]; extern u8 DAT_180792d80[]; extern u8 DAT_180792f10[]; extern u8 DAT_180798058[]; extern u8 DAT_180798060[]; extern u8 DAT_180798ec0[]; extern u8 DAT_180798fd0[]; extern u8 DAT_180799030[]; extern u8 DAT_180799038[]; extern u8 DAT_18079903c[]; extern u8 DAT_180799044[]; extern u8 DAT_180799048[]; extern u8 DAT_180799050[]; extern u8 DAT_18079bee0[]; extern u8 DAT_18079bef8[]; extern u8 DAT_1807dc040[]; extern u8 DAT_1807dca60[]; extern u8 DAT_1807dcaa0[]; extern u8 DAT_1807dcae0[]; extern u8 DAT_1807e6b30[]; extern u8 DAT_1807e6b70[]; extern u8 DAT_1807e6bb0[]; extern u8 DAT_1807e6bb8[]; extern u8 DAT_1807e6bc8[]; extern u8 DAT_1807e6bd0[]; extern u8 DAT_1807e6be0[]; extern u8 DAT_1807e6be4[]; extern u8 DAT_1807e6bf0[]; extern u8 DAT_1807e6ff0[]; extern u8 DAT_1807e6ff8[]; extern u8 DAT_1807e7010[]; extern u8 DAT_1809cf240[]; extern u8 DAT_180b217c4[]; extern u8 DAT_180b4dff0[]; extern u8 DAT_180b4e678[]; extern u8 DAT_180b4e850[]; extern u8 DAT_180b6ac20[]; extern u8 DAT_180b6ac45[]; extern u8 DAT_180b6ac5c[]; extern u8 DAT_180b6ac60[]; extern u8 DAT_180b6ac64[]; extern u8 DAT_180b6ac78[]; extern u8 DAT_180b6ac7c[]; extern u8 DAT_180b6ac90[]; extern u8 DAT_180b6ac94[]; extern u8 DAT_180b6aca8[]; extern u8 DAT_180b6acac[]; extern u8 DAT_180b6ad00[]; extern u8 DAT_180b6ad08[]; extern u8 DAT_180b6ad20[]; extern u8 DAT_180b6ad28[]; extern u8 DAT_180b6ad58[]; extern u8 DAT_180b6b2ac[]; extern u8 DAT_180b6b2b0[]; extern u8 DAT_180e68920[]; void FUN_1801495e0(); void FUN_1801495f0(); void FUN_18014a690(); void FUN_18014a9d0(); void FUN_18014aa20(); void FUN_18014ac30(); void FUN_18014adb0(); void FUN_18014d7b0(); void FUN_18014dba0(); void FUN_18014dd20(); void FUN_18014dd30(); void FUN_18014dd80(); void FUN_18014de20(); void FUN_18014edc0(); void FUN_18014f580(); void FUN_18014f7a0(); void FUN_18014fa70(); void FUN_180150450(); void FUN_1801504d0(); void FUN_1801515b0(); void FUN_180151770(); void FUN_180152150(); void FUN_180152200(); void FUN_180152560(); void FUN_180152580(); void FUN_180152760(); void FUN_180152b80(); void FUN_180152cc0(); void FUN_180153750(); void FUN_1801537a0(); void FUN_180153890(); void FUN_180153920(); void FUN_1801539f0(); void FUN_180153ac0(); void FUN_180153e50(); void FUN_180153f30(); void FUN_180154160(); void FUN_180154390(); void FUN_180154890(); void FUN_1801549c0(); void FUN_180154bf0(); void FUN_180154ee0(); void FUN_1801552a0(); void FUN_180155a60(); void FUN_180155b50(); void FUN_180155ba0(); void FUN_180155c10(); void FUN_1801562b0(); void FUN_180157150(); void FUN_1801572d0(); void FUN_1801575c0(); void FUN_1801579b0(); void FUN_1801584e0(); void FUN_1801585f0(); void FUN_1801587f0(); void FUN_1801588e0(); void FUN_180158970(); void FUN_180158cf0(); void FUN_180158eb0(); void FUN_180159390(); void FUN_1801594c0(); void FUN_1801596b0(); void FUN_180159960(); void FUN_180159d20(); void FUN_18015a420(); void FUN_18015a4a0(); void FUN_18015a590(); void FUN_18015a620(); void FUN_18015a890(); void FUN_18015ac10(); void FUN_18015af60(); void FUN_18015b160(); void FUN_18015b2e0(); void FUN_18015ba20(); void FUN_18015ba80(); void FUN_18015bbb0(); void FUN_18015be10(); void FUN_18015c120(); void FUN_18015c590(); void FUN_18015d030(); void FUN_18015d370(); void FUN_18015d440(); void FUN_18015d530(); void FUN_18015d600(); void FUN_18015d980(); void FUN_18015da50(); void FUN_18015de30(); void FUN_18015df60(); void FUN_18015e160(); void FUN_18015e410(); void FUN_18015e800(); void FUN_18015e8d0(); void FUN_18015ef30(); void FUN_18015f000(); void FUN_18015f150(); void FUN_18015f230(); void FUN_18015f380(); void FUN_18015f5b0(); void FUN_18015f8f0(); void FUN_18015fa00(); void FUN_18015fad0(); void FUN_18015fb70(); void FUN_18015fd40(); void FUN_180162730(); void FUN_180163350(); void FUN_1801633d0(); void FUN_1801633f0(); void FUN_180163400(); void FUN_180163460(); void FUN_1801634e0(); void FUN_180163500(); void FUN_180163510(); void FUN_180163690(); void FUN_180163e80(); void FUN_180163ef0(); void FUN_180164060(); void FUN_180164070(); void FUN_180164080(); void FUN_180164120(); void FUN_180164270(); void FUN_180164290(); void FUN_1801642c0(); void FUN_1801642d0(); void FUN_180164360(); void FUN_1801644f0(); void FUN_180182ce0(); void FUN_180186650(); void FUN_1801b3170(); void FUN_1801b3650(); void FUN_1801b4a00(); void FUN_1801b5360(); void FUN_1801b6b50(); void FUN_1801b6f20(); void FUN_1801be040(); void FUN_1801be060(); void FUN_1801be0b0(); void FUN_1801be100(); void FUN_1801c8a80(); void FUN_1803e6650(); void FUN_1803e86d0(); void FUN_180408170(); void FUN_180408250(); void FUN_1804085a0(); void FUN_18040b1e0(); void FUN_18040b380(); void FUN_18040b3a0(); void FUN_180447980(); void FUN_18044ab90(); void FUN_18044ac10(); void FUN_18044ac80(); void FUN_18044ad50(); void FUN_18044adc0(); void FUN_18044e470(); void FUN_180454210(); void FUN_180454320(); void FUN_180454680(); void FUN_180455290(); void FUN_18065c400(); void FUN_18065c600(); void FUN_18065c660(); void FUN_18065c8a0(); void FUN_18065d6e2(); void FUN_18065d748(); void FUN_18065d74e(); }

// FUNCTION: MAIN 0x180150010
extern "C" __declspec(safebuffers) void FUN_180150010_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015002f;
  rax = (u64)ext::DAT_1806747d0;
  M64((rdx)) = (u64)(rax);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x8)));
  _mm_storeu_ps(MF((rdx + 0x8)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x18)));
  _mm_storeu_ps(MF((rdx + 0x18)), xmm1);
L_18015002f:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_180150010)

// FUNCTION: MAIN 0x180150040
extern "C" __declspec(safebuffers) void FUN_180150040_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150057;
  rax = (u64)ext::DAT_180674840;
  M64((rdx)) = (u64)(rax);
  rax = M64((rcx + 0x8));
  M64((rdx + 0x8)) = (u64)(rax);
L_180150057:;
  rax = rdx;
  LIFT_RET
}
LIFT_STUB(FUN_180150040)

// FUNCTION: MAIN 0x1801503a0
extern "C" __declspec(safebuffers) void FUN_1801503a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_1807dcaa0;
  LIFT_RET
}
LIFT_STUB(FUN_1801503a0)

// FUNCTION: MAIN 0x1801503b0
extern "C" __declspec(safebuffers) void FUN_1801503b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_1807dcae0;
  LIFT_RET
}
LIFT_STUB(FUN_1801503b0)

// FUNCTION: MAIN 0x1801503c0
extern "C" __declspec(safebuffers) void FUN_1801503c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = (u64)ext::DAT_1807dca60;
  LIFT_RET
}
LIFT_STUB(FUN_1801503c0)

// FUNCTION: MAIN 0x180150450
extern "C" __declspec(safebuffers) void FUN_180150450_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180150460;
  rax = (u32)((u32)rax ^ (u32)rax);
L_18015045b:;
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_180150460:;
  rax = (u64)0x333333333333333ull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180150476;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150476:;
  rcx = (rdx + rdx * 4);
  { u64 a_ = rcx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rcx = r_; }
  { u64 a_ = rcx, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_1801504bf;
  rax = (rcx + 0x27);
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180150497;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670240), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150497:;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801504ae;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801504ae:;
  rax = rax + (u64)0x27ull;
  rax = rax & (u64)0xffffffffffffffe0ull;
  M64((rax - 0x8)) = (u64)(rcx);
  rsp = rsp + (u64)0x28ull;
  LIFT_RET
L_1801504bf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015045b;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
}
LIFT_STUB(FUN_180150450)

// FUNCTION: MAIN 0x1801504d0
extern "C" __declspec(safebuffers) void FUN_1801504d0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)0x333333333333333ull;
  { u64 a_ = r8, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_1801504ea;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_1801504ea:;
  rax = (r8 + r8 * 4);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180150536;
  { u8 a_ = (u8)rdx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150506;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150506:;
  rax = M64((rdx - 0x8));
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180150516;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150516:;
  rdx = rdx - rax;
  { u64 a_ = rdx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180150526;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150526:;
  { u64 a_ = rdx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180150533;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150533:;
  rdx = rax;
L_180150536:;
  rcx = rdx;
  rsp = rsp + (u64)0x28ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801504d0)

// FUNCTION: MAIN 0x180150730
extern "C" __declspec(safebuffers) void FUN_180150730_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[2768];
  u64 rsp = (u64)frame + 2520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rsp - 0x860);
  rsp = rsp - (u64)0x960ull;
  M64((rbp - 0x68)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x990)) = (u64)(rbx);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x850)) = (u64)(rax);
  rsi = r9;
  rbx = rdx;
  rdi = M64((rbp + 0x8b0));
  r14 = M64((rbp + 0x8b8));
  rax = M64((rbp + 0x8c8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x40)) = (u64)(rcx);
  M64((rsp + 0x48)) = (u64)(rcx);
  M64((rsp + 0x50)) = (u64)(rcx);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((rsp + 0x40)) = (u32)((u32)r15);
  M64((rsp + 0x58)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x6b0u);
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x80)) = (u64)(rax);
  M64((rbp - 0x78)) = (u64)(rax);
  M64((rbp - 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671008), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671060), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_18067473c;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671050), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671050), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x68)), xmm0);
  M64((rsp + 0x78)) = (u64)(r15);
  rax = (rbp - 0x80);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (rbp + 0x90);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = rdi;
  r8 = rsi;
  rdx = (rsp + 0x68);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18014f7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180150989;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x10)) = (u64)(rax);
  M64((rbp - 0x8)) = (u64)(rax);
  M64((rbp)) = (u64)(rax);
  M64((rbp + 0x8)) = (u64)(rax);
  M64((rbp + 0x10)) = (u64)(rax);
  M64((rbp + 0x18)) = (u64)(rax);
  M64((rbp + 0x20)) = (u64)(rax);
  M64((rbp + 0x28)) = (u64)(rax);
  M32((rbp + 0x30)) = (u32)((u32)rax);
  M64((rbp - 0x60)) = (u64)(rax);
  M64((rbp - 0x58)) = (u64)(rax);
  M64((rbp - 0x50)) = (u64)(rax);
  M64((rbp - 0x48)) = (u64)(rax);
  M64((rbp - 0x40)) = (u64)(rax);
  M64((rbp - 0x38)) = (u64)(rax);
  M64((rbp - 0x30)) = (u64)(rax);
  M64((rbp - 0x28)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)(rax);
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(r14, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0x40)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180150991;
L_1801508a3:;
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015097a;
  M32((rbp + 0x94)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x104u);
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x60);
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(ext::FUN_1801515b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbp - 0x2c)));
  rax = M64((rbp - 0x28));
  { u32 a_ = (u32)rax, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rcx = (u32)(cf ? (u32)rax : (u32)rcx);
  rax = (u32)((u32)rcx);
  M64((rsp + 0x60)) = (u64)(rax);
  rdx = (rbp + 0x740);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671060), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)(M32((rbp - 0x30)));
  rax = (rsp + 0x60);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = M64((rbp - 0x20));
  rdx = (rbp + 0x68);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18014f580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if (sf) goto L_180150976;
  rax = (u32)(M32((rsp + 0x60)));
  M32((rbp - 0x10)) = (u32)((u32)rax);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x60)) = (u64)(rax);
  M64((rbp - 0x58)) = (u64)(rax);
  M64((rbp - 0x50)) = (u64)(rax);
  M64((rbp - 0x48)) = (u64)(rax);
  M64((rbp - 0x40)) = (u64)(rax);
  M64((rbp - 0x38)) = (u64)(rax);
  M64((rbp - 0x30)) = (u64)(rax);
  M64((rbp - 0x28)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)(rax);
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(r14, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rsp + 0x40)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801508a3;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
L_180150976:;
  if (zf) goto L_180150991;
  goto L_180150989;
L_18015097a:;
  rdi = (u32)((u32)0x8002b404u);
  M32((rsp + 0x40)) = (u32)((u32)0xfffffffeu);
  goto L_1801509d8;
L_180150989:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8002b401u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801509d8;
L_180150991:;
  rax = (u32)(M32((rsp + 0x40)));
  rax = (u32)((u32)rax + (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801509d3;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x150ac8 + ((u64)ext::DAT_180150ac8 - (u64)&__ImageBase - 0x150ac8))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x1509b2: goto L_1801509b2; case 0x1509b7: goto L_1801509b7; case 0x1509be: goto L_1801509be; case 0x1509c5: goto L_1801509c5; case 0x1509cc: goto L_1801509cc; case 0x1509d3: goto L_1801509d3; default: LIFT_TRAP(); return; }
L_1801509b2:;
  rdi = (u32)((u32)r15);
  goto L_1801509d8;
L_1801509b7:;
  rdi = (u32)((u32)0x8002b405u);
  goto L_1801509d8;
L_1801509be:;
  rdi = (u32)((u32)0x8002b407u);
  goto L_1801509d8;
L_1801509c5:;
  rdi = (u32)((u32)0x8002b406u);
  goto L_1801509d8;
L_1801509cc:;
  rdi = (u32)((u32)0x8002b40bu);
  goto L_1801509d8;
L_1801509d3:;
  rdi = (u32)((u32)0x8002b401u);
L_1801509d8:;
  rsi = M64((rsp + 0x68));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150a95;
  rbx = rsi;
  r14 = M64((rsp + 0x70));
  { u64 a_ = rsi, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180150a06;
L_1801509f3:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  { u64 a_ = rbx, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801509f3;
L_180150a06:;
  rcx = M64((rsp + 0x78));
  rcx = rcx - rsi;
  rax = (u64)0x6666666666666667ull;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = rdx + rax;
  rax = (u64)0x333333333333333ull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180150a3f;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150a3f:;
  rax = (rdx + rdx * 4);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180150a8c;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150a5c;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150a5c:;
  rax = M64((rsi - 0x8));
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180150a6c;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150a6c:;
  rsi = rsi - rax;
  { u64 a_ = rsi, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180150a7c;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150a7c:;
  { u64 a_ = rsi, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180150a89;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150a89:;
  rsi = rax;
L_180150a8c:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180150a95:;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rdi);
  rcx = M64((rbp + 0x850));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x990));
  rsp = rsp + (u64)0x960ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180150730)

// FUNCTION: MAIN 0x180150af0
extern "C" __declspec(safebuffers) void FUN_180150af0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[2768];
  u64 rsp = (u64)frame + 2520;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x888);
  rsp = rsp - (u64)0x960ull;
  M64((rbp - 0x70)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp + 0x850)) = (u64)(rax);
  rsi = r9;
  rbx = rdx;
  rdi = M64((rbp + 0x8b0));
  r14 = M64((rbp + 0x8b8));
  rax = M64((rbp + 0x8c8));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  M64((rsp + 0x40)) = (u64)(rcx);
  M64((rsp + 0x48)) = (u64)(rcx);
  M64((rsp + 0x50)) = (u64)(rcx);
  M32((rsp + 0x40)) = (u32)((u32)rcx);
  M64((rsp + 0x58)) = (u64)(rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x6b0u);
  rcx = (rbp + 0x90);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rsp + 0x60)) = (u64)(rax);
  M64((rsp + 0x68)) = (u64)(rax);
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671008), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rax;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671060), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u64)ext::DAT_18067473c;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671050), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = rbx;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671050), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x10)) = (u64)(rax);
  M64((rbp - 0x8)) = (u64)(rax);
  M64((rbp)) = (u64)(rax);
  M64((rbp + 0x8)) = (u64)(rax);
  M64((rbp + 0x10)) = (u64)(rax);
  M64((rbp + 0x18)) = (u64)(rax);
  M64((rbp + 0x20)) = (u64)(rax);
  M64((rbp + 0x28)) = (u64)(rax);
  M32((rbp + 0x30)) = (u32)((u32)rax);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  _mm_storeu_ps(MF((rsp + 0x78)), xmm0);
  M64((rbp - 0x78)) = (u64)(rax);
  rax = (rsp + 0x60);
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (rbp + 0x90);
  M64((rsp + 0x28)) = (u64)(rax);
  rax = (rsp + 0x40);
  M64((rsp + 0x20)) = (u64)(rax);
  r9 = rdi;
  r8 = rsi;
  rdx = (rsp + 0x78);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18014f7a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150c2d;
  { u32 a_ = (u32)rax, b_ = (u32)0x8002b40bu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180150ef8;
L_180150c2d:;
  { u64 a_ = M64((rsp + 0x60)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180150cf8;
  rdx = (u64)ext::DAT_180674708;
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671060), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rsp + 0x28)) = (u8)((u8)0x1u);
  M64((rsp + 0x20)) = (u64)((u64)0x610ull);
  r9 = M64((rsp + 0x60));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (rbp + 0x68);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18014fa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180150ef8;
  rax = (rbp + 0xd0);
  rcx = M64((rsp + 0x60));
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180150cf8;
  rax = (rbp + 0xd0);
  rdx = (u32)((u32)0xcu);
L_180150ca0:;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x10)));
  _mm_storeu_ps(MF((rax + 0x10)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x20)));
  _mm_storeu_ps(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x30)));
  _mm_storeu_ps(MF((rax + 0x30)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x40)));
  _mm_storeu_ps(MF((rax + 0x40)), xmm0);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x50)));
  _mm_storeu_ps(MF((rax + 0x50)), xmm1);
  xmm0 = _mm_loadu_ps(MF((rcx + 0x60)));
  _mm_storeu_ps(MF((rax + 0x60)), xmm0);
  rax = (rax + 0x80);
  xmm1 = _mm_loadu_ps(MF((rcx + 0x70)));
  _mm_storeu_ps(MF((rax - 0x10)), xmm1);
  rcx = (rcx + 0x80);
  { u64 a_ = rdx, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rdx = r_; }
  if (!zf) goto L_180150ca0;
  xmm0 = _mm_loadu_ps(MF((rcx)));
  _mm_storeu_ps(MF((rax)), xmm0);
L_180150cf8:;
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x60)) = (u64)(rax);
  M64((rbp - 0x58)) = (u64)(rax);
  M64((rbp - 0x50)) = (u64)(rax);
  M64((rbp - 0x48)) = (u64)(rax);
  M64((rbp - 0x40)) = (u64)(rax);
  M64((rbp - 0x38)) = (u64)(rax);
  M64((rbp - 0x30)) = (u64)(rax);
  M64((rbp - 0x28)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)(rax);
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(r14, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x40)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180150f0d;
  r15 = (u64)ext::DAT_18067472c;
  rsi = (u64)ext::DAT_18067471c;
  r12 = (u64)ext::DAT_180674728;
L_180150d50:;
  rax = (u32)(M32((rbp - 0x60)));
  rax = (u32)((u32)rax - 1);
  { u32 a_ = (u32)rax, b_ = (u32)0xfffffffdu; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180150efe;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((u32)0x104u);
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x38));
  rax = (u32)(M32((rbp - 0x50)));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180150de3;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180150dbd;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180150daf;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180150da6;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180150e5c;
  M64((rsp + 0x20)) = (u64)(r15);
  r9 = (u64)ext::DAT_1806746f0;
  goto L_180150dc9;
L_180150da6:;
  r9 = (u64)ext::DAT_1806746e8;
  goto L_180150dc4;
L_180150daf:;
  M64((rsp + 0x20)) = (u64)(r12);
  r9 = (u64)ext::DAT_1806746e0;
  goto L_180150dc9;
L_180150dbd:;
  r9 = (u64)ext::DAT_1806746d8;
L_180150dc4:;
  M64((rsp + 0x20)) = (u64)(rsi);
L_180150dc9:;
  r8 = (u64)ext::DAT_180674720;
  rdx = (u32)((u32)0x104u);
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(ext::FUN_180151770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180150e5c;
L_180150de3:;
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180150e33;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180150e25;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rax = (u32)(r_); }
  if (zf) goto L_180150e1c;
  rdx = (u32)((u32)0x104u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180150e0e;
  r8 = rcx;
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670620), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180150e5c;
L_180150e0e:;
  M64((rsp + 0x28)) = (u64)(r15);
  r9 = (u64)ext::DAT_1806746f0;
  goto L_180150e44;
L_180150e1c:;
  r9 = (u64)ext::DAT_1806746e8;
  goto L_180150e3a;
L_180150e25:;
  M64((rsp + 0x28)) = (u64)(r12);
  r9 = (u64)ext::DAT_1806746e0;
  goto L_180150e3f;
L_180150e33:;
  r9 = (u64)ext::DAT_1806746d8;
L_180150e3a:;
  M64((rsp + 0x28)) = (u64)(rsi);
L_180150e3f:;
  rdx = (u32)((u32)0x104u);
L_180150e44:;
  M64((rsp + 0x20)) = (u64)(rcx);
  r8 = (u64)ext::DAT_180674730;
  rcx = (rbp + 0x740);
  { u64 v_ = LIFT_CALL(ext::FUN_180151770, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180150e5c:;
  rbx = (u32)(M32((rbp - 0x2c)));
  rax = M64((rbp - 0x28));
  { u32 a_ = (u32)rax, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  rbx = (u32)(cf ? (u32)rax : (u32)rbx);
  rdx = (rbp + 0x740);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671060), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbp - 0x60)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  rcx = (u32)((u32)rbx);
  r8 = (u32)(M32((rbp - 0x30)));
  M8((rsp + 0x28)) = (u8)((u8)rax);
  M64((rsp + 0x20)) = (u64)(rcx);
  r9 = M64((rbp - 0x20));
  rdx = (rbp + 0x68);
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(ext::FUN_18014fa70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  rcx = (rbp + 0x68);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_180150ef8;
  M32((rbp - 0x10)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax ^ (u32)rax);
  M64((rbp - 0x60)) = (u64)(rax);
  M64((rbp - 0x58)) = (u64)(rax);
  M64((rbp - 0x50)) = (u64)(rax);
  M64((rbp - 0x48)) = (u64)(rax);
  M64((rbp - 0x40)) = (u64)(rax);
  M64((rbp - 0x38)) = (u64)(rax);
  M64((rbp - 0x30)) = (u64)(rax);
  M64((rbp - 0x28)) = (u64)(rax);
  M64((rbp - 0x20)) = (u64)(rax);
  r8 = (rbp - 0x60);
  rdx = (rbp - 0x10);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(r14, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rsp + 0x40)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150d50;
  goto L_180150f0d;
L_180150ef8:;
  rax = (u32)(M32((rsp + 0x40)));
  goto L_180150f0d;
L_180150efe:;
  rdi = (u32)((u32)0x8002b404u);
  M32((rsp + 0x40)) = (u32)((u32)0xfffffffeu);
  goto L_180150f5b;
L_180150f0d:;
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150f19;
  { u32 a_ = (u32)rdi, b_ = (u32)0x8002b401u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180150f5b;
L_180150f19:;
  rax = (u32)((u32)rax + (u32)0x5u);
  { u32 a_ = (u32)rax, b_ = (u32)0x7u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_180150f56;
  rax = (u64)(s64)(s32)rax;
  rdx = ((u64)&__ImageBase);
  rcx = (u32)(M32((rdx + rax * 4 + 0x151050 + ((u64)ext::DAT_180151050 - (u64)&__ImageBase - 0x151050))));
  rcx = rcx + rdx;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x150f36: goto L_180150f36; case 0x150f3a: goto L_180150f3a; case 0x150f41: goto L_180150f41; case 0x150f48: goto L_180150f48; case 0x150f4f: goto L_180150f4f; case 0x150f56: goto L_180150f56; default: LIFT_TRAP(); return; }
L_180150f36:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  goto L_180150f5b;
L_180150f3a:;
  rdi = (u32)((u32)0x8002b405u);
  goto L_180150f5b;
L_180150f41:;
  rdi = (u32)((u32)0x8002b407u);
  goto L_180150f5b;
L_180150f48:;
  rdi = (u32)((u32)0x8002b406u);
  goto L_180150f5b;
L_180150f4f:;
  rdi = (u32)((u32)0x8002b40bu);
  goto L_180150f5b;
L_180150f56:;
  rdi = (u32)((u32)0x8002b401u);
L_180150f5b:;
  rsi = M64((rsp + 0x78));
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180151016;
  rbx = rsi;
  r14 = M64((rbp - 0x80));
  { u64 a_ = rsi, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180150f88;
L_180150f75:;
  rcx = (rbx + 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rbx + (u64)0x50ull;
  { u64 a_ = rbx, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180150f75;
L_180150f88:;
  rcx = M64((rbp - 0x78));
  rcx = rcx - rsi;
  rax = (u64)0x6666666666666667ull;
  { s64 h_; s64 l_ = _mul128((s64)rax, (s64)rcx, &h_); rax = (u64)l_; rdx = (u64)h_; }
  { u64 a_ = rdx; u8 c_ = 5; u64 r_ = (u64)((s64)a_ >> c_); rdx = r_; }
  rax = rdx;
  { u64 a_ = rax; u8 c_ = 63; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  rdx = rdx + rax;
  rax = (u64)0x333333333333333ull;
  { u64 a_ = rdx, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180150fc0;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150fc0:;
  rax = (rdx + rdx * 4);
  { u64 a_ = rax; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015100d;
  { u8 a_ = (u8)rsi, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180150fdd;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150fdd:;
  rax = M64((rsi - 0x8));
  { u64 a_ = rax, b_ = rsi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_180150fed;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150fed:;
  rsi = rsi - rax;
  { u64 a_ = rsi, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_180150ffd;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_180150ffd:;
  { u64 a_ = rsi, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015100a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015100a:;
  rsi = rax;
L_18015100d:;
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180151016:;
  rcx = (rbp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671058), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rdi);
  rcx = M64((rbp + 0x850));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0x960);
  rbx = M64((r11 + 0x30));
  rsi = M64((r11 + 0x40));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180150af0)

// FUNCTION: MAIN 0x180151770
extern "C" __declspec(safebuffers) void FUN_180151770_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[800];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 64; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x20)) = (u64)(r9);
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x38ull;
  rsi = r8;
  rbp = (rsp + 0x78);
  rbx = rdx;
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801495e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rsp + 0x28)) = (u64)(rbp);
  r9 = rsi;
  r8 = rbx;
  M64((rsp + 0x20)) = (u64)((u64)0x0ull);
  rdx = rdi;
  rcx = M64((rax));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670518), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rsp = rsp + (u64)0x38ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180151770)

// FUNCTION: MAIN 0x180151dc0
extern "C" __declspec(safebuffers) void FUN_180151dc0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180151dfb;
  rax = (u32)((u32)0x3u);
  M32((rcx + 0x8)) = (u32)((u32)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180151df1;
L_180151de0:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180151de0;
L_180151df1:;
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180151dfb:;
  rcx = (rbx + 0x48);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671170), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180151dc0)

// FUNCTION: MAIN 0x180151e10
extern "C" __declspec(safebuffers) void FUN_180151e10_lbody(LiftRegs *io_, const u64 *q_)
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
  { u32 a_ = M32((rcx + 0x8)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  if (!zf) goto L_180151e4b;
  rax = (u32)((u32)0x3u);
  M32((rcx + 0x8)) = (u32)((u32)0x2u);
  { u8 a_ = (u8)rax, b_ = (u8)0x2u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180151e41;
L_180151e30:;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711e8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x8)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180151e30;
L_180151e41:;
  rcx = (rbx + 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806711d0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180151e4b:;
  rcx = (rbx + 0x48);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671170), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180151e10)

// FUNCTION: MAIN 0x180151ff0
extern "C" __declspec(safebuffers) void FUN_180151ff0_lbody(LiftRegs *io_, const u64 *q_)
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
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x20ull;
  rbp = rcx;
  rcx = rcx + (u64)0x48ull;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rbp + 0xe50)));
  r14 = (u32)(M32((rbp + 0xe54)));
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801520b5;
  M64((rsp + 0x30)) = (u64)(rdi);
L_180152030:;
  rcx = (rbp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)(u32)rbx;
  rdi = rax * (u64)0x38ull;
  rdi = rdi + rbp;
  { u32 a_ = M32((rdi + 0x50)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015208a;
  rcx = (u32)(M32((rdi + 0x54)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M32((rdi + 0x50)) = (u32)((u32)0x2u);
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180152071;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180152077;
  rdx = (u32)(M32((rdi + 0x60)));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(ext::FUN_180152150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rax);
  goto L_180152077;
L_180152071:;
  r8 = (u32)((u32)0x1u);
L_180152077:;
  rax = M64((rdi + 0x58));
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180152083;
  M32((rax)) = (u32)((u32)r8);
L_180152083:;
  M32((rdi + 0x50)) = (u32)((u32)0x3u);
L_18015208a:;
  rcx = (rbp + 0x48);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671190), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx + 1);
  { u32 a_ = (u32)rbx, b_ = (u32)0x8000003fu; u32 r_ = (u32)(a_ & b_); of = 0; sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  if ((sf == of)) goto L_1801520a5;
  rbx = (u32)((u32)rbx - 1);
  rbx = (u32)((u32)rbx | (u32)0xffffffc0u);
  rbx = (u32)((u32)rbx + 1);
L_1801520a5:;
  { u32 a_ = (u32)rbx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180152030;
  rdi = M64((rsp + 0x30));
  M32((rbp + 0xe50)) = (u32)((u32)rbx);
L_1801520b5:;
  rcx = (rbp + 0x48);
  rbx = M64((rsp + 0x38));
  rbp = M64((rsp + 0x40));
  rsi = M64((rsp + 0x48));
  rsp = rsp + (u64)0x20ull;
  r14 = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671188), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180151ff0)

// FUNCTION: MAIN 0x1801525a0
extern "C" __declspec(safebuffers) void FUN_1801525a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rdx = (rsp + 0x38);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180152580, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rsp + 0x40);
  rcx = rdi;
  rbx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180152560, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rax = (u32)(M32((rax)));
  if (zf) goto L_1801525e5;
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  rcx = (rcx & ~0xffull) | (u8)((u8)(!zf));
  rcx = (u32)((u32)rcx + (u32)0x2u);
  rax = (u32)((u32)rcx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801525e5:;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801525fb;
  rcx = (u32)((u32)0x1u);
  rax = (u32)((u32)rcx);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_1801525fb:;
  rbx = M64((rsp + 0x30));
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  rax = (u32)((u32)rcx);
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801525a0)

// FUNCTION: MAIN 0x180152cd0
extern "C" __declspec(safebuffers) void FUN_180152cd0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rsi = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  rbp = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u8 a_ = M8((rax + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180152e12;
  { u8 a_ = M8((rax + 0xa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180152e12;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180164120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180152dba;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  rcx = rax;
  { u64 a_ = rcx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  if (!zf) goto L_180152d78;
  { u8 a_ = M8((rbx + 0xa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180152d78;
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  goto L_180152e61;
L_180152d78:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)_mm_cvttsd_si32(PD(xmm6)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)_mm_cvttsd_si32(PD(xmm7)));
  { u64 v_ = LIFT_CALL(ext::FUN_180164070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = IP(_mm_cvtsi32_si128((int)M32((rax))));
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x4))));
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  goto L_180152e73;
L_180152dba:;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)(M8((rsi + 0x8)));
  rax = M64((rax));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  { u8 a_ = (u8)r9, b_ = (u8)r9; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180152deb;
  xmm6 = xmm7;
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d70))))));
L_180152deb:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = DP(_mm_div_sd(PD(xmm7), PD(xmm6)));
  rcx = rdi;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180152fc9;
L_180152e12:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180164120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180152f17;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u8 a_ = M8((rsi + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  if (zf) goto L_180152e5e;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180164080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180152e5e;
  xmm6 = xmm7;
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d78))))));
L_180152e5e:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
L_180152e61:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180152e73:;
  xmm1 = xmm7;
  rcx = rdi;
  xmm1 = DP(_mm_div_sd(PD(xmm1), PD(xmm6)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttsd_si32(PD(xmm6)));
  rdi = (u32)((u32)_mm_cvttsd_si32(PD(xmm7)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rsi + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d8c));
  _mm_store_ss(MF((u64)ext::DAT_180b6acac), xmm0);
  M8((u64)ext::DAT_180b6ac5c) = (u8)((u8)(zf));
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d88));
  _mm_store_ss(MF((u64)ext::DAT_180b6ac94), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d94));
  _mm_store_ss(MF((u64)ext::DAT_180b6ac64), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d90));
  _mm_store_ss(MF((u64)ext::DAT_180b6ac7c), xmm0);
  M32((u64)ext::DAT_180b6aca8) = (u32)((u32)0x2a8u);
  M32((u64)ext::DAT_180b6ac90) = (u32)((u32)0x154u);
  M32((u64)ext::DAT_180b6ac60) = (u32)((u32)0xffffffacu);
  M32((u64)ext::DAT_180b6ac78) = (u32)((u32)0x6acu);
  goto L_180152fc9;
L_180152f17:;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u8 a_ = M8((rsi + 0x8)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  if (!zf) goto L_180152f68;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180164080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180152f52;
  xmm6 = xmm7;
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d80))))));
  goto L_180152f68;
L_180152f52:;
  xmm7 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm7 = DP(_mm_mul_sd(PD(xmm7), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d70))))));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180152f68:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm7));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M8((rsi + 0x8)));
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x4u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rdi;
  xmm1 = DP(_mm_cvtepi32_pd(PI(xmm1)));
  xmm1 = DP(_mm_add_sd(PD(xmm1), PD(xmm6)));
  xmm1 = DP(_mm_div_sd(PD(xmm1), PD(xmm7)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttsd_si32(PD(xmm7)));
  rdi = (u32)((u32)_mm_cvttsd_si32(PD(xmm6)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180152fc9:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rsi = M64((rsp + 0x60));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180152cd0)

// FUNCTION: MAIN 0x180152ff0
extern "C" __declspec(safebuffers) void FUN_180152ff0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  rsi = (u32)((u8)rdx);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  r14 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdi = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f98), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0xffu);
  rbp = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  { u8 a_ = M8((rax + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801531eb;
  { u8 a_ = M8((rax + 0xa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801531eb;
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180164120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153194;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  rcx = rax;
  { u64 a_ = rcx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u8 a_ = M8((rbx + 0x9)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  if (!zf) goto L_1801530b4;
  { u8 a_ = M8((rbx + 0xa)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801530b4;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  r9 = (r9 & ~0xffull) | (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801530f1;
L_1801530b4:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)_mm_cvttsd_si32(PD(xmm6)));
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = (u32)((u32)_mm_cvttsd_si32(PD(xmm7)));
  { u64 v_ = LIFT_CALL(ext::FUN_180164070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = IP(_mm_cvtsi32_si128((int)M32((rax))));
  xmm6 = IP(_mm_cvtsi32_si128((int)M32((rax + 0x4))));
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
L_1801530f1:;
  xmm1 = xmm7;
  rcx = rdi;
  xmm1 = DP(_mm_div_sd(PD(xmm1), PD(xmm6)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttsd_si32(PD(xmm6)));
  rdi = (u32)((u32)_mm_cvttsd_si32(PD(xmm7)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d8c));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  _mm_store_ss(MF((u64)ext::DAT_180b6acac), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d88));
  M8((u64)ext::DAT_180b6ac5c) = (u8)((u8)(zf));
  _mm_store_ss(MF((u64)ext::DAT_180b6ac94), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d94));
  _mm_store_ss(MF((u64)ext::DAT_180b6ac64), xmm0);
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180674d90));
  _mm_store_ss(MF((u64)ext::DAT_180b6ac7c), xmm0);
  M32((u64)ext::DAT_180b6aca8) = (u32)((u32)0x2a8u);
  M32((u64)ext::DAT_180b6ac90) = (u32)((u32)0x154u);
  M32((u64)ext::DAT_180b6ac60) = (u32)((u32)0xffffffacu);
  M32((u64)ext::DAT_180b6ac78) = (u32)((u32)0x6acu);
  goto L_1801532fd;
L_180153194:;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801531c0;
  xmm6 = xmm7;
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d70))))));
L_1801531c0:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  r9 = (u32)((u8)rsi);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm7 = DP(_mm_div_sd(PD(xmm7), PD(xmm6)));
  rcx = rdi;
  xmm1 = xmm7;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801532fd;
L_1801531eb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180164120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0xc)));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015324c;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153232;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180164080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180153232;
  xmm6 = xmm7;
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d78))))));
L_180153232:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm6));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm7));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801530f1;
L_18015324c:;
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rax));
  xmm6 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  xmm6 = DP(_mm_cvtepi32_pd(PI(xmm6)));
  xmm7 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm7 = DP(_mm_cvtepi32_pd(PI(xmm7)));
  { u8 a_ = (u8)rsi, b_ = (u8)rsi; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015329c;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180164080, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153286;
  xmm6 = xmm7;
  xmm6 = DP(_mm_mul_sd(PD(xmm6), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d80))))));
  goto L_18015329c;
L_180153286:;
  xmm7 = xmm6;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  xmm7 = DP(_mm_mul_sd(PD(xmm7), PD(DP(_mm_load_sd(MD((u64)ext::DAT_180674d70))))));
  rcx = rbp;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fb8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015329c:;
  r8 = (u64)_mm_cvttsd_si64(PD(xmm7));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u64)_mm_cvttsd_si64(PD(xmm6));
  { u64 v_ = LIFT_CALL(ext::FUN_180164360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u8)rsi);
  { u8 a_ = 0, b_ = (u8)rax; u8 r_ = (u8)(0 - b_); cf = b_ != 0; rax = (rax & ~0xffull) | (u8)(r_); }
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u8 c_ = cf; u32 t_ = (u32)(a_ - b_); u32 r_ = (u32)(t_ - c_); rcx = (u32)(r_); }
  rcx = (u32)((u32)rcx & (u32)0x4u);
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rcx));
  rcx = rdi;
  xmm1 = DP(_mm_cvtepi32_pd(PI(xmm1)));
  xmm1 = DP(_mm_add_sd(PD(xmm1), PD(xmm6)));
  xmm1 = DP(_mm_div_sd(PD(xmm1), PD(xmm7)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670fa0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)_mm_cvttsd_si32(PD(xmm7)));
  rdi = (u32)((u32)_mm_cvttsd_si32(PD(xmm6)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671130), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  rdx = (u32)((u32)rdi);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f90), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1809cf240;
  { u64 v_ = LIFT_CALL(ext::FUN_1803e6650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801532fd:;
  rbx = M64((rsp + 0x50));
  rbp = M64((rsp + 0x58));
  rdi = M64((rsp + 0x68));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  M8((r14 + 0x8)) = (u8)((u8)rsi);
  rsi = M64((rsp + 0x60));
  rsp = rsp + (u64)0x40ull;
  r14 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180152ff0)

// FUNCTION: MAIN 0x180153330
extern "C" __declspec(safebuffers) void FUN_180153330_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  r11 = rsp;
  rsp = rsp - (u64)0x88ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x70)) = (u64)(rax);
  { u8 a_ = M8((u64)ext::DAT_180b6ac5c), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180153475;
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rax = (u32)((u32)rcx);
  M64((r11 - 0x8)) = (u64)(rdi);
  rdi = (u32)((u32)0x1u);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015346d;
  rax = (u32)(M32((u64)ext::DAT_180b6b2b0));
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015346d;
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  M64((r11 + 0x8)) = (u64)(rbx);
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153395;
L_18015338e:;
  rbx = (u32)((u32)0x6u);
  goto L_1801533c9;
L_180153395:;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 27; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015338e;
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801533b2;
  rdi = (u32)((u32)0x7u);
  rbx = (u32)((u32)rdi);
  goto L_1801533c9;
L_1801533b2:;
  { u32 a_ = (u32)rcx; u8 c_ = 7; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  { u8 a_ = (u8)rdi, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801533c4;
  rbx = (u32)((u32)0x7u);
  rdi = (u32)((rbx - 0x4));
  goto L_1801533c9;
L_1801533c4:;
  rbx = (u32)((u32)0x8u);
L_1801533c9:;
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180674de0));
  rcx = (rsp + 0x30);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180674e10));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
  rdx = (u32)((u32)0xff000000u);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180674da0));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180674dd0));
  r8 = (u32)((r9 + 0x1));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm1);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180674df0));
  rcx = (rsp + 0x30);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180674e00));
  r9 = (u32)((u32)r9 ^ (u32)r9);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm0);
  rdx = (u32)((u32)0xff000000u);
  xmm0 = _mm_loadu_ps(MF((u64)ext::DAT_180674db0));
  _mm_storeu_ps(MF((rsp + 0x40)), xmm1);
  xmm1 = _mm_loadu_ps(MF((u64)ext::DAT_180674dc0));
  r8 = (u32)((r9 + 0x1));
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  _mm_storeu_ps(MF((rsp + 0x50)), xmm0);
  _mm_storeu_ps(MF((rsp + 0x60)), xmm1);
  M32((rsp + 0x20)) = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1803e86d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x90));
L_18015346d:;
  rdi = M64((rsp + 0x80));
L_180153475:;
  rcx = M64((rsp + 0x70));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x88ull;
  LIFT_RET
}
LIFT_STUB(FUN_180153330)

// FUNCTION: MAIN 0x180153710
extern "C" __declspec(safebuffers) void FUN_180153710_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (u64)ext::DAT_180674f08;
  rbx = (u32)((u32)rdx);
  M64((rcx)) = (u64)(rax);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014aa20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153740;
  rdx = (u32)((u32)0x40u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180153740:;
  rax = rdi;
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180153710)

// FUNCTION: MAIN 0x1801537a0
extern "C" __declspec(safebuffers) void FUN_1801537a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x68));
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x70);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x70);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153868;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x4c)) = (u8)(M8((rbx + 0x4c)) ^ (u8)0x1u);
L_180153868:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015387a;
  r8 = (u32)((rdx + 0x3));
L_18015387a:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801537a0)

// FUNCTION: MAIN 0x180153890
extern "C" __declspec(safebuffers) void FUN_180153890_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_1807e6bc8), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180153904;
  rcx = (u64)ext::DAT_1807e6bc8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6bc8), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180153904;
  rbx = (u64)ext::DAT_1807e6bb8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18014d7b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e590;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6bc8;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  goto L_18015390b;
L_180153904:;
  rax = (u64)ext::DAT_1807e6bb8;
L_18015390b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180153890)

// FUNCTION: MAIN 0x180153ac0
extern "C" __declspec(safebuffers) void FUN_180153ac0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M32((rcx + 0x54)));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153c24;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180153d43;
  rdx = (u32)((rdi + 0x4a));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153c09;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x9c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180153bff;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2a2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x26));
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x27));
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180153bdf;
  r8 = (u32)((rdi + 0x3));
L_180153bdf:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
  goto L_180153c09;
L_180153bff:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_180153c09:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xeu);
  goto L_180153d36;
L_180153c24:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153d20;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  r8 = (u32)((u32)0x2a1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180153d02;
  r8 = (u32)((rdx + 0x3));
L_180153d02:;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
L_180153d20:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
L_180153d36:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180153d43:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153dc0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x54)) = (u32)(r_); }
  if (!sf) goto L_180153e39;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  goto L_180153e39;
L_180153dc0:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153e39;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x54)) = (u32)(M32((rbx + 0x54)) + 1);
  rax = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rdi : (u32)rax);
  M32((rbx + 0x54)) = (u32)((u32)rax);
L_180153e39:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180153ac0)

// FUNCTION: MAIN 0x180153e50
extern "C" __declspec(safebuffers) void FUN_180153e50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x8u);
  rdx = (rsp + 0x50);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180153e98;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)0x8u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180153f06;
L_180153e98:;
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad20);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x40));
  M64((rsp + 0x50)) = (u64)(rax);
  rax = M64((u64)ext::DAT_180b6ad28);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180153f06;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x95u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180153f06:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  r8 = (u32)((rdx + 0x4));
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180153e50)

// FUNCTION: MAIN 0x180153f30
extern "C" __declspec(safebuffers) void FUN_180153f30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad08);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154003;
  M32((rbx + 0x58)) = (u32)(M32((rbx + 0x58)) + 1);
  M32((rbx + 0x5c)) = (u32)((u32)rdi);
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180153fa4;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  goto L_180153fac;
L_180153fa4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_180153fac:;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x58))));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x94)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180674f54)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x94)), xmm0);
  if ((cf | zf)) goto L_1801540b8;
  M32((rbx + 0x94)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x58)) = (u32)((u32)rdi);
  goto L_1801540e3;
L_180154003:;
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad08);
  { u64 a_ = rax, b_ = M64((rsp + 0x48)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18015404b;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015404b;
  M64((rbx + 0x58)) = (u64)(rdi);
  goto L_1801540e3;
L_18015404b:;
  M32((rbx + 0x5c)) = (u32)(M32((rbx + 0x5c)) + 1);
  M32((rbx + 0x58)) = (u32)((u32)rdi);
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154064;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  goto L_18015406c;
L_180154064:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_18015406c:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x5c))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f54)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x94))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f60)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x94)), xmm0);
  if ((cf | zf)) goto L_1801540b8;
  M32((rbx + 0x94)) = (u32)((u32)0x41000000u);
  M32((rbx + 0x5c)) = (u32)((u32)rdi);
  goto L_1801540e3;
L_1801540b8:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801540e3:;
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x94)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dd20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x14u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rbx + 0x18);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rbx = M64((rsp + 0x78));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x24)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  rcx = (u32)(M32((rdi + 0x28)));
  M32((rax + 0x28)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180153f30)

// FUNCTION: MAIN 0x180154160
extern "C" __declspec(safebuffers) void FUN_180154160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad08);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154233;
  M32((rbx + 0x58)) = (u32)(M32((rbx + 0x58)) + 1);
  M32((rbx + 0x5c)) = (u32)((u32)rdi);
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801541d4;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  goto L_1801541dc;
L_1801541d4:;
  xmm0 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_1801541dc:;
  xmm2 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x58))));
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  xmm2 = _mm_cvtepi32_ps(PI(xmm2));
  xmm2 = _mm_div_ss(xmm2, xmm0);
  xmm0 = _mm_load_ss(MF((rbx + 0x8c)));
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm2 = _mm_add_ss(xmm2, xmm1);
  xmm2 = _mm_mul_ss(xmm2, _mm_load_ss(MF((u64)ext::DAT_180674f50)));
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm1), _mm_cvtss_f32(xmm0)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x8c)), xmm0);
  if ((cf | zf)) goto L_1801542e8;
  M32((rbx + 0x8c)) = (u32)((u32)0x3f800000u);
  M32((rbx + 0x58)) = (u32)((u32)rdi);
  goto L_180154313;
L_180154233:;
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad00;
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad08);
  { u64 a_ = rax, b_ = M64((rsp + 0x48)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18015427b;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015427b;
  M64((rbx + 0x58)) = (u64)(rdi);
  goto L_180154313;
L_18015427b:;
  M32((rbx + 0x5c)) = (u32)(M32((rbx + 0x5c)) + 1);
  M32((rbx + 0x58)) = (u32)((u32)rdi);
  { u8 a_ = M8((u64)ext::DAT_180b6ac45), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154294;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
  goto L_18015429c;
L_180154294:;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_180671e78));
L_18015429c:;
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x5c))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  xmm0 = _mm_div_ss(xmm0, xmm1);
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180674f50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rbx + 0x8c))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180674f58)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rbx + 0x8c)), xmm0);
  if ((cf | zf)) goto L_1801542e8;
  M32((rbx + 0x8c)) = (u32)((u32)0x40400000u);
  M32((rbx + 0x5c)) = (u32)((u32)rdi);
  goto L_180154313;
L_1801542e8:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180154313:;
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x8c)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x13u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = (rbx + 0x18);
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  rbx = M64((rsp + 0x78));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x24)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  rcx = (u32)(M32((rdi + 0x28)));
  M32((rax + 0x28)) = (u32)((u32)rcx);
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180154160)

// FUNCTION: MAIN 0x180154390
extern "C" __declspec(safebuffers) void FUN_180154390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x98)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154470;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154420;
L_180154400:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015443c;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180154400;
L_180154420:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015443c;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180154420;
L_18015443c:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  goto L_1801544f3;
L_180154470:;
  rdx = (u32)(M8((rsp + 0x98)));
  r9 = (rsp + 0x50);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x58)) = (u64)((u64)0x8000ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x68)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801544ad;
  { u64 a_ = M64((rsp + 0x60)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801544ff;
L_1801544ad:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154530;
  rcx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801544c6:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
L_1801544f3:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801544ff:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180154530:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801544c6;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180154530;
}
LIFT_STUB(FUN_180154390)

// FUNCTION: MAIN 0x1801547a0
extern "C" __declspec(safebuffers) void FUN_1801547a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s32)M32((rcx + 0x88));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015482f;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x154840 + ((u64)ext::DAT_180154840 - (u64)&__ImageBase - 0x154840))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1547c8: goto L_1801547c8; case 0x1547df: goto L_1801547df; case 0x1547f6: goto L_1801547f6; case 0x15480d: goto L_18015480d; case 0x154824: goto L_180154824; case 0x15482f: goto L_18015482f; default: LIFT_TRAP(); return; }
L_1801547c8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801549c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801547df:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180154bf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801547f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180154ee0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015480d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180154890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180154824:;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015482f:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801547a0)

// FUNCTION: MAIN 0x180154890
extern "C" __declspec(safebuffers) void FUN_180154890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa0));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015491c;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015491c:;
  rax = M64((rbx + 0xa0));
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801549b0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_1801549b0:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180154890)

// FUNCTION: MAIN 0x1801549c0
extern "C" __declspec(safebuffers) void FUN_1801549c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154a13;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180154a09;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801549ff;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801549f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154a1b;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180153ac0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180154a1b;
L_1801549f5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180153e50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180154a1b;
L_1801549ff:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180153f30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180154a1b;
L_180154a09:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180154160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180154a1b;
L_180154a13:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180154390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180154a1b:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180154b3e;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180154b3e;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180154ae2;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180154bd0;
L_180154ae2:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154af1;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154bd0;
L_180154af1:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x4u);
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  M32((rbx + 0x50)) = (u32)((u32)rax);
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180154b3e:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154ba3;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154ba3;
  rcx = (u32)(M32((rbx + 0x50)));
  rcx = (u32)((u32)rcx + 1);
  goto L_180154ba8;
L_180154ba3:;
  rcx = (u32)(M32((rbx + 0x50)));
  rcx = (u32)((u32)rcx - 1);
L_180154ba8:;
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_180154bb4;
  rcx = (u32)((u32)rdi);
  goto L_180154bbe;
L_180154bb4:;
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rax = (u32)((u32)0x4u);
  rcx = (u32)(sf ? (u32)rax : (u32)rcx);
L_180154bbe:;
  rax = (u32)((u32)rdi);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  { u32 a_ = (u32)rcx, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  M64((rbx + 0x58)) = (u64)(rdi);
  rax = (rax & ~0xffull) | (u8)((u8)(zf));
  M32((rbx + 0x54)) = (u32)((u32)rax);
L_180154bd0:;
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801549c0)

// FUNCTION: MAIN 0x180154bf0
extern "C" __declspec(safebuffers) void FUN_180154bf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801537a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154db9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154ecb;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154d23;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154cb8;
  M8((rbx + 0x9e)) = (u8)((u8)0x1u);
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180154cb8:;
  { u32 a_ = M32((u64)ext::DAT_18079bee0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180154cea;
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180154cea:;
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x2u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180154d23:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154ecb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180154ec5;
L_180154db9:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x20);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154e38;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180154ea5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801552a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180154ea5;
L_180154e38:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180154ecb;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180154ea5:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180154ec5:;
  M32((rbx + 0x88)) = (u32)((u32)rdi);
L_180154ecb:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180154bf0)

// FUNCTION: MAIN 0x180154ee0
extern "C" __declspec(safebuffers) void FUN_180154ee0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180154f78;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180154f78:;
  rax = M64((rdi + 0xa0));
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa0));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_1801551fd;
  rax = M64((rdi + 0xa0));
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801550f5;
  rdx = (u32)((rcx + 0x4d));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x47);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015505b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_1801550dc;
L_18015505b:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015517e;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
L_1801550d2:;
  rax = M64((rdi + 0xa0));
  M32((rax + 0x38)) = (u32)((u32)rbx);
L_1801550dc:;
  rbx = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801550f5:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801551f4;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x37);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015517e;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa0));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_1801550dc;
L_18015517e:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801550dc;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801550d2;
L_1801551f4:;
  M8((rdi + 0x4c)) = (u8)((u8)0x0u);
  goto L_1801550dc;
L_1801551fd:;
  M32((rdi + 0x88)) = (u32)((u32)0x3u);
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180154ee0)

// FUNCTION: MAIN 0x180155320
extern "C" __declspec(safebuffers) void FUN_180155320_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rdx = (u32)((u32)0x17u);
  M64((rsp + 0x40)) = (u64)(rbx);
  r8 = (u32)((u32)0x29au);
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155351;
  r8 = (u32)((u32)0x29bu);
L_180155351:;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801539f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180153920, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rdi = (rbx + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rcx = rdi;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionControllerSettingPC hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (u32)(M32((rbx + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801554d2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801554ba;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801554a2;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015548a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801554f5;
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155472;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801554f5;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2e6u);
  goto L_1801554e8;
L_180155472:;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2bfu);
  goto L_1801554e8;
L_18015548a:;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2e5u);
  goto L_1801554e8;
L_1801554a2:;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x333u);
  goto L_1801554e8;
L_1801554ba:;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x332u);
  goto L_1801554e8;
L_1801554d2:;
  xmm3 = xmm0;
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2e4u);
L_1801554e8:;
  rdx = (u32)((u32)0x2bu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801554f5:;
  rax = (u32)(M32((rbx + 0x50)));
  rdx = (u32)((u32)0x50u);
  rax = (u32)((u32)rax - (u32)0x3u);
  rcx = rbx;
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_180155515;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015560e;
L_180155515:;
  M64((rsp + 0x48)) = (u64)(rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x50)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = rdi;
  rsi = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)(M32((rax + 0x38)));
  if (!zf) goto L_180155572;
  rax = (u32)(M32((rbx + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015555c;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155572;
L_18015555c:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1eu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
  goto L_180155586;
L_180155572:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1fu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
L_180155586:;
  r8 = (u32)((u32)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x54u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x56u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x53u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x55u);
  rcx = rdi;
  rsi = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)(M32((rax + 0x38)));
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801555e2;
  { u32 a_ = M32((rbx + 0x68)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801555e2;
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1eu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
  goto L_1801555ea;
L_1801555e2:;
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1fu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
L_1801555ea:;
  r8 = (u32)((u32)rsi);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x53u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x55u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x50));
  rbp = M64((rsp + 0x48));
L_18015560e:;
  M8((rbx + 0x9c)) = (u8)((u8)0x0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = rdi;
  { u32 a_ = (u32)rax; u8 c_ = 30; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u8 a_ = M8((rbx + 0x9d)), b_ = (u8)rax; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155637;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180155646;
L_180155637:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9c)) = (u8)((u8)0x1u);
L_180155646:;
  xmm0 = _mm_load_ss(MF((rbx + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x8c))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_180155668;
  if (!zf) goto L_180155668;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015567c;
L_180155668:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9c)) = (u8)((u8)0x1u);
L_18015567c:;
  xmm0 = _mm_load_ss(MF((rbx + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x94))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18015569e;
  if (!zf) goto L_18015569e;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb0u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801556b2;
L_18015569e:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb1u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x9c)) = (u8)((u8)0x1u);
L_1801556b2:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671158), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x40));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  rcx = rdi;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb0u);
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801556d6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb2u);
L_1801556d6:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180155320)

// FUNCTION: MAIN 0x180155900
extern "C" __declspec(safebuffers) void FUN_180155900_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x30ull;
  { u8 a_ = M8((rcx + 0x9d)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = rcx;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  if (zf) goto L_180155940;
L_180155920:;
  r8 = (u32)(M32((u64)ext::DAT_180b217c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x1eu) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155920;
  goto L_18015595a;
L_180155940:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x1eu) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155940;
L_18015595a:;
  xmm6 = _mm_load_ss(MF((rbx + 0x90)));
  rax = (u32)(M32((rbx + 0x98)));
  _mm_store_ss(MF((rbx + 0x8c)), xmm6);
  M32((rbx + 0x94)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dd30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180153890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rbx + 0x94)));
  rcx = rax;
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_18014dd20, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180155900)

// FUNCTION: MAIN 0x180155a60
extern "C" __declspec(safebuffers) void FUN_180155a60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x68));
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x70);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x70);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155b28;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x4c)) = (u8)(M8((rbx + 0x4c)) ^ (u8)0x1u);
L_180155b28:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155b3a;
  r8 = (u32)((rdx + 0x3));
L_180155b3a:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180155a60)

// FUNCTION: MAIN 0x180155b50
extern "C" __declspec(safebuffers) void FUN_180155b50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[320];
  u64 rsp = (u64)frame + 72;
  u64 rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (rcx + 0x96);
  r9 = (u32)((u32)rdx);
L_180155b60:;
  rax = (u32)(M16((r8 + 0x2e)));
  { u16 a_ = M16((r8)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155b99;
  r9 = r9 + 1;
  r8 = r8 + (u64)0x2ull;
  { u64 a_ = r9, b_ = (u64)0x11ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180155b60;
  rax = (rcx + 0xb8);
L_180155b80:;
  rcx = (u32)(M16((rax + 0x2e)));
  { u16 a_ = M16((rax)), b_ = (u16)rcx; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155b99;
  rdx = rdx + 1;
  rax = rax + (u64)0x2ull;
  { u64 a_ = rdx, b_ = (u64)0x6ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180155b80;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  LIFT_RET
L_180155b99:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
  LIFT_RET
}
LIFT_STUB(FUN_180155b50)

// FUNCTION: MAIN 0x180155c10
extern "C" __declspec(safebuffers) void FUN_180155c10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rbp = (rsp - 0x47);
  rsp = rsp - (u64)0x90ull;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x54)));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  r14 = (u32)((rdi + 0x1));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155d9d;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180155eeb;
  rdx = (u32)((rdi + 0x4a));
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x7);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x17);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155d81;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180155b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155d77;
  r8 = (u32)((u8)r14);
  M8((rbx + 0x4c)) = (u8)((u8)r14);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x2c));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x2d));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x2e));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2a2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x26));
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x27));
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)r14);
  goto L_180155d81;
L_180155d77:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_180155d81:;
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xeu);
  goto L_180155ede;
L_180155d9d:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x7);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155ec7;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r14);
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  r8 = (u32)((u32)0x2a1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)r14);
L_180155ec7:;
  r8 = (u32)((u8)r14);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
L_180155ede:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180155eeb:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x7);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155f64;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x54)) = (u32)(r_); }
  if (!sf) goto L_18015628b;
  goto L_180156287;
L_180155f64:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x7);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180155fe3;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x54)) = (u32)(M32((rbx + 0x54)) + 1);
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18015628b;
  M32((rbx + 0x54)) = (u32)((u32)rdi);
  goto L_18015628b;
L_180155fe3:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4cu);
  rcx = (rbp + 0x7);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x7);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x27);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x37);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015607b;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbx + 0x50)) = (u64)(rdi);
  goto L_18015628b;
L_18015607b:;
  rdx = (u32)((u32)0x50u);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x27);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015613c;
  { u16 a_ = M16((rbx + 0x8c)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((rbx + 0x8c)) = (u16)(r_); }
  if (!sf) goto L_1801560cf;
  M16((rbx + 0x8c)) = (u16)((u16)r14);
L_1801560cf:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  M16((rbx + 0x8e)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4du);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156203;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015628b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u32)((r9 + 0x6));
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801584e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015628b;
L_18015613c:;
  rdx = (u32)((u32)0x51u);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x27);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156218;
  M16((rbx + 0x8c)) = (u16)(M16((rbx + 0x8c)) + 1);
  { u16 a_ = M16((rbx + 0x8c)), b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_18015619a;
  M16((rbx + 0x8c)) = (u16)((u16)rdi);
L_18015619a:;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  M16((rbx + 0x8e)) = (u16)((u16)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbx + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4eu);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((rbx + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156203;
  { u32 a_ = (u32)rcx, b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015628b;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u32)((r9 + 0x6));
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801584e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015628b;
L_180156203:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = rbx;
  rdx = (u32)((r9 + 0x11));
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801584e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015628b;
L_180156218:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x9);
  M64((rbp - 0x9)) = (u64)(rdi);
  rcx = (rbp + 0x27);
  M64((rbp - 0x1)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015628b;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015628b;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180156287:;
  M32((rbx + 0x54)) = (u32)((u32)r14);
L_18015628b:;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x28));
  rsi = M64((r11 + 0x30));
  rsp = r11;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180155c10)

// FUNCTION: MAIN 0x1801562b0
extern "C" __declspec(safebuffers) void FUN_1801562b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = rsp;
  rsp = rsp - (u64)0x80ull;
  r14 = rcx;
  rcx = (u32)(M32((rcx + 0x60)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801567a1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180156593;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156cd5;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rbp - 0x38)) = (u64)((u64)0x8000ull);
  r8 = (rbp - 0x30);
  M64((rbp - 0x40)) = (u64)(r15);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(r15);
  M64((rbp - 0x28)) = (u64)((u64)0x4000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156537;
  { u64 a_ = M64((rbp - 0x20)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156537;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x40)) = (u64)(r15);
  rcx = (rbp - 0x20);
  M64((rbp - 0x38)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x38));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180156386;
  { u64 a_ = M64((rbp - 0x20)), b_ = r15; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015656a;
L_180156386:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((r14 + 0x4c)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015650a;
  rbx = (u32)(M8((r14 + 0x8f)));
  rcx = r14;
  rdx = (u32)(M16((r14 + 0x90)));
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx + M8((r14 + 0x8e)));
  M64((rsp + 0xb8)) = (u64)(r13);
  { u64 v_ = LIFT_CALL(ext::FUN_180155ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((s32)(s16)M16((r14 + 0x8c)));
  r13 = rax;
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156479;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801564f5;
  rdx = (s64)(s8)(u8)r12;
  r12 = (u64)ext::DAT_180798fd0;
  rdi = (s64)(s8)(u8)rbx;
  rbx = (r14 + rdx * 2);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rsi = (r14 + rdi * 2);
  rdx = rdx + r12;
  rcx = (u32)(M16((rsi + 0xb8)));
  M16((rbx + 0xb8)) = (u16)((u16)rcx);
  rcx = (rbp - 0x10);
  rax = (u32)(M16((r14 + 0x90)));
  M16((rsi + 0xb8)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0xb8)));
  rcx = r13;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + rdi;
  rcx = (rbp - 0x10);
  rdx = (r12 + rdi * 8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0xb8)));
  goto L_1801564e9;
L_180156479:;
  rdx = (s64)(s8)(u8)r12;
  rcx = (rbp - 0x10);
  rdi = (s64)(s8)(u8)rbx;
  r12 = (u64)ext::DAT_180798ec0;
  rbx = (r14 + rdx * 2);
  { u64 a_ = rdx; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdx = r_; }
  rsi = (r14 + rdi * 2);
  rdx = rdx + r12;
  rax = (u32)(M16((rsi + 0x96)));
  M16((rbx + 0x96)) = (u16)((u16)rax);
  rax = (u32)(M16((r14 + 0x90)));
  M16((rsi + 0x96)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x96)));
  rcx = r13;
  r8 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rdi + rdi;
  rcx = (rbp - 0x10);
  rdx = (r12 + rdi * 8);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rsi + 0x96)));
L_1801564e9:;
  r8 = rax;
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801564f5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180186650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r13 = M64((rsp + 0xb8));
L_18015650a:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M16((r14 + 0x90)) = (u16)((u16)r15);
  rcx = r14;
  M32((r14 + 0x60)) = (u32)((u32)r15);
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156537:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((r14 + 0x4c)) = (u8)(M8((r14 + 0x4c)) ^ (u8)0x1u);
L_18015656a:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u8 a_ = M8((r14 + 0x4c)), b_ = (u8)r15; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180156583;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156583:;
  r8 = (u32)((u32)0x3u);
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156593:;
  rdi = (u32)(M8((r14 + 0x8f)));
  rdi = (rdi & ~0xffull) | (u8)((u8)rdi + M8((r14 + 0x8e)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r15 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f58), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M16((r14 + 0x90)) = (u16)((u16)rax);
  { u16 a_ = (u16)rax, b_ = (u16)rax; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156cd5;
  rdx = (u32)((u16)rax);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156cd5;
  rbx = (u32)((s32)(s16)M16((r14 + 0x8c)));
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156601;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015661d;
  rsi = (u32)(M16((r14 + 0x90)));
  rdi = (s64)(s8)(u8)rdi;
  { u16 a_ = M16((r14 + rdi * 2 + 0xb8)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  goto L_180156616;
L_180156601:;
  rsi = (u32)(M16((r14 + 0x90)));
  rdi = (s64)(s8)(u8)rdi;
  { u16 a_ = M16((r14 + rdi * 2 + 0x96)), b_ = (u16)rsi; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
L_180156616:;
  rax = (rax & ~0xffull) | (u8)((u8)(!zf));
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180156629;
L_18015661d:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((r14 + 0x60)) = (u32)((u32)r15);
  goto L_180156cd5;
L_180156629:;
  rdx = (u32)((u16)rsi);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_180155ba0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u8)rax);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); sf = (u8)(r_ >> 7); }
  if (!sf) goto L_1801566c4;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156675;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801566ab;
  rbx = (r14 + rdi * 2);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = (u64)ext::DAT_180798fd0;
  M16((rbx + 0xb8)) = (u16)((u16)rsi);
  rdx = rdx + rdi;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0xb8)));
  goto L_18015669f;
L_180156675:;
  rbx = (r14 + rdi * 2);
  { u64 a_ = rdi; u8 c_ = 4; u64 r_ = (u64)(a_ << c_); rdi = r_; }
  rdx = (u64)ext::DAT_180798ec0;
  M16((rbx + 0x96)) = (u16)((u16)rsi);
  rdx = rdx + rdi;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671318), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M16((rbx + 0x96)));
L_18015669f:;
  r8 = rax;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f50), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801566ab:;
  { u64 v_ = LIFT_CALL(ext::FUN_180182ce0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180186650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M32((r14 + 0x60)) = (u32)((u32)r15);
  goto L_180156cd5;
L_1801566c4:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = r14;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x2cu);
  r8 = (u32)((u32)0x2e9u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((r14 + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156723;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015673b;
  r8 = (u32)((s32)(s8)(u8)r12);
  r8 = (u32)((u32)r8 + (u32)0x318u);
  goto L_18015672e;
L_180156723:;
  r8 = (u32)((s32)(s8)(u8)r12);
  r8 = (u32)((u32)r8 + (u32)0x307u);
L_18015672e:;
  rdx = (u32)((u32)0x2du);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015673b:;
  rdx = (u32)((u32)0x2eu);
  r8 = (u32)((u32)0x2eau);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  r8 = (u32)((u32)0x294u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  r8 = (u32)((u32)0x295u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((r14 + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = r14;
  r8 = (u32)((rdx + 0x2));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r14 + 0x60)) = (u32)((u32)0x2u);
  goto L_180156cd5;
L_1801567a1:;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4cu);
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x30);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (rbp - 0x30);
  M64((rbp - 0x28)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712e0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156986;
  rdx = (u32)((u32)0x4cu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015690e;
  { u8 a_ = M8((r14 + 0x8e)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); M8((r14 + 0x8e)) = (u8)(r_); }
  if (!sf) goto L_180156903;
  { u8 a_ = M8((r14 + 0x8f)), b_ = (u8)0x1u; u8 r_ = (u8)(a_ - b_); sf = (u8)(r_ >> 7); M8((r14 + 0x8f)) = (u8)(r_); }
  M8((r14 + 0x8e)) = (u8)((u8)0x0u);
  if (!sf) goto L_180156903;
  rdx = (u32)((u32)0x4cu);
  M8((r14 + 0x8f)) = (u8)((u8)0x0u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
L_180156895:;
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156cd5;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M32((r14 + 0x50)) = (u32)((u32)rax);
  M32((r14 + 0x54)) = (u32)((u32)rax);
  goto L_180156d39;
L_180156903:;
  r8 = (u32)((u32)0x83u);
  goto L_180156b34;
L_18015690e:;
  M8((r14 + 0x8e)) = (u8)(M8((r14 + 0x8e)) + 1);
  rax = (u32)((s32)(s8)M8((r14 + 0x8e)));
  { u16 a_ = (u16)rax, b_ = M16((r14 + 0x94)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf != of)) goto L_180156903;
  rax = (u32)(M8((r14 + 0x94)));
  rcx = (rcx & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((s32)(s16)M16((r14 + 0x8c)));
  rax = (rax & ~0xffull) | (u8)((u8)rax - 1);
  M8((r14 + 0x8e)) = (u8)((u8)rax);
  { u32 a_ = (u32)rdx, b_ = (u32)rdx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015694f;
  { u32 a_ = (u32)rdx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156951;
  rcx = (rcx & ~0xffull) | (u8)((u8)0x3u);
  goto L_180156951;
L_18015694f:;
  rcx = (rcx & ~0xffull) | (u8)((u8)0xeu);
L_180156951:;
  M8((r14 + 0x8f)) = (u8)(M8((r14 + 0x8f)) + 1);
  { u8 a_ = M8((r14 + 0x8f)), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180156903;
  rcx = (rcx & ~0xffull) | (u8)((u8)rcx - 1);
  rdx = (u32)((u32)0x4du);
  M8((r14 + 0x8f)) = (u8)((u8)rcx);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  goto L_180156895;
L_180156986:;
  rdx = (u32)((u32)0x4bu);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156a15;
  { u32 a_ = M32((r14 + 0x50)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801569d2;
  { u32 a_ = M32((r14 + 0x54)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156cd5;
L_1801569d2:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x85u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)0x1u);
  M32((r14 + 0x50)) = (u32)((u32)rax);
  M32((r14 + 0x54)) = (u32)((u32)rax);
  goto L_180156cd5;
L_180156a15:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671330), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x8u);
  rdx = (rbp - 0x20);
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f88), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180156af0;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((r14 + 0x8e)));
  rax = (u32)((u32)0x1u);
  M32((r14 + 0x60)) = (u32)((u32)rax);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156add;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180156aca;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180156ab7;
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156cd5;
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156ab7:;
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156aca:;
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156add:;
  rcx = (r14 + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb2u);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156af0:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x400ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156b64;
  r8 = (u32)((u32)0x95u);
L_180156b34:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180156cd5;
L_180156b64:;
  rdx = (u32)((u32)0x50u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x10000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156c28;
  { u16 a_ = M16((r14 + 0x8c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); sf = (u8)(r_ >> 15); M16((r14 + 0x8c)) = (u16)(r_); }
  if (!sf) goto L_180156bbe;
  rax = (u32)((u32)0x1u);
  M16((r14 + 0x8c)) = (u16)((u16)rax);
L_180156bbe:;
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M16((r14 + 0x8e)) = (u16)((u16)0x0u);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r9 = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4du);
L_180156bfb:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x68u);
  rcx = (r14 + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s16)M16((r14 + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156cc1;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156cd5;
  rdx = (u32)((rcx + 0x5));
  goto L_180156cc6;
L_180156c28:;
  rdx = (u32)((u32)0x51u);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x30)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x18)) = (u64)((u64)0x20000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156cd5;
  M16((r14 + 0x8c)) = (u16)(M16((r14 + 0x8c)) + 1);
  r15 = (u32)((u32)r15 ^ (u32)r15);
  { u16 a_ = M16((r14 + 0x8c)), b_ = (u16)0x1u; u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); zf = r_ == 0; sf = (u8)(r_ >> 15); }
  if ((zf | (sf != of))) goto L_180156c84;
  M16((r14 + 0x8c)) = (u16)((u16)r15);
L_180156c84:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((r14 + 0x8e)) = (u16)((u16)r15);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x4eu);
  goto L_180156bfb;
L_180156cc1:;
  rdx = (u32)((u32)0x11u);
L_180156cc6:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  rcx = r14;
  r8 = (u32)((r9 + 0x4));
  { u64 v_ = LIFT_CALL(ext::FUN_1801584e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180156cd5:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((s32)(s8)M8((r14 + 0x8e)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156d16;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180156d0e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180156d06;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156d29;
  r8 = (u32)((rcx + 0x7));
  goto L_180156d1c;
L_180156d06:;
  r8 = (u32)((u32)0x7u);
  goto L_180156d1c;
L_180156d0e:;
  r8 = (u32)((u32)0x6u);
  goto L_180156d1c;
L_180156d16:;
  r8 = (u32)((u32)0x5u);
L_180156d1c:;
  rdx = (u32)((u32)0x4u);
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180156d29:;
  rdx = (u32)((s32)(s8)M8((r14 + 0x8f)));
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_1801585f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180156d39:;
  r11 = (rsp + 0x80);
  rbx = M64((r11 + 0x40));
  rsi = M64((r11 + 0x48));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801562b0)

// FUNCTION: MAIN 0x180156d60
extern "C" __declspec(safebuffers) void FUN_180156d60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r14;
  rsp = rsp - (u64)0x50ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x78)) = (u64)(rbx);
  M64((rsp + 0x80)) = (u64)(rbp);
  rdi = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M64((rcx + 0x50)) = (u64)(rsi);
  M8((rcx + 0xf2)) = (u8)((u8)rsi);
  M32((rcx + 0x8c)) = (u32)((u32)rsi);
  M32((rcx + 0x60)) = (u32)((u32)rsi);
  rcx = rcx + (u64)0x18ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rsi + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  M64((rsp + 0x70)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156dd1;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180674f08;
  M64((rbx)) = (u64)(rax);
  goto L_180156dd4;
L_180156dd1:;
  rbx = rsi;
L_180156dd4:;
  M64((rdi + 0xf8)) = (u64)(rbx);
  rdx = M64((rdi + 0x10));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = M64((rdx + 0xa70));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x29u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x60u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x61u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x62u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x63u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x32u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x33u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4du);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4eu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x38u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  r8 = (u32)((u32)0x2e3u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x11u);
  r8 = (u32)((u32)0x2edu);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  r8 = (u32)((u32)0x291u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  r8 = (u32)((u32)0x292u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x88)) = (u32)((u32)rsi);
  rcx = (u32)((s32)(s16)M16((rdi + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156ef8;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180156f0c;
  rdx = (u32)((rcx + 0x5));
  goto L_180156efd;
L_180156ef8:;
  rdx = (u32)((u32)0x11u);
L_180156efd:;
  r9 = (u32)((u32)r9 ^ (u32)r9);
  r8 = (u32)((r9 + 0x4));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801584e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180156f0c:;
  rax = M64((rdi + 0x10));
  { u32 a_ = M32((rax + 0xa58)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015700c;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = rax;
  rcx = (u32)(M16((rax)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015700c;
  r14 = (u64)ext::DAT_180798ec0;
  rbp = (u64)ext::DAT_180798fd0;
L_180156f50:;
  rdx = (u32)((u16)rcx);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156ffc;
  r8 = (u32)(M16((rbx)));
  rdx = (rsp + 0x28);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((rax));
  r11 = M64((rax + 0x8));
  rdx = r14;
  rcx = (rdi + 0x96);
  r9 = (u32)((u32)0x11u);
L_180156f90:;
  r8 = M64((rdx));
  r8 = r8 & r10;
  rax = M64((rdx + 0x8));
  { u64 a_ = rax, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_180156fa4;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156fae;
L_180156fa4:;
  rax = (u32)(M16((rbx)));
  M16((rcx + 0x2e)) = (u16)((u16)rax);
  M16((rcx)) = (u16)((u16)rax);
L_180156fae:;
  rcx = rcx + (u64)0x2ull;
  rdx = rdx + (u64)0x10ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180156f90;
  rdx = rbp;
  rax = (rdi + 0xb8);
  r9 = (u32)((u32)0x6u);
L_180156fd0:;
  r8 = M64((rdx));
  r8 = r8 & r10;
  rcx = M64((rdx + 0x8));
  { u64 a_ = rcx, b_ = r11; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rcx = r_; }
  if (!zf) goto L_180156fe4;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180156fee;
L_180156fe4:;
  rcx = (u32)(M16((rbx)));
  M16((rax + 0x2e)) = (u16)((u16)rcx);
  M16((rax)) = (u16)((u16)rcx);
L_180156fee:;
  rax = rax + (u64)0x2ull;
  rdx = rdx + (u64)0x10ull;
  { u64 a_ = r9, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; r9 = r_; }
  if (!zf) goto L_180156fd0;
L_180156ffc:;
  rbx = rbx + (u64)0x2ull;
  rcx = (u32)(M16((rbx)));
  { u16 a_ = (u16)rcx, b_ = (u16)rcx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180156f50;
L_18015700c:;
  rax = M64((rdi));
  rcx = rdi;
  rbx = M64((rsp + 0x78));
  rbp = M64((rsp + 0x80));
  rsp = rsp + (u64)0x50ull;
  r14 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180156d60)

// FUNCTION: MAIN 0x180157030
extern "C" __declspec(safebuffers) void FUN_180157030_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s32)M32((rcx + 0x88));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_1801570ed;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x1570fc + ((u64)ext::DAT_1801570fc - (u64)&__ImageBase - 0x1570fc))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x15705c: goto L_18015705c; case 0x15709a: goto L_18015709a; case 0x1570b1: goto L_1801570b1; case 0x1570c8: goto L_1801570c8; case 0x1570df: goto L_1801570df; case 0x1570ed: goto L_1801570ed; default: LIFT_TRAP(); return; }
L_18015705c:;
  rcx = (u32)(M32((rbx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157083;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801570ed;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180155c10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180157083:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801562b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015709a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801572d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801570b1:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801575c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801570c8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180157150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801570df:;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801570ed:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_180157030)

// FUNCTION: MAIN 0x180157150
extern "C" __declspec(safebuffers) void FUN_180157150_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xf8));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180157209;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180157209:;
  rax = M64((rbx + 0xf8));
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015729d;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_18015729d:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180157150)

// FUNCTION: MAIN 0x1801572d0
extern "C" __declspec(safebuffers) void FUN_1801572d0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_180155a60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015749d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801575a5;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157407;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157398;
  M8((rbx + 0xf2)) = (u8)((u8)0x1u);
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180157398:;
  { u32 a_ = M32((u64)ext::DAT_18079bee0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801573cc;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801573cc:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f78), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xf8));
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x2u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180157407:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801575a5;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015759f;
L_18015749d:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157510;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015757f;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801579b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015757f;
L_180157510:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x20);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801575a5;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015757f:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015759f:;
  M32((rbx + 0x88)) = (u32)((u32)rdi);
L_1801575a5:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801572d0)

// FUNCTION: MAIN 0x1801575c0
extern "C" __declspec(safebuffers) void FUN_1801575c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x2c));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x2d));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x2e));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xf8));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180157685;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180157685:;
  rax = M64((rdi + 0xf8));
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xf8));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015790a;
  rax = M64((rdi + 0xf8));
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157802;
  rdx = (u32)((rcx + 0x4d));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x47);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157768;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_1801577e9;
L_180157768:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015788b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
L_1801577df:;
  rax = M64((rdi + 0xf8));
  M32((rax + 0x38)) = (u32)((u32)rbx);
L_1801577e9:;
  rbx = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180157802:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157901;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x37);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015788b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xf8));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_1801577e9;
L_18015788b:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801577e9;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801577df;
L_180157901:;
  M8((rdi + 0x4c)) = (u8)((u8)0x0u);
  goto L_1801577e9;
L_18015790a:;
  M32((rdi + 0x88)) = (u32)((u32)0x3u);
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801575c0)

// FUNCTION: MAIN 0x1801579b0
extern "C" __declspec(safebuffers) void FUN_1801579b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x60ull;
  r13 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r15 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f70), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rdx = (u32)(M16((rax)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157b13;
  M64((rsp + 0x80)) = (u64)(rbx);
  M64((rsp + 0x88)) = (u64)(rbp);
  M64((rsp + 0x90)) = (u64)(rdi);
  M64((rsp + 0x58)) = (u64)(r12);
  r12 = (u64)ext::DAT_180798fd0;
  M64((rsp + 0x50)) = (u64)(r14);
L_180157a10:;
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157ae0;
  r8 = (u32)(M16((rsi)));
  rdx = (rsp + 0x40);
  rcx = r15;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u64)ext::DAT_180798ec0;
  rdi = (r13 + 0x96);
  rbp = M64((rax));
  r14 = M64((rax + 0x8));
L_180157a50:;
  rax = M64((rbx));
  rcx = (rsp + 0x20);
  rax = rax & rbp;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rbx + 0x8));
  rax = rax & r14;
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157a7c;
  rax = (u32)(M16((rsi)));
  M16((rdi)) = (u16)((u16)rax);
L_180157a7c:;
  rdi = rdi + (u64)0x2ull;
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = rbx, b_ = r12; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180157a50;
  rbx = (u64)ext::DAT_180798fd0;
  rdi = (r13 + 0xb8);
  r12 = (u64)ext::DAT_180799030;
L_180157aa0:;
  rax = M64((rbx));
  rcx = (rsp + 0x30);
  rax = rax & rbp;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rbx + 0x8));
  rax = rax & r14;
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157acc;
  rax = (u32)(M16((rsi)));
  M16((rdi)) = (u16)((u16)rax);
L_180157acc:;
  rdi = rdi + (u64)0x2ull;
  rbx = rbx + (u64)0x10ull;
  { u64 a_ = rbx, b_ = r12; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_180157aa0;
  r12 = (u64)ext::DAT_180798fd0;
L_180157ae0:;
  rdx = (u32)(M16((rsi + 0x2)));
  rsi = rsi + (u64)0x2ull;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180157a10;
  r14 = M64((rsp + 0x50));
  r12 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x90));
  rbp = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
L_180157b13:;
  rsp = rsp + (u64)0x60ull;
  r15 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801579b0)

// FUNCTION: MAIN 0x180157b20
extern "C" __declspec(safebuffers) void FUN_180157b20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[528];
  u64 rsp = (u64)frame + 280;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  M64((rax + 0x10)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0xa0ull;
  _mm_storeu_ps(MF((rax - 0x38)), xmm6);
  _mm_storeu_ps(MF((rax - 0x48)), xmm7);
  _mm_storeu_ps(MF((rax - 0x58)), xmm8);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rbp - 0x1)) = (u64)(rax);
  rdi = rcx;
  rcx = (u32)((s32)(s16)M16((rcx + 0x8c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157b79;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157b8c;
  r8 = (u32)((u32)0x2eeu);
  goto L_180157b7f;
L_180157b79:;
  r8 = (u32)((u32)0x2edu);
L_180157b7f:;
  rdx = (u32)((u32)0x11u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180157b8c:;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x50u);
  rcx = (rbp - 0x41);
  r13 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x41);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671148), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x31);
  rcx = r13;
  r8 = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x80u);
  rcx = (rdi + 0x18);
  xmm6 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rax + 0x10)));
  M32((rbp - 0x21)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = xmm6;
  rcx = (rbp - 0x41);
  xmm0 = _mm_shuffle_ps(xmm0, xmm6, 85);
  xmm1 = xmm6;
  xmm1 = _mm_shuffle_ps(xmm1, xmm6, 170);
  rdx = (u32)((u32)0x51u);
  _mm_store_ss(MF((rax + 0x64)), xmm0);
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  xmm6 = _mm_shuffle_ps(xmm6, xmm6, 255);
  _mm_store_ss(MF((rax + 0x70)), xmm0);
  _mm_store_ss(MF((rax + 0x6c)), xmm1);
  _mm_store_ss(MF((rax + 0x68)), xmm6);
  M8((rax + 0x7d)) = (u8)((u8)0x6au);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x41);
  rcx = r13;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671148), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x19);
  rcx = r13;
  r8 = (u32)((u16)rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x81u);
  rcx = (rdi + 0x18);
  xmm6 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rax + 0x10)));
  M32((rbp - 0x21)) = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  xmm7 = xmm6;
  r12 = (u32)(M8((rbp - 0x49)));
  xmm8 = xmm6;
  xmm7 = _mm_shuffle_ps(xmm7, xmm6, 85);
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi ^ (u8)rsi);
  xmm8 = _mm_shuffle_ps(xmm8, xmm6, 170);
  xmm6 = _mm_shuffle_ps(xmm6, xmm6, 255);
  _mm_store_ss(MF((rax + 0x68)), xmm6);
  _mm_store_ss(MF((rax + 0x64)), xmm7);
  _mm_store_ss(MF((rax + 0x6c)), xmm8);
  _mm_store_ss(MF((rax + 0x70)), xmm0);
  M8((rax + 0x7d)) = (u8)((u8)0x6au);
L_180157c90:;
  r15 = (u32)(M8((rdi + 0x8f)));
  rcx = (u32)((s32)(s16)M16((rdi + 0x8c)));
  r15 = (r15 & ~0xffull) | (u8)((u8)r15 + (u8)rsi);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157d1d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157da1;
  rbx = (u32)((s32)(s8)(u8)rsi);
  rcx = rdi;
  rax = (u32)((s32)(s8)(u8)rsi);
  rdx = (u32)((rbx + 0x60));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x94)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180157dfe;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)(u8)r15);
  rdx = (u32)((rbx + 0x16));
  r8 = (u32)((u32)r8 + (u32)0x301u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (s64)(s8)(u8)r15;
  rdx = (rbp - 0x19);
  rcx = r13;
  r8 = (u32)(M16((rdi + rbx * 2 + 0xb8)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rax + 0x10)));
  M32((rbp - 0x21)) = (u32)((u32)rax);
  rax = (u32)(M16((rdi + rbx * 2 + 0xe6)));
  { u16 a_ = M16((rdi + rbx * 2 + 0xb8)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  goto L_180157d89;
L_180157d1d:;
  rbx = (u32)((s32)(s8)(u8)rsi);
  rcx = rdi;
  rax = (u32)((s32)(s8)(u8)rsi);
  rdx = (u32)((rbx + 0x60));
  { u16 a_ = (u16)rax, b_ = M16((rdi + 0x94)); u16 r_ = (u16)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 15); sf = (u8)(r_ >> 15); }
  if ((sf == of)) goto L_180157dfe;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((s32)(s8)(u8)r15);
  rdx = (u32)((rbx + 0x16));
  r8 = (u32)((u32)r8 + (u32)0x2f0u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (s64)(s8)(u8)r15;
  rdx = (rbp - 0x19);
  rcx = r13;
  r8 = (u32)(M16((rdi + rbx * 2 + 0x96)));
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671140), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_loadu_ps(MF((rax)));
  rax = (u32)(M32((rax + 0x10)));
  M32((rbp - 0x21)) = (u32)((u32)rax);
  rax = (u32)(M16((rdi + rbx * 2 + 0xc4)));
  { u16 a_ = M16((rdi + rbx * 2 + 0x96)), b_ = (u16)rax; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
L_180157d89:;
  _mm_storeu_ps(MF((rbp - 0x31)), xmm0);
  r12 = (r12 & ~0xffull) | (u8)((u8)(!zf));
  xmm7 = _mm_load_ss(MF((rbp - 0x2d)));
  xmm8 = _mm_load_ss(MF((rbp - 0x29)));
  xmm6 = _mm_load_ss(MF((rbp - 0x25)));
L_180157da1:;
  rdx = (u32)((s32)(s8)(u8)rsi);
  rcx = (rdi + 0x18);
  rdx = (u32)((u32)rdx + (u32)0xa0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rbp - 0x21)));
  _mm_store_ss(MF((rax + 0x64)), xmm7);
  _mm_store_ss(MF((rax + 0x6c)), xmm8);
  _mm_store_ss(MF((rax + 0x68)), xmm6);
  _mm_store_ss(MF((rax + 0x70)), xmm0);
  M8((rax + 0x7d)) = (u8)((u8)0x6au);
  { u32 a_ = M32((rdi + 0x50)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157dde;
  { u32 a_ = M32((rdi + 0x60)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((!zf & (sf == of))) goto L_180157e14;
L_180157dde:;
  rdx = (u32)((rsi + 0x60));
  rcx = (rdi + 0x18);
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180157df4;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb0u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180157e14;
L_180157df4:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0xb1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180157e14;
L_180157dfe:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rbx + 0x16));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180157e14:;
  rsi = (rsi & ~0xffull) | (u8)((u8)rsi + 1);
  { u8 a_ = (u8)rsi, b_ = (u8)0x4u; u8 r_ = (u8)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 7); sf = (u8)(r_ >> 7); }
  if ((sf != of)) goto L_180157c90;
  rcx = (u32)(M32((rdi + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157e49;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157e68;
  rcx = (u32)(M32((rdi + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157e41;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157e68;
  r8 = (u32)((u32)0x2efu);
  goto L_180157e5b;
L_180157e41:;
  r8 = (u32)((u32)0x2bfu);
  goto L_180157e5b;
L_180157e49:;
  { u32 a_ = M32((rdi + 0x60)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  r8 = (u32)((u32)0x2e8u);
  if ((!zf & (sf == of))) goto L_180157e5b;
  r8 = (u32)((u32)0x2e7u);
L_180157e5b:;
  rdx = (u32)((u32)0x2au);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180157e68:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rdi + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rdi + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionKeyAssign hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (u32)(M32((rdi + 0x50)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157f42;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157f79;
  rcx = (u32)(M32((rdi + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157f3e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157f79;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  goto L_180157f6a;
L_180157f3e:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  goto L_180157f6a;
L_180157f42:;
  rcx = (u32)((s32)(s8)M8((rdi + 0x8e)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157f68;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180157f64;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180157f60;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157f79;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  goto L_180157f6a;
L_180157f60:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  goto L_180157f6a;
L_180157f64:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  goto L_180157f6a;
L_180157f68:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
L_180157f6a:;
  xmm3 = xmm0;
  rcx = (rdi + 0x18);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180157f79:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x50u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = (rdi + 0x18);
  rbx = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rdi + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rsi = (u32)(M32((rax + 0x38)));
  if (!zf) goto L_180157fd6;
  rax = (u32)(M32((rdi + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180157fc0;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180157fd6;
L_180157fc0:;
  rbx = (u32)((u32)rbx & (u32)0xffffffu);
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1eu) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  goto L_180157fea;
L_180157fd6:;
  rbx = (u32)((u32)rbx & (u32)0xffffffu);
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1fu) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
L_180157fea:;
  r8 = (u32)((u32)rbx);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x54u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x53u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x55u);
  rcx = (rdi + 0x18);
  rbx = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx & (u32)0xffffffu);
  rsi = (u32)(M32((rax + 0x38)));
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  { u32 a_ = M32((rdi + 0x50)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015804a;
  { u32 a_ = M32((rdi + 0x68)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015804a;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1eu) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  goto L_180158052;
L_18015804a:;
  { u32 a_ = (u32)rbx; u8 n_ = (u8)((u8)0x1fu) & 31; rbx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
L_180158052:;
  r8 = (u32)((u32)rbx);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x53u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rsi);
  rcx = (rdi + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x55u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp - 0x1));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  r11 = (rsp + 0xa0);
  rbx = M64((r11 + 0x38));
  rsi = M64((r11 + 0x40));
  rdi = M64((r11 + 0x48));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  xmm7 = _mm_loadu_ps(MF((r11 - 0x20)));
  xmm8 = _mm_loadu_ps(MF((r11 - 0x30)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180157b20)

// FUNCTION: MAIN 0x180158300
extern "C" __declspec(safebuffers) void FUN_180158300_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp = rsp - (u64)0x60ull;
  r13 = rcx;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671150), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r12 = rax;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f80), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f60), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = rax;
  rdx = (u32)(M16((rax)));
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158471;
  M64((rsp + 0x80)) = (u64)(rbx);
  M64((rsp + 0x88)) = (u64)(rbp);
  M64((rsp + 0x90)) = (u64)(rdi);
  M64((rsp + 0x58)) = (u64)(r14);
  M64((rsp + 0x50)) = (u64)(r15);
L_180158360:;
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f48), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015843e;
  r8 = (u32)(M16((rsi)));
  rdx = (rsp + 0x40);
  rcx = r12;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670f68), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u64)ext::DAT_180798ec0;
  rbp = (u32)((u32)0x11u);
  rbx = (r13 + 0x96);
  r14 = M64((rax));
  r15 = M64((rax + 0x8));
L_1801583a0:;
  rax = M64((rdi));
  rcx = (rsp + 0x20);
  rax = rax & r14;
  M64((rsp + 0x20)) = (u64)(rax);
  rax = M64((rdi + 0x8));
  rax = rax & r15;
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801583d0;
  rax = (u32)(M16((rsi)));
  M16((rbx + 0x2e)) = (u16)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
L_1801583d0:;
  rbx = rbx + (u64)0x2ull;
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_1801583a0;
  rdi = (u64)ext::DAT_180798fd0;
  rbp = (u32)((u32)0x6u);
  rbx = (r13 + 0xb8);
L_180158400:;
  rax = M64((rdi));
  rcx = (rsp + 0x30);
  rax = rax & r14;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = M64((rdi + 0x8));
  rax = rax & r15;
  M64((rsp + 0x38)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158430;
  rax = (u32)(M16((rsi)));
  M16((rbx + 0x2e)) = (u16)((u16)rax);
  M16((rbx)) = (u16)((u16)rax);
L_180158430:;
  rbx = rbx + (u64)0x2ull;
  rdi = rdi + (u64)0x10ull;
  { u64 a_ = rbp, b_ = (u64)0x1ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; rbp = r_; }
  if (!zf) goto L_180158400;
L_18015843e:;
  rdx = (u32)(M16((rsi + 0x2)));
  rsi = rsi + (u64)0x2ull;
  { u16 a_ = (u16)rdx, b_ = (u16)rdx; u16 r_ = (u16)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180158360;
  r15 = M64((rsp + 0x50));
  r14 = M64((rsp + 0x58));
  rdi = M64((rsp + 0x90));
  rbp = M64((rsp + 0x88));
  rbx = M64((rsp + 0x80));
L_180158471:;
  rsp = rsp + (u64)0x60ull;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180158300)

// FUNCTION: MAIN 0x1801587f0
extern "C" __declspec(safebuffers) void FUN_1801587f0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x68));
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x70);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x70);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801588b8;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x4c)) = (u8)(M8((rbx + 0x4c)) ^ (u8)0x1u);
L_1801588b8:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801588ca;
  r8 = (u32)((rdx + 0x3));
L_1801588ca:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801587f0)

// FUNCTION: MAIN 0x1801588e0
extern "C" __declspec(safebuffers) void FUN_1801588e0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_1807e6be0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_180158954;
  rcx = (u64)ext::DAT_1807e6be0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6be0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180158954;
  rbx = (u64)ext::DAT_1807e6bd0;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180152760, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e5a0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6be0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  goto L_18015895b;
L_180158954:;
  rax = (u64)ext::DAT_1807e6bd0;
L_18015895b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801588e0)

// FUNCTION: MAIN 0x180158970
extern "C" __declspec(safebuffers) void FUN_180158970_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M32((rcx + 0x54)));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158ac9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180158bde;
  rdx = (u32)((rdi + 0x4a));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158aae;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x8c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158aa4;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2a2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x26));
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x27));
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
  goto L_180158aae;
L_180158aa4:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_180158aae:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xeu);
  goto L_180158bd1;
L_180158ac9:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158bbb;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  r8 = (u32)((u32)0x2a1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
L_180158bbb:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
L_180158bd1:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180158bde:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158c5b;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x54)) = (u32)(r_); }
  if (!sf) goto L_180158cd4;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  goto L_180158cd4;
L_180158c5b:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158cd4;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x54)) = (u32)(M32((rbx + 0x54)) + 1);
  rax = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rdi : (u32)rax);
  M32((rbx + 0x54)) = (u32)((u32)rax);
L_180158cd4:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180158970)

// FUNCTION: MAIN 0x180158cf0
extern "C" __declspec(safebuffers) void FUN_180158cf0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x98)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158dd0;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158d80;
L_180158d60:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158d9c;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180158d60;
L_180158d80:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158d9c;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180158d80;
L_180158d9c:;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x42u);
  goto L_180158e53;
L_180158dd0:;
  rdx = (u32)(M8((rsp + 0x98)));
  r9 = (rsp + 0x50);
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  M64((rsp + 0x58)) = (u64)((u64)0x8000ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x50)) = (u64)(rbx);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x68)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180158e0d;
  { u64 a_ = M64((rsp + 0x60)), b_ = rbx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158e5f;
L_180158e0d:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158e90;
  rcx = (u32)((u32)0xdu);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180158e26:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x43u);
L_180158e53:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180158e5f:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x2));
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180158e90:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158e26;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180158e90;
}
LIFT_STUB(FUN_180158cf0)

// FUNCTION: MAIN 0x180158eb0
extern "C" __declspec(safebuffers) void FUN_180158eb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x80ull;
  rdi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x98)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x70);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158fac;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180158f40;
L_180158f20:;
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ & ~((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158f5c;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180158f20;
L_180158f40:;
  rdx = (u32)((u32)rcx);
  rax = (u32)((u32)rcx);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rcx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180158f5c;
  rcx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_180158f40;
L_180158f5c:;
  rbx = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rbx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801588e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180152cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  goto L_18015905c;
L_180158fac:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x98)));
  r9 = (rsp + 0x50);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x58)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x68)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180158ff4;
  { u64 a_ = M64((rsp + 0x60)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180159068;
L_180158ff4:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801590a0;
  rcx = (u32)((u32)0xcu);
  { u64 v_ = LIFT_CALL(ext::FUN_180153750, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180159011:;
  rbx = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rbx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801588e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180152cc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
L_18015905c:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x48u);
  rcx = (rdi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180159068:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  r8 = (u32)((rdx + 0x1));
  rbx = M64((rsp + 0x90));
  rsp = rsp + (u64)0x80ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801590a0:;
  rcx = (u32)((u32)rdx);
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180159011;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  goto L_1801590a0;
}
LIFT_STUB(FUN_180158eb0)

// FUNCTION: MAIN 0x1801592a0
extern "C" __declspec(safebuffers) void FUN_1801592a0_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s32)M32((rcx + 0x88));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015932f;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x159340 + ((u64)ext::DAT_180159340 - (u64)&__ImageBase - 0x159340))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x1592c8: goto L_1801592c8; case 0x1592df: goto L_1801592df; case 0x1592f6: goto L_1801592f6; case 0x15930d: goto L_18015930d; case 0x159324: goto L_180159324; case 0x15932f: goto L_18015932f; default: LIFT_TRAP(); return; }
L_1801592c8:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801594c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801592df:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801596b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_1801592f6:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180159960, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015930d:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180159390, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_180159324:;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015932f:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_1801592a0)

// FUNCTION: MAIN 0x180159390
extern "C" __declspec(safebuffers) void FUN_180159390_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0x90));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015941c;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015941c:;
  rax = M64((rbx + 0x90));
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801594b0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_1801594b0:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180159390)

// FUNCTION: MAIN 0x1801594c0
extern "C" __declspec(safebuffers) void FUN_1801594c0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801594f5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_1801594eb;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801594fd;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180158970, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801594fd;
L_1801594eb:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180158cf0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_1801594fd;
L_1801594f5:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180158eb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801594fd:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015960b;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015960b;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_1801595c4;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180159698;
L_1801595c4:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_1801595d3;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159698;
L_1801595d3:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x2u);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  goto L_180159691;
L_18015960b:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159670;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159670;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax + 1);
  goto L_180159675;
L_180159670:;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax - 1);
L_180159675:;
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_180159689;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((u32)0x2u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rdi = (u32)((u32)rax);
L_180159689:;
  M32((rbx + 0x50)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159698;
L_180159691:;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
L_180159698:;
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801594c0)

// FUNCTION: MAIN 0x1801596b0
extern "C" __declspec(safebuffers) void FUN_1801596b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801587f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159843;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015994b;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801597ad;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159778;
  M8((rbx + 0x8d)) = (u8)((u8)0x1u);
L_18015975c:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180159778:;
  { u32 a_ = M32((u64)ext::DAT_18079bee0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015975c;
  rcx = M64((rbx + 0x90));
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x2u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_1801597ad:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015994b;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180159945;
L_180159843:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_1801598b6;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_180159925;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180159d20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180159925;
L_1801598b6:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x20);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015994b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180159925:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180159945:;
  M32((rbx + 0x88)) = (u32)((u32)rdi);
L_18015994b:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_1801596b0)

// FUNCTION: MAIN 0x180159960
extern "C" __declspec(safebuffers) void FUN_180159960_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x90));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_1801599f8;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_1801599f8:;
  rax = M64((rdi + 0x90));
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0x90));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180159c7d;
  rax = M64((rdi + 0x90));
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159b75;
  rdx = (u32)((rcx + 0x4d));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x47);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159adb;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_180159b5c;
L_180159adb:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159bfe;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
L_180159b52:;
  rax = M64((rdi + 0x90));
  M32((rax + 0x38)) = (u32)((u32)rbx);
L_180159b5c:;
  rbx = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_180159b75:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159c74;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x37);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159bfe;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0x90));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_180159b5c;
L_180159bfe:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159b5c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_180159b52;
L_180159c74:;
  M8((rdi + 0x4c)) = (u8)((u8)0x0u);
  goto L_180159b5c;
L_180159c7d:;
  M32((rdi + 0x88)) = (u32)((u32)0x3u);
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180159960)

// FUNCTION: MAIN 0x180159d90
extern "C" __declspec(safebuffers) void FUN_180159d90_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rbx = rcx;
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (u32)((u32)0x17u);
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  r8 = (u32)((u32)0x329u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180159dc0;
  r8 = (u32)((u32)0x328u);
L_180159dc0:;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rdx = (u32)((u32)0x19u);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rcx = rbx;
  r8 = (u32)((u32)0x29au);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_180159de6;
  r8 = (u32)((u32)0x29bu);
L_180159de6:;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionRespectModeSetting hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (u32)(M32((rbx + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159ef0;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_180159ed7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159f14;
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159ebe;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159f14;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x32fu);
  goto L_180159f07;
L_180159ebe:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2bfu);
  goto L_180159f07;
L_180159ed7:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x32du);
  goto L_180159f07;
L_180159ef0:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x32cu);
L_180159f07:;
  rdx = (u32)((u32)0x31u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180159f14:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x50u);
  rcx = rbx;
  if (!zf) goto L_180159fc1;
  M64((rsp + 0x40)) = (u64)(rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = (rbx + 0x18);
  rsi = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)(M32((rax + 0x38)));
  if (!zf) goto L_180159f85;
  rax = (u32)(M32((rbx + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_180159f6f;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159f85;
L_180159f6f:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1eu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
  goto L_180159f99;
L_180159f85:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1fu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
L_180159f99:;
  r8 = (u32)((u32)rsi);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x54u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  goto L_180159fc9;
L_180159fc1:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_180159fc9:;
  M8((rbx + 0x8c)) = (u8)((u8)0x0u);
  rcx = (rbx + 0x18);
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u32 a_ = (u32)rax; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u8 a_ = (u8)rax, b_ = M8((rbx + 0x8e)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_180159ff3;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015a002;
L_180159ff3:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8c)) = (u8)((u8)0x1u);
L_18015a002:;
  rax = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (rbx + 0x18);
  { u32 a_ = (u32)rax; u8 c_ = 18; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  rax = (rax & ~0xffull) | (u8)((u8)rax & (u8)0x1u);
  { u8 a_ = (u8)rax, b_ = M8((rbx + 0x8f)); u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a02d;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015a02d:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x8c)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_180159d90)

// FUNCTION: MAIN 0x18015a270
extern "C" __declspec(safebuffers) void FUN_18015a270_lbody(LiftRegs *io_, const u64 *q_)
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
  { u8 a_ = M8((rcx + 0x8e)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r9 = rcx;
  if (zf) goto L_18015a2a2;
L_18015a282:;
  r8 = (u32)(M32((u64)ext::DAT_180b217c4));
  rdx = (u32)((u32)r8);
  { u32 a_ = (u32)rdx; u8 n_ = (u8)((u8)0x13u) & 31; rdx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)r8);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rdx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a282;
  goto L_18015a2bc;
L_18015a2a2:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x13u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a2a2;
L_18015a2bc:;
  { u8 a_ = M8((r9 + 0x8f)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015a2f0;
L_18015a2d0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ | ((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a2d0;
  goto L_18015a30a;
L_18015a2f0:;
  rdx = (u32)(M32((u64)ext::DAT_180b217c4));
  rcx = (u32)((u32)rdx);
  { u32 a_ = (u32)rcx; u8 n_ = (u8)((u8)0x12u) & 31; rcx = (u32)(a_ & ~((u32)1 << n_)); }
  rax = (u32)((u32)rdx);
  { u32 a_ = (u32)rax; u32 b_ = (u32)_InterlockedCompareExchange(LP32((u64)ext::DAT_180b217c4), (s32)(u32)rcx, (s32)a_); u32 r_ = (u32)(a_ - b_); if (b_ != a_) { rax = (u32)(b_); } }
  { u32 a_ = (u32)rdx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a2f0;
L_18015a30a:;
  rbx = (u32)(M32((u64)ext::DAT_180b217c4));
  { u32 a_ = (u32)rbx; u8 c_ = 19; u32 r_ = (u32)(a_ >> c_); rbx = (u32)(r_); }
  rbx = (rbx & ~0xffull) | (u8)((u8)rbx & (u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801588e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180152cc0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015a270)

// FUNCTION: MAIN 0x18015a4a0
extern "C" __declspec(safebuffers) void FUN_18015a4a0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x68));
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x70);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x70);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015a568;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x4c)) = (u8)(M8((rbx + 0x4c)) ^ (u8)0x1u);
L_18015a568:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a57a;
  r8 = (u32)((rdx + 0x3));
L_18015a57a:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015a4a0)

// FUNCTION: MAIN 0x18015a590
extern "C" __declspec(safebuffers) void FUN_18015a590_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rdx = (u32)((u32)0x4u);
  rcx = M64((rax + rcx * 8));
  rax = (u32)(M32((rdx + rcx)));
  { u32 a_ = M32((u64)ext::DAT_1807e7010), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18015a604;
  rcx = (u64)ext::DAT_1807e7010;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e7010), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a604;
  rbx = (u64)ext::DAT_1807e6ff8;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180163350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e5b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e7010;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = rbx;
  goto L_18015a60b;
L_18015a604:;
  rax = (u64)ext::DAT_1807e6ff8;
L_18015a60b:;
  rsp = rsp + (u64)0x30ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015a590)

// FUNCTION: MAIN 0x18015a620
extern "C" __declspec(safebuffers) void FUN_18015a620_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rax + 0x8)) = (u64)(rbx);
  rdi = rcx;
  M64((rax + 0x18)) = (u64)(rsi);
  rcx = (rax - 0x28);
  rdx = (u32)((u32)0x4eu);
  M64((rax + 0x20)) = (u64)(r14);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015a740;
  { u32 a_ = M32((rdi + 0x9c)), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ + b_); sf = (u8)(r_ >> 31); M32((rdi + 0x9c)) = (u32)(r_); }
  r14 = (u64)ext::DAT_180799030;
  rax = (u32)(M32((rdi + 0x9c)));
  rcx = (u32)((u32)0x2u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  M32((rdi + 0x9c)) = (u32)((u32)rax);
  rax = (u64)(s64)(s32)rax;
  rbx = (rax + rax * 2);
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + rbx * 4)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rdi + 0x9c));
  rbx = (rax + rax * 2);
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801634e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rdi + 0x9c));
  rbx = (rax + rax * 2);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180164270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (rdi + 0x18);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015a739;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x48u);
  goto L_18015a83e;
L_18015a739:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  goto L_18015a83e;
L_18015a740:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015a789;
  { u64 a_ = M64((rsp + 0x50)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015a843;
L_18015a789:;
  M32((rdi + 0x9c)) = (u32)(M32((rdi + 0x9c)) + 1);
  r14 = (u64)ext::DAT_180799030;
  rax = (u32)(M32((rdi + 0x9c)));
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  { u32 a_ = (u32)rax, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rsi : (u32)rax);
  M32((rdi + 0x9c)) = (u32)((u32)rax);
  rax = (u64)(s64)(s32)rax;
  rbx = (rax + rax * 2);
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + rbx * 4)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rdi + 0x9c));
  rbx = (rax + rax * 2);
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + rbx * 4 + 0x4)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801634e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (s64)(s32)M32((rdi + 0x9c));
  rbx = (rax + rax * 2);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M32((r14 + rbx * 4 + 0x8)));
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180164270, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rsi);
  M32((rsp + 0x30)) = (u32)((u32)rsi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rsi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = (rdi + 0x18);
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x49u);
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015a83e;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
L_18015a83e:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015a843:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rdx = (u32)((u32)0x4u);
  r14 = M64((rsp + 0x88));
  rcx = rdi;
  rsi = M64((rsp + 0x80));
  rbx = M64((rsp + 0x70));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  r8 = (u32)((rdx + 0x5));
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015a885;
  r8 = (u32)((rdx + 0x1));
L_18015a885:;
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015a620)

// FUNCTION: MAIN 0x18015a890
extern "C" __declspec(safebuffers) void FUN_18015a890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M32((rcx + 0x54)));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015a9e9;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015aafe;
  rdx = (u32)((rdi + 0x4a));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015a9ce;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xb1)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015a9c4;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2a2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x26));
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x27));
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
  goto L_18015a9ce;
L_18015a9c4:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_18015a9ce:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xeu);
  goto L_18015aaf1;
L_18015a9e9:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015aadb;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  r8 = (u32)((u32)0x2a1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
L_18015aadb:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
L_18015aaf1:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015aafe:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015ab7b;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x54)) = (u32)(r_); }
  if (!sf) goto L_18015abf4;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  goto L_18015abf4;
L_18015ab7b:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015abf4;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x54)) = (u32)(M32((rbx + 0x54)) + 1);
  rax = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rdi : (u32)rax);
  M32((rbx + 0x54)) = (u32)((u32)rax);
L_18015abf4:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015a890)

// FUNCTION: MAIN 0x18015ac10
extern "C" __declspec(safebuffers) void FUN_18015ac10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[496];
  u64 rsp = (u64)frame + 248;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rbp = (rax - 0x5f);
  rsp = rsp - (u64)0x90ull;
  M64((rbp - 0x9)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  M64((rax + 0x20)) = (u64)(rdi);
  _mm_storeu_ps(MF((rax - 0x28)), xmm6);
  rsi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp + 0xf);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x6f)));
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)((u32)r15 ^ (u32)r15);
  M64((rbp - 0x1)) = (u64)(r15);
  M64((rbp + 0x7)) = (u64)(r15);
  rdx = (rbp - 0x1);
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015ade0;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(ext::FUN_180163ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r15);
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rdi = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rax + 0x18)));
  rcx = (u32)((u32)r15);
  r8 = M64((rbp + 0x1f));
  rdx = M64((rbp + 0x27));
  rdx = rdx - r8;
  rdx = rdx + (u64)0x3ull;
  { u64 a_ = rdx; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = r8, b_ = M64((rbp + 0x27)); u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = !(cf | zf) ? r15 : rdx;
  rax = r8;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015acee;
L_18015acd3:;
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18015ace0;
  if (!zf) goto L_18015ace0;
  rdi = (u32)((u32)rbx);
L_18015ace0:;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0x4ull;
  rcx = rcx + 1;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015acd3;
L_18015acee:;
  rbx = (u32)((u32)rbx - 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18015ad00;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rax + 0x18)));
  goto L_18015ad11;
L_18015ad00:;
  { u32 a_ = (u32)rdi, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rdi = (u32)(r_); }
  rax = (s64)(s32)(u32)rbx;
  if (sf) goto L_18015ad0b;
  rax = (s64)(s32)(u32)rdi;
L_18015ad0b:;
  xmm6 = _mm_load_ss(MF((r8 + rax * 4)));
L_18015ad11:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180164290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r14);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x46u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbp + 0x1f));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015af1d;
  rax = M64((rbp + 0x2f));
  rax = rax - rcx;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rdx = (u64)0x3fffffffffffffffull;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015ad8a;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015ad8a:;
  rax = (rax * 4);
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015add6;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015ada6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015ada6:;
  rax = M64((rcx - 0x8));
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015adb6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015adb6:;
  rcx = rcx - rax;
  { u64 a_ = rcx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18015adc6;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015adc6:;
  { u64 a_ = rcx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015add3;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015add3:;
  rcx = rax;
L_18015add6:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015af1d;
L_18015ade0:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (rbp + 0x1f);
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rbp + 0x6f)));
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M64((rbp - 0x1)) = (u64)(r15);
  M64((rbp + 0x7)) = (u64)(r15);
  rdx = (rbp - 0x1);
  rcx = (rbp + 0xf);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015af1d;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(ext::FUN_180163ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)r15);
  r14 = (u32)((u32)r14 | (u32)0xffffffffu);
  rdi = (u32)((u32)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm1 = _mm_load_ss(MF((rax + 0x18)));
  rcx = r15;
  r8 = M64((rbp + 0x1f));
  rdx = M64((rbp + 0x27));
  rdx = rdx - r8;
  rdx = rdx + (u64)0x3ull;
  { u64 a_ = rdx; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 a_ = r8, b_ = M64((rbp + 0x27)); u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  rdx = !(cf | zf) ? r15 : rdx;
  rax = r8;
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015ae8d;
L_18015ae72:;
  xmm0 = _mm_load_ss(MF((rax)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18015ae7f;
  if (!zf) goto L_18015ae7f;
  rdi = (u32)((u32)rbx);
L_18015ae7f:;
  rbx = (u32)((u32)rbx + 1);
  rax = rax + (u64)0x4ull;
  rcx = rcx + 1;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015ae72;
L_18015ae8d:;
  rbx = (u32)((u32)rbx - 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rdi; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (!sf) goto L_18015ae9f;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rax + 0x18)));
  goto L_18015aeb5;
L_18015ae9f:;
  rdi = (u32)((u32)rdi + 1);
  { u32 a_ = (u32)rdi, b_ = (u32)rbx; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18015aeac;
  xmm6 = _mm_load_ss(MF((r8)));
  goto L_18015aeb5;
L_18015aeac:;
  rax = (s64)(s32)(u32)rdi;
  xmm6 = _mm_load_ss(MF((r8 + rax * 4)));
L_18015aeb5:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180164290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r9 = (u32)((u32)r14);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x38)) = (u32)((u32)r15);
  M32((rsp + 0x30)) = (u32)((u32)r15);
  M32((rsp + 0x28)) = (u32)((u32)r15);
  M16((rsp + 0x20)) = (u16)((u16)r14);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsi + 0x18);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x47u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = M64((rbp + 0x1f));
  { u64 a_ = rdx, b_ = rdx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015af1d;
  r8 = M64((rbp + 0x2f));
  r8 = r8 - rdx;
  { u64 a_ = r8; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rcx = (rbp + 0x1f);
  { u64 v_ = LIFT_CALL(ext::FUN_18015a420, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015af1d:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  r8 = (u32)((rdx + 0x4));
  rcx = rsi;
  r11 = (rsp + 0x90);
  rbx = M64((r11 + 0x20));
  rsi = M64((r11 + 0x30));
  rdi = M64((r11 + 0x38));
  xmm6 = _mm_loadu_ps(MF((r11 - 0x10)));
  rsp = r11;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015ac10)

// FUNCTION: MAIN 0x18015af60
extern "C" __declspec(safebuffers) void FUN_18015af60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rbp);
  M64((rsp + 0x20)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015b049;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rax + 0xc)));
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = (u32)((u32)0x9u);
  { u32 a_ = M32((rax + 0x10)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdi = (rdi & ~0xffull) | (u8)((u8)(!zf));
L_18015afe0:;
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  rbx = (u32)(sf ? (u32)rbp : (u32)rbx);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rdi);
  rax = M64((rax));
  rdx = rax;
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_180164070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015afe0;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801642c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x40u);
  goto L_18015b117;
L_18015b049:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015b092;
  { u64 a_ = M64((rsp + 0x50)), b_ = (u64)0x0ull; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015b123;
L_18015b092:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rax + 0xc)));
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax + 0x10)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (rbp & ~0xffull) | (u8)((u8)(!zf));
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18015b0b0:;
  rax = (u32)((rbx + 0x1));
  rbx = (u32)((u32)rdi);
  { u32 a_ = (u32)rax, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((zf | (sf != of)) ? (u32)rax : (u32)rbx);
  rcx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180164060, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u8)rbp);
  rax = M64((rax));
  rdx = rax;
  rcx = (u32)((u32)rax);
  { u64 a_ = rdx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rdx = r_; }
  { u64 v_ = LIFT_CALL(ext::FUN_180164070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015b0b0;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801642c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x41u);
L_18015b117:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015b123:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x1));
  r11 = (rsp + 0x60);
  rbx = M64((r11 + 0x10));
  rbp = M64((r11 + 0x20));
  rsi = M64((r11 + 0x28));
  rsp = r11;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015af60)

// FUNCTION: MAIN 0x18015b160
extern "C" __declspec(safebuffers) void FUN_18015b160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015b20f;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)(M32((rax + 0x10)));
  rax = (u32)((u32)0x2u);
  { u32 a_ = (u32)rbx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); rbx = (u32)(r_); }
  rbx = (u32)(sf ? (u32)rax : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801642d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x42u);
  goto L_18015b29a;
L_18015b20f:;
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rsp + 0x58)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015b249;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015b2a6;
L_18015b249:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rdi);
  rcx = (u32)(M32((rax + 0x10)));
  rcx = (u32)((u32)rcx + 1);
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rbx = (u32)((zf | (sf != of)) ? (u32)rcx : (u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801642d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x43u);
L_18015b29a:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015b2a6:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x2));
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015b160)

// FUNCTION: MAIN 0x18015b2e0
extern "C" __declspec(safebuffers) void FUN_18015b2e0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  rsi = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x4000ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015b38c;
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180163510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x44u);
  goto L_18015b41c;
L_18015b38c:;
  rdx = (u32)(M8((rsp + 0x78)));
  r9 = (rsp + 0x40);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rsp + 0x48)) = (u64)((u64)0x8000ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x40)) = (u64)(rdi);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  { u64 a_ = rax, b_ = M64((rsp + 0x48)); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18015b3cd;
  { u64 a_ = M64((rsp + 0x50)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015b428;
L_18015b3cd:;
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(zf));
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u8)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_180163510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rdx & ~0xffull) | (u8)((u8)0x45u);
L_18015b41c:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x4cu);
  rcx = (rsi + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015b428:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rsi;
  r8 = (u32)((rdx + 0x3));
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015b2e0)

// FUNCTION: MAIN 0x18015b940
extern "C" __declspec(safebuffers) void FUN_18015b940_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s32)M32((rcx + 0x88));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015b9cc;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x15b9dc + ((u64)ext::DAT_18015b9dc - (u64)&__ImageBase - 0x15b9dc))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x15b968: goto L_18015b968; case 0x15b97f: goto L_18015b97f; case 0x15b996: goto L_18015b996; case 0x15b9ad: goto L_18015b9ad; case 0x15b9c4: goto L_18015b9c4; case 0x15b9cc: goto L_18015b9cc; default: LIFT_TRAP(); return; }
L_18015b968:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015bbb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015b97f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015be10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015b996:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015c120, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015b9ad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015ba80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015b9c4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015ba20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015b9cc:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015b940)

// FUNCTION: MAIN 0x18015ba80
extern "C" __declspec(safebuffers) void FUN_18015ba80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xb8));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015bb0c;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015bb0c:;
  rax = M64((rbx + 0xb8));
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015bba0;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_18015bba0:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015ba80)

// FUNCTION: MAIN 0x18015bbb0
extern "C" __declspec(safebuffers) void FUN_18015bbb0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rax = (s64)(s32)M32((rcx + 0x50));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015bc23;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x15bdf0 + ((u64)ext::DAT_18015bdf0 - (u64)&__ImageBase - 0x15bdf0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x15bbdc: goto L_18015bbdc; case 0x15bbf3: goto L_18015bbf3; case 0x15bbfd: goto L_18015bbfd; case 0x15bc07: goto L_18015bc07; case 0x15bc11: goto L_18015bc11; case 0x15bc1b: goto L_18015bc1b; default: LIFT_TRAP(); return; }
L_18015bbdc:;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rcx = rbx;
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015bc14;
  { u64 v_ = LIFT_CALL(ext::FUN_18015af60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015bc23;
L_18015bbf3:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015b160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015bc23;
L_18015bbfd:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015b2e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015bc23;
L_18015bc07:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015ac10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015bc23;
L_18015bc11:;
  rcx = rbx;
L_18015bc14:;
  { u64 v_ = LIFT_CALL(ext::FUN_18015a620, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015bc23;
L_18015bc1b:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015a890, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015bc23:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015bd31;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015bd31;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18015bcea;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015bddc;
L_18015bcea:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bcf9;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bddc;
L_18015bcf9:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x5u);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  goto L_18015bdd5;
L_18015bd31:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015bdc1;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bda3;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bda3;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax + 1);
  goto L_18015bda8;
L_18015bda3:;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax - 1);
L_18015bda8:;
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18015bdbc;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((u32)0x5u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rdi = (u32)((u32)rax);
L_18015bdbc:;
  M32((rbx + 0x50)) = (u32)((u32)rdi);
  goto L_18015bdcf;
L_18015bdc1:;
  rcx = (u32)((u32)0x5u);
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rcx = (u32)(zf ? (u32)rdi : (u32)rcx);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
L_18015bdcf:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bddc;
L_18015bdd5:;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
L_18015bddc:;
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015bbb0)

// FUNCTION: MAIN 0x18015be10
extern "C" __declspec(safebuffers) void FUN_18015be10_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015a4a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015bff3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c105;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015bf5d;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bed8;
  M8((rbx + 0xb2)) = (u8)((u8)0x1u);
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015bed8:;
  { u32 a_ = M32((u64)ext::DAT_18079bee0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015bf17;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801644f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015bf17:;
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801644f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163460, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rbx + 0xb8));
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x2u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015bf5d:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c105;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015c0ff;
L_18015bff3:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x20);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c072;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015c0df;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015c590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015c0df;
L_18015c072:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c105;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c0df:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c0ff:;
  M32((rbx + 0x88)) = (u32)((u32)rdi);
L_18015c105:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015be10)

// FUNCTION: MAIN 0x18015c120
extern "C" __declspec(safebuffers) void FUN_18015c120_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xb8));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015c1b8;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c1b8:;
  rax = M64((rdi + 0xb8));
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xb8));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015c43d;
  rax = M64((rdi + 0xb8));
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c335;
  rdx = (u32)((rcx + 0x4d));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x47);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c29b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_18015c31c;
L_18015c29b:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c3be;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
L_18015c312:;
  rax = M64((rdi + 0xb8));
  M32((rax + 0x38)) = (u32)((u32)rbx);
L_18015c31c:;
  rbx = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015c335:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c434;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x37);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c3be;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xb8));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_18015c31c;
L_18015c3be:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c31c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015c312;
L_18015c434:;
  M8((rdi + 0x4c)) = (u8)((u8)0x0u);
  goto L_18015c31c;
L_18015c43d:;
  M32((rdi + 0x88)) = (u32)((u32)0x3u);
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015c120)

// FUNCTION: MAIN 0x18015c4e0
extern "C" __declspec(safebuffers) void FUN_18015c4e0_lbody(LiftRegs *io_, const u64 *q_)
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
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801633f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801633d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rax + 0x1c)));
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_180799038); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c53b;
  rax = M64((u64)ext::DAT_180799030);
  rcx = rax;
  { u64 a_ = rcx; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rcx = r_; }
  { u32 a_ = (u32)rdi, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c57f;
  { u32 a_ = (u32)rbx, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c57f;
  rax = (u32)((u32)rax ^ (u32)rax);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18015c53b:;
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_180799044); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c569;
  rcx = M64((u64)ext::DAT_18079903c);
  rax = rcx;
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
  { u32 a_ = (u32)rdi, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c57f;
  { u32 a_ = (u32)rbx, b_ = (u32)rcx; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c57f;
  rax = (u32)((u32)0x1u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18015c569:;
  { u32 a_ = (u32)rcx, b_ = M32((u64)ext::DAT_180799050); u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c57f;
  rcx = M64((u64)ext::DAT_180799048);
  rax = rcx;
  { u64 a_ = rax; u8 c_ = 32; u64 r_ = (u64)(a_ >> c_); rax = r_; }
L_18015c57f:;
  rax = (u32)((u32)0x2u);
  rbx = M64((rsp + 0x30));
  rsp = rsp + (u64)0x20ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015c4e0)

// FUNCTION: MAIN 0x18015c590
extern "C" __declspec(safebuffers) void FUN_18015c590_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps(), xmm5 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rax = rsp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x60ull;
  M64((rax - 0x48)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rax + 0x8)) = (u64)(rbx);
  M64((rax + 0x18)) = (u64)(rsi);
  _mm_storeu_ps(MF((rax - 0x18)), xmm6);
  _mm_storeu_ps(MF((rax - 0x28)), xmm7);
  rdi = rcx;
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c73e;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x78);
  { u64 v_ = LIFT_CALL(ext::FUN_180163e80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)(M32((rsp + 0x7c)));
  rcx = (u32)(M32((rsp + 0x78)));
  { u64 v_ = LIFT_CALL(ext::FUN_180164070, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (u32)((u32)rbx);
  { u64 v_ = LIFT_CALL(ext::FUN_1801642c0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((r8 + 0x1));
  { u64 v_ = LIFT_CALL(ext::FUN_1801642d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x1u);
  { u64 v_ = LIFT_CALL(ext::FUN_180163510, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  rdx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_180163ef0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((rax + 0x18)));
  xmm4 = _mm_load_ss(MF((u64)ext::DAT_1806751d0));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rax = M64((rsp + 0x28));
  r8 = M64((rsp + 0x30));
  r8 = r8 - rax;
  r8 = r8 + (u64)0x3ull;
  { u64 a_ = r8; u8 c_ = 2; u64 r_ = (u64)(a_ >> c_); r8 = r_; }
  { u64 a_ = rax, b_ = M64((rsp + 0x30)); u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  r8 = !(cf | zf) ? rdx : r8;
  { u64 a_ = r8, b_ = r8; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c6b0;
  xmm5 = DP(_mm_load_sd(MD((u64)ext::DAT_180671e30)));
  xmm7 = _mm_load_ss(MF((u64)ext::DAT_180671e18));
L_18015c680:;
  xmm2 = _mm_load_ss(MF((rax)));
  xmm0 = xmm7;
  xmm0 = _mm_sub_ss(xmm0, xmm2);
  xmm1 = _mm_xor_ps(xmm1, xmm1);
  xmm1 = DP(_mm_cvtss_sd(PD(xmm1), xmm0));
  xmm1 = _mm_and_ps(xmm1, xmm5);
  xmm3 = _mm_cvtpd_ps(PD(xmm1));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm4), _mm_cvtss_f32(xmm3)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18015c6a4;
  xmm4 = xmm3;
  xmm6 = xmm2;
L_18015c6a4:;
  rax = rax + (u64)0x4ull;
  rdx = rdx + 1;
  { u64 a_ = rdx, b_ = r8; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c680;
L_18015c6b0:;
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  xmm1 = xmm6;
  { u64 v_ = LIFT_CALL(ext::FUN_180164290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x28));
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c73e;
  rax = M64((rsp + 0x38));
  rax = rax - rcx;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rdx = (u64)0x3fffffffffffffffull;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015c6ed;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015c6ed:;
  rax = (rax * 4);
  { u64 a_ = rax, b_ = (u64)0x1000ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015c739;
  { u8 a_ = (u8)rcx, b_ = (u8)0x1fu; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c709;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015c709:;
  rax = M64((rcx - 0x8));
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015c719;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015c719:;
  rcx = rcx - rax;
  { u64 a_ = rcx, b_ = (u64)0x8ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18015c729;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015c729:;
  { u64 a_ = rcx, b_ = (u64)0x27ull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015c736;
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806704c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  LIFT_TRAP();
  return;
L_18015c736:;
  rcx = rax;
L_18015c739:;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be0b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c73e:;
  M32((rdi + 0x9c)) = (u32)((u32)0x2u);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_180799048)));
  _mm_store_sd(MD((rsp + 0x28)), PD(xmm0));
  rdi = (u32)(M32((u64)ext::DAT_180799050));
  rcx = (u32)(M32((u64)ext::DAT_180e68920));
  rax = __readgsqword((unsigned long)0x58ull);
  rsi = (u32)((u32)0x4u);
  rbx = M64((rax + rcx * 8));
  rax = (u32)(M32((rbx + rsi)));
  { u32 a_ = M32((u64)ext::DAT_1807e7010), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18015c7b9;
  rcx = (u64)ext::DAT_1807e7010;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e7010), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c7b9;
  rcx = (u64)ext::DAT_1807e6ff8;
  { u64 v_ = LIFT_CALL(ext::FUN_180163350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e5b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e7010;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c7b9:;
  rdx = (u32)(M32((rsp + 0x28)));
  rcx = (u64)ext::DAT_1807e6ff8;
  { u64 v_ = LIFT_CALL(ext::FUN_180163500, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + rsi)));
  { u32 a_ = M32((u64)ext::DAT_1807e7010), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18015c80e;
  rcx = (u64)ext::DAT_1807e7010;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e7010), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c80e;
  rcx = (u64)ext::DAT_1807e6ff8;
  { u64 v_ = LIFT_CALL(ext::FUN_180163350, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e5b0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e7010;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c80e:;
  rdx = (u32)(M32((rsp + 0x2c)));
  rcx = (u64)ext::DAT_1807e6ff8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801634e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((rbx + rsi)));
  { u32 a_ = M32((u64)ext::DAT_1807e6bb0), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  if ((zf | (sf != of))) goto L_18015c863;
  rcx = (u64)ext::DAT_1807e6bb0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c660, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((u64)ext::DAT_1807e6bb0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c863;
  rcx = (u64)ext::DAT_1807e6b70;
  { u64 v_ = LIFT_CALL(ext::FUN_180163690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_18066e570;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u64)ext::DAT_1807e6bb0;
  { u64 v_ = LIFT_CALL(ext::FUN_18065c600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c863:;
  rdx = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_1807e6b70;
  rbx = M64((rsp + 0x70));
  rsi = M64((rsp + 0x80));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x50)));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x40)));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_180164270, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015c590)

// FUNCTION: MAIN 0x18015c890
extern "C" __declspec(safebuffers) void FUN_18015c890_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm7);
  rbx = rcx;
  M64((rsp + 0x68)) = (u64)(rsi);
  _mm_storeu_ps(MF((rsp + 0x30)), xmm6);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r14 = (s64)(s32)M32((rax + 0xc));
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (u32)(M32((rax + 0x10)));
  { u64 v_ = LIFT_CALL(ext::FUN_18015a590, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_180163400, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r12 = (u32)((u8)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180152b80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((u64)ext::DAT_180b6b2ac));
  rsi = ((u64)&__ImageBase);
  { u32 a_ = (u32)rcx; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rcx = (u32)(r_); }
  xmm7 = _mm_load_ss(MF((rax + 0x18)));
  { u8 a_ = (u8)rcx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c9fe;
  { u32 a_ = (u32)r14, b_ = (u32)0x9u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015c96a;
  rax = (u32)(M32((rsi + r14 * 4 + 0x15cd14 + ((u64)ext::DAT_18015cd14 - (u64)&__ImageBase - 0x15cd14))));
  rax = rax + rsi;
  switch ((u32)(rax - ((u64)&__ImageBase))) { case 0x15c90f: goto L_18015c90f; case 0x15c917: goto L_18015c917; case 0x15c91f: goto L_18015c91f; case 0x15c927: goto L_18015c927; case 0x15c92f: goto L_18015c92f; case 0x15c937: goto L_18015c937; case 0x15c93f: goto L_18015c93f; case 0x15c947: goto L_18015c947; case 0x15c94f: goto L_18015c94f; case 0x15c957: goto L_18015c957; default: LIFT_TRAP(); return; }
L_18015c90f:;
  r8 = (u32)((u32)0x2c9u);
  goto L_18015c95d;
L_18015c917:;
  r8 = (u32)((u32)0x2cau);
  goto L_18015c95d;
L_18015c91f:;
  r8 = (u32)((u32)0x2cbu);
  goto L_18015c95d;
L_18015c927:;
  r8 = (u32)((u32)0x2ccu);
  goto L_18015c95d;
L_18015c92f:;
  r8 = (u32)((u32)0x2cdu);
  goto L_18015c95d;
L_18015c937:;
  r8 = (u32)((u32)0x2ceu);
  goto L_18015c95d;
L_18015c93f:;
  r8 = (u32)((u32)0x2cfu);
  goto L_18015c95d;
L_18015c947:;
  r8 = (u32)((u32)0x2d0u);
  goto L_18015c95d;
L_18015c94f:;
  r8 = (u32)((u32)0x2d1u);
  goto L_18015c95d;
L_18015c957:;
  r8 = (u32)((u32)0x2d2u);
L_18015c95d:;
  rdx = (u32)((u32)0x17u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c96a:;
  rcx = (u32)((u32)r15);
  { u32 a_ = (u32)r15, b_ = (u32)r15; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c98c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015c984;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015c99f;
  r8 = (u32)((u32)0x2d7u);
  goto L_18015c992;
L_18015c984:;
  r8 = (u32)((u32)0x2d6u);
  goto L_18015c992;
L_18015c98c:;
  r8 = (u32)((u32)0x2d5u);
L_18015c992:;
  rdx = (u32)((u32)0x19u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015c99f:;
  rdx = (u32)((u32)0x1bu);
  rcx = rbx;
  r8 = (u32)((u32)0x29au);
  { u8 a_ = (u8)r12, b_ = (u8)r12; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015c9b8;
  r8 = (u32)((u32)0x29bu);
L_18015c9b8:;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  xmm1 = xmm7;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d030, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x9c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015c9f7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015c9ea;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015ca3d;
  rdx = (u32)((rcx + 0x1e));
  r8 = (u32)((u32)0x2dcu);
  goto L_18015ca35;
L_18015c9ea:;
  rdx = (u32)((u32)0x1fu);
  r8 = (u32)((u32)0x2ddu);
  goto L_18015ca35;
L_18015c9f7:;
  rdx = (u32)((u32)0x1fu);
  goto L_18015ca2f;
L_18015c9fe:;
  rcx = (u32)(M32((rbx + 0x9c)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015ca2a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015ca1d;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015ca3d;
  rdx = (u32)((rcx + 0x16));
  r8 = (u32)((u32)0x2dcu);
  goto L_18015ca35;
L_18015ca1d:;
  rdx = (u32)((u32)0x17u);
  r8 = (u32)((u32)0x2ddu);
  goto L_18015ca35;
L_18015ca2a:;
  rdx = (u32)((u32)0x17u);
L_18015ca2f:;
  r8 = (u32)((u32)0x2deu);
L_18015ca35:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015ca3d:;
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionScreenSettingPC hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rax = (s64)(s32)M32((rbx + 0x50));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x30)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rax, b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015cb57;
  rcx = (u32)(M32((rsi + rax * 4 + 0x15cd3c + ((u64)ext::DAT_18015cd3c - (u64)&__ImageBase - 0x15cd3c))));
  rcx = rcx + rsi;
  switch ((u32)(rcx - ((u64)&__ImageBase))) { case 0x15cb22: goto L_18015cb22; case 0x15cb26: goto L_18015cb26; case 0x15cb2a: goto L_18015cb2a; case 0x15cb2e: goto L_18015cb2e; case 0x15cb32: goto L_18015cb32; case 0x15cb36: goto L_18015cb36; default: LIFT_TRAP(); return; }
L_18015cb22:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  goto L_18015cb48;
L_18015cb26:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  goto L_18015cb48;
L_18015cb2a:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  goto L_18015cb48;
L_18015cb2e:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  goto L_18015cb48;
L_18015cb32:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
  goto L_18015cb48;
L_18015cb36:;
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015cb46;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015cb57;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  goto L_18015cb48;
L_18015cb46:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
L_18015cb48:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015cb57:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x5u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x50u);
  rcx = rbx;
  if (!zf) goto L_18015cbfa;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x60)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = (rbx + 0x18);
  rsi = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)(M32((rax + 0x38)));
  if (!zf) goto L_18015cbc3;
  rax = (u32)(M32((rbx + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015cbad;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015cbc3;
L_18015cbad:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1eu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
  goto L_18015cbd7;
L_18015cbc3:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1fu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
L_18015cbd7:;
  r8 = (u32)((u32)rsi);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x54u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbp = M64((rsp + 0x60));
  goto L_18015cc02;
L_18015cbfa:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015cc02:;
  rsi = M64((rsp + 0x68));
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  M8((rbx + 0xb1)) = (u8)((u8)0x0u);
  rax = (u32)(M32((u64)ext::DAT_180b6b2ac));
  { u32 a_ = (u32)rax; u8 c_ = 14; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  { u8 a_ = (u8)rax, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015cccd;
  rcx = (rbx + 0x18);
  { u32 a_ = M32((rbx + 0x8c)), b_ = (u32)r14; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015cc38;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015cc47;
L_18015cc38:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xb1)) = (u8)((u8)0x1u);
L_18015cc47:;
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u32 a_ = M32((rbx + 0x90)), b_ = (u32)r15; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015cc60;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015cc6f;
L_18015cc60:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xb1)) = (u8)((u8)0x1u);
L_18015cc6f:;
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u8 a_ = M8((rbx + 0xb0)), b_ = (u8)r12; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015cc88;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015cc97;
L_18015cc88:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xb1)) = (u8)((u8)0x1u);
L_18015cc97:;
  xmm0 = _mm_load_ss(MF((rbx + 0x94)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm7)); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18015ccb6;
  if (!zf) goto L_18015ccb6;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015cccb;
L_18015ccb6:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x63u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xb1)) = (u8)((u8)0x1u);
L_18015cccb:;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x64u);
L_18015cccd:;
  rax = (u32)(M32((rbx + 0x9c)));
  rcx = (rbx + 0x18);
  { u32 a_ = M32((rbx + 0xa0)), b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015cce9;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015ccf8;
L_18015cce9:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xb1)) = (u8)((u8)0x1u);
L_18015ccf8:;
  rbx = M64((rsp + 0x70));
  rdi = M64((rsp + 0x78));
  xmm7 = _mm_loadu_ps(MF((rsp + 0x20)));
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015c890)

// FUNCTION: MAIN 0x18015d030
extern "C" __declspec(safebuffers) void FUN_18015d030_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[576];
  u64 rsp = (u64)frame + 328;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0, r12 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp = rsp - (u64)0xf0ull;
  _mm_storeu_ps(MF((rsp + 0xc0)), xmm6);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0xb0)) = (u64)(rax);
  xmm0 = DP(_mm_load_sd(MD((u64)ext::DAT_1806751b8)));
  xmm6 = xmm1;
  rax = (u32)(M32((u64)ext::DAT_1806751c0));
  rbp = rcx;
  _mm_store_sd(MD((rsp + 0x20)), PD(xmm0));
  xmm0 = _mm_load_ss(MF((rcx + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm6)); zf = c_ >= 2; pf = c_ == 3; }
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rax = (u32)(M16((u64)ext::DAT_1806751c4));
  M16((rsp + 0x2c)) = (u16)((u16)rax);
  if (pf) goto L_18015d090;
  if (!zf) goto L_18015d090;
  rax = (rax & ~0xffull) | (u8)((u8)rax ^ (u8)rax);
  goto L_18015d092;
L_18015d090:;
  rax = (rax & ~0xffull) | (u8)((u8)0x1u);
L_18015d092:;
  _mm_store_ss(MF((rcx + 0x98)), xmm6);
  { u8 a_ = (u8)r8, b_ = (u8)r8; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  rcx = (u32)((u32)0x1u);
  rax = (u32)((u8)rax);
  rcx = (u32)(zf ? (u32)rax : (u32)rcx);
  { u8 a_ = (u8)rcx, b_ = (u8)rcx; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015d0b8;
  { u8 a_ = M8((u64)ext::DAT_1807e6be4), b_ = (u8)rcx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015d296;
L_18015d0b8:;
  rcx = M64((u64)ext::DAT_18079bef8);
  rdx = (u32)((u32)0x2dau);
  M64((rsp + 0x110)) = (u64)(rbx);
  M64((rsp + 0x118)) = (u64)(rsi);
  M64((rsp + 0xe8)) = (u64)(rdi);
  M64((rsp + 0xe0)) = (u64)(r12);
  M64((rsp + 0xd8)) = (u64)(r14);
  M64((rsp + 0xd0)) = (u64)(r15);
  { u64 v_ = LIFT_CALL(ext::FUN_1801c8a80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)(M32((u64)ext::DAT_1807e6ff0));
  r15 = (u64)ext::DAT_1807e6bf0;
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rsi = rax;
  { u8 a_ = M8((u64)ext::DAT_1807e6be4), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  r14 = (u32)((u32)0x8000u);
  r12 = (u32)((u32)0xffu);
  if (!zf) goto L_18015d1ae;
  rcx = (u32)(M16((rax)));
  r8 = (u32)((u32)0xff00u);
  rcx = (rcx & ~0xffffull) | (u16)((u16)rcx & (u16)r8);
  M8((u64)ext::DAT_1807e6be4) = (u8)((u8)0x1u);
  rdx = rax;
  { u16 a_ = (u16)rcx, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015d15a;
L_18015d140:;
  rax = (u32)(M16((rdx + 0x2)));
  rdx = (rdx + 0x2);
  rax = (rax & ~0xffffull) | (u16)((u16)rax & (u16)r8);
  rdi = (u32)((u32)rdi + 1);
  { u16 a_ = (u16)rax, b_ = (u16)r14; u16 r_ = (u16)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015d140;
  M32((u64)ext::DAT_1807e6ff0) = (u32)((u32)rdi);
L_18015d15a:;
  r8 = (u32)((u32)0x400u);
  rdx = (u32)((u32)r12);
  rcx = r15;
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbx);
  r10 = (u64)ext::DAT_1807e6ff0;
  r9 = r15;
L_18015d180:;
  rdx = (u32)((u32)rbx);
  rcx = rbx;
L_18015d185:;
  rax = (u32)((s32)(s8)M8((rsp + rcx + 0x20)));
  { u32 a_ = (u32)r8, b_ = (u32)rax; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015d19b;
  rdx = (u32)((u32)rdx + 1);
  rcx = rcx + 1;
  { u32 a_ = (u32)rdx, b_ = (u32)0xdu; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015d185;
  goto L_18015d1a2;
L_18015d19b:;
  rax = (u32)(M16((rsi + rcx * 2)));
  M32((r9)) = (u32)((u32)rax);
L_18015d1a2:;
  r8 = (u32)((u32)r8 + 1);
  r9 = r9 + (u64)0x4ull;
  { u64 a_ = r9, b_ = r10; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18015d180;
L_18015d1ae:;
  rax = (s64)(s32)(u32)rdi;
  rdi = M64((rsp + 0xe8));
  { u64 a_ = rax, b_ = (u64)0xdull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015d26e;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (rsp + 0x30);
  r8 = (u32)((u32)0x80u);
  { u64 v_ = LIFT_CALL(ext::FUN_18065d6e2, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm2 = _mm_xor_ps(xmm2, xmm2);
  rdx = (u64)ext::DAT_1806751c8;
  xmm2 = DP(_mm_cvtss_sd(PD(xmm2), xmm6));
  rcx = (rsp + 0x30);
  r8 = (u64)_mm_cvtsi128_si64(PI(xmm2));
  { u64 v_ = LIFT_CALL(ext::FUN_1801495f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (rsp + 0x30);
  rdx = rdx | (u64)0xffffffffffffffffull;
L_18015d200:;
  rdx = rdx + 1;
  { u8 a_ = M8((rax + rdx)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015d200;
  rcx = (rsp + 0x30);
  r8 = rsi;
L_18015d210:;
  rax = (s64)(s32)(u32)rbx;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18015d23f;
  rax = (u32)((s32)(s8)M8((rcx)));
  { u16 a_ = (u16)rax, b_ = (u16)r12; u16 r_ = (u16)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015d231;
  rax = (u32)((u16)rax);
  r9 = (u32)(M32((r15 + rax * 4)));
  { u32 a_ = (u32)r9, b_ = (u32)r9; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  if (sf) goto L_18015d231;
  M16((r8)) = (u16)((u16)r9);
L_18015d231:;
  rbx = (u32)((u32)rbx + 1);
  rcx = rcx + 1;
  r8 = r8 + (u64)0x2ull;
  { u32 a_ = (u32)rbx, b_ = (u32)0xfu; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf != of)) goto L_18015d210;
L_18015d23f:;
  { u64 a_ = rdx, b_ = (u64)0xfull; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015d253;
  rax = (s64)(s32)(u32)rbx;
  rcx = (u32)((u32)0xffffu);
  rbx = (u32)((u32)rbx + 1);
  M16((rsi + rax * 2)) = (u16)((u16)rcx);
L_18015d253:;
  rax = (s64)(s32)(u32)rbx;
  rdx = (u32)((u32)0x1du);
  r8 = (u32)((u32)0x2dau);
  rcx = rbp;
  M16((rsi + rax * 2)) = (u16)((u16)r14);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015d26e:;
  r14 = M64((rsp + 0xd8));
  r12 = M64((rsp + 0xe0));
  rsi = M64((rsp + 0x118));
  rbx = M64((rsp + 0x110));
  r15 = M64((rsp + 0xd0));
L_18015d296:;
  rcx = M64((rsp + 0xb0));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  xmm6 = _mm_loadu_ps(MF((rsp + 0xc0)));
  rsp = rsp + (u64)0xf0ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015d030)

// FUNCTION: MAIN 0x18015d440
extern "C" __declspec(safebuffers) void FUN_18015d440_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[464];
  u64 rsp = (u64)frame + 216;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x80ull;
  rbx = rcx;
  rdx = (u32)((u32)0x4fu);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x60);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x90)));
  r9 = (rsp + 0x50);
  r8 = (rsp + 0x60);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671120), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rsp + 0x58));
  r9 = (rsp + 0x40);
  rax = rax | M64((rsp + 0x68));
  r8 = (u64)ext::DAT_180b6ad20;
  rdx = (u32)(M8((rsp + 0x90)));
  rcx = (rsp + 0x70);
  M64((rsp + 0x48)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad28);
  rcx = (rsp + 0x70);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x78)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015d508;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x83u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0x4c)) = (u8)(M8((rbx + 0x4c)) ^ (u8)0x1u);
L_18015d508:;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x2));
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015d51a;
  r8 = (u32)((rdx + 0x3));
L_18015d51a:;
  rsp = rsp + (u64)0x80ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015d440)

// FUNCTION: MAIN 0x18015d600
extern "C" __declspec(safebuffers) void FUN_18015d600_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rsi);
  M64((rsp + 0x20)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u32)(M32((rcx + 0x54)));
  rsi = (u32)((u32)rsi | (u32)0xffffffffu);
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015d759;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015d86e;
  rdx = (u32)((rdi + 0x4a));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015d73e;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0xa4)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015d734;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((rdi + 0x28));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x24));
  r8 = (u32)((u32)0x2a2u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x25));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x26));
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((rdi + 0x27));
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  r8 = (u32)((rdi + 0x2));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((rdi + 0x70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
  goto L_18015d73e;
L_18015d734:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_18015d73e:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xeu);
  goto L_18015d861;
L_18015d759:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015d84b;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  rdx = (u32)((u32)0x28u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x24u);
  r8 = (u32)((u32)0x2a1u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x26u);
  r8 = (u32)((u32)0x294u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x27u);
  r8 = (u32)((u32)0x295u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  r8 = (u32)((rdx + 0x3));
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x1u);
L_18015d84b:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0xdu);
L_18015d861:;
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1804085a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015d86e:;
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015d8eb;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); sf = (u8)(r_ >> 31); M32((rbx + 0x54)) = (u32)(r_); }
  if (!sf) goto L_18015d964;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
  goto L_18015d964;
L_18015d8eb:;
  rdx = (u32)((u32)0x4fu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015d964;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rsi);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x54)) = (u32)(M32((rbx + 0x54)) + 1);
  rax = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); zf = r_ == 0; sf = (u8)(r_ >> 31); }
  rax = (u32)((!zf & (sf == of)) ? (u32)rdi : (u32)rax);
  M32((rbx + 0x54)) = (u32)((u32)rax);
L_18015d964:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rsi = M64((r11 + 0x20));
  rdi = M64((r11 + 0x28));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015d600)

// FUNCTION: MAIN 0x18015d980
extern "C" __declspec(safebuffers) void FUN_18015d980_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (rcx + 0x94);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015f000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x94)))));
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x22)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180447980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x18);
  rdx = (u32)((u32)0x83u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x24)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  rcx = (u32)(M32((rdi + 0x28)));
  M32((rax + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015d980)

// FUNCTION: MAIN 0x18015da50
extern "C" __declspec(safebuffers) void FUN_18015da50_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rdx = (rcx + 0x9c);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015f000, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rdi + 0x9c)))));
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x2c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180447980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x4u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (rdi + 0x18);
  rdx = (u32)((u32)0x86u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4u);
  rcx = rbx;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rdi + 0x20)));
  xmm0 = _mm_sub_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672edc)));
  _mm_store_ss(MF((rax + 0x20)), xmm0);
  xmm1 = _mm_load_ss(MF((rdi + 0x24)));
  xmm1 = _mm_add_ss(xmm1, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  _mm_store_ss(MF((rax + 0x24)), xmm1);
  rcx = (u32)(M32((rdi + 0x28)));
  M32((rax + 0x28)) = (u32)((u32)rcx);
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015da50)

// FUNCTION: MAIN 0x18015db20
extern "C" __declspec(safebuffers) void FUN_18015db20_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x40ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x58)) = (u64)(rbx);
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x38)) = (u64)(rax);
  rbx = rcx;
  M32((rcx + 0x50)) = (u32)((u32)0x0u);
  M16((rcx + 0xa4)) = (u16)((u16)0x0u);
  rax = M64((rcx + 0x10));
  { u32 a_ = M32((rax + 0xa58)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015dbc1;
  rcx = (rsp + 0x28);
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((s32)(s16)M16((rsp + 0x28)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0x90)), xmm0);
  _mm_store_ss(MF((rbx + 0x8c)), xmm0);
  rax = (u32)((s32)(s16)M16((rsp + 0x2a)));
  xmm1 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm1 = _mm_cvtepi32_ps(PI(xmm1));
  _mm_store_ss(MF((rbx + 0x98)), xmm1);
  _mm_store_ss(MF((rbx + 0x94)), xmm1);
  rax = (u32)((s32)(s16)M16((rsp + 0x34)));
  xmm0 = IP(_mm_cvtsi32_si128((int)(u32)rax));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  _mm_store_ss(MF((rbx + 0xa0)), xmm0);
  _mm_store_ss(MF((rbx + 0x9c)), xmm0);
L_18015dbc1:;
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b5360, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = (u32)((rdx + 0x40));
  { u64 v_ = LIFT_CALL(ext::FUN_1801be040, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = rax;
  M64((rsp + 0x28)) = (u64)(rax);
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015dbfa;
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_18014a9d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u64)ext::DAT_180674f08;
  M64((rdi)) = (u64)(rax);
  goto L_18015dbfc;
L_18015dbfa:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
L_18015dbfc:;
  M64((rbx + 0xa8)) = (u64)(rdi);
  rdx = M64((rbx + 0x10));
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = M64((rdx + 0xa70));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b1e0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x29u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x60u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x61u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x62u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x30u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x32u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  rdx = (u32)((u32)0x33u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x15u);
  r8 = (u32)((u32)0x320u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x16u);
  r8 = (u32)((u32)0x28du);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x17u);
  r8 = (u32)((u32)0x28eu);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x18u);
  r8 = (u32)((u32)0x321u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x22u);
  r8 = (u32)((u32)0x291u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x23u);
  r8 = (u32)((u32)0x292u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x0u);
  rax = M64((rbx));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x38));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rbx = M64((rsp + 0x58));
  rsp = rsp + (u64)0x40ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015db20)

// FUNCTION: MAIN 0x18015dd40
extern "C" __declspec(safebuffers) void FUN_18015dd40_lbody(LiftRegs *io_, const u64 *q_)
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
  rax = (s64)(s32)M32((rcx + 0x88));
  rbx = rcx;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if (!(cf | zf)) goto L_18015ddcf;
  rcx = ((u64)&__ImageBase);
  rdx = (u32)(M32((rcx + rax * 4 + 0x15dde0 + ((u64)ext::DAT_18015dde0 - (u64)&__ImageBase - 0x15dde0))));
  rdx = rdx + rcx;
  switch ((u32)(rdx - ((u64)&__ImageBase))) { case 0x15dd68: goto L_18015dd68; case 0x15dd7f: goto L_18015dd7f; case 0x15dd96: goto L_18015dd96; case 0x15ddad: goto L_18015ddad; case 0x15ddc4: goto L_18015ddc4; case 0x15ddcf: goto L_18015ddcf; default: LIFT_TRAP(); return; }
L_18015dd68:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015df60, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015dd7f:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015e160, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015dd96:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015e410, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015ddad:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015de30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015ddc4:;
  rcx = M64((rbx + 0x10));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18014a690, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015ddcf:;
  rax = M64((rbx));
  rcx = rbx;
  rsp = rsp + (u64)0x20ull;
  rbx = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(M64((rax + 0x28)), 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
}
LIFT_STUB(FUN_18015dd40)

// FUNCTION: MAIN 0x18015de30
extern "C" __declspec(safebuffers) void FUN_18015de30_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x60ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rbx;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbx + 0xa8));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015debc;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015debc:;
  rax = M64((rbx + 0xa8));
  rdx = (u32)((u32)0x24u);
  rcx = rbx;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4au);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x70)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rsp + 0x48)) = (u64)((u64)0x400ull);
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015df50;
  rax = (u32)((u32)rax ^ (u32)rax);
  rcx = (u32)((u32)rcx | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rax);
  r9 = (u32)((u32)rcx);
  M32((rsp + 0x30)) = (u32)((u32)rax);
  r8 = (u32)((u32)0x84u);
  M32((rsp + 0x28)) = (u32)((u32)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rcx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
L_18015df50:;
  rsp = rsp + (u64)0x60ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015de30)

// FUNCTION: MAIN 0x18015df60
extern "C" __declspec(safebuffers) void FUN_18015df60_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x60ull;
  rbx = rcx;
  rcx = (u32)(M32((rcx + 0x50)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015dfa4;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015df9a;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015df90;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015dfac;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d600, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015dfac;
L_18015df90:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015da50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015dfac;
L_18015df9a:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015dfac;
L_18015dfa4:;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d530, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015dfac:;
  rdx = (u32)((u32)0x4cu);
  M64((rsp + 0x78)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x1000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015e0ba;
  rdx = (u32)((u32)0x4du);
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712f8), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x18)) = (u64)((u64)0x2000ull);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015e0ba;
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  M64((rbp - 0x18)) = (u64)((u64)0x800ull);
  r8 = (u64)ext::DAT_180b6ad20;
  M64((rbp - 0x20)) = (u64)(rdi);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rbp - 0x18));
  { u64 a_ = rax, b_ = M64((u64)ext::DAT_180b6ad28); u64 r_ = (u64)(a_ & b_); zf = r_ == 0; rax = r_; }
  if (!zf) goto L_18015e073;
  { u64 a_ = M64((rbp - 0x10)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015e147;
L_18015e073:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e082;
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)rdi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e147;
L_18015e082:;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)0x3u);
  M32((rbx + 0x50)) = (u32)((u32)rcx);
  goto L_18015e140;
L_18015e0ba:;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x83u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad58;
  M64((rbp - 0x10)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x8)) = (u64)((u64)0x1000ull);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671298), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = M64((rbp - 0x18)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e11f;
  { u64 a_ = M64((rbp - 0x20)), b_ = rdi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e11f;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax + 1);
  goto L_18015e124;
L_18015e11f:;
  rax = (u32)(M32((rbx + 0x50)));
  rax = (u32)((u32)rax - 1);
L_18015e124:;
  M32((rbx + 0x50)) = (u32)((u32)rax);
  { u32 a_ = (u32)rax, b_ = (u32)0x4u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18015e138;
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); sf = (u8)(r_ >> 31); }
  rcx = (u32)((u32)0x3u);
  rax = (u32)(sf ? (u32)rcx : (u32)rax);
  rdi = (u32)((u32)rax);
L_18015e138:;
  M32((rbx + 0x50)) = (u32)((u32)rdi);
  { u32 a_ = (u32)rdi, b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e147;
L_18015e140:;
  M32((rbx + 0x54)) = (u32)((u32)0x1u);
L_18015e147:;
  rdi = M64((rsp + 0x78));
  rbx = M64((rsp + 0x80));
  rsp = rsp + (u64)0x60ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015df60)

// FUNCTION: MAIN 0x18015e160
extern "C" __declspec(safebuffers) void FUN_18015e160_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[448];
  u64 rsp = (u64)frame + 200;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0, r11 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x10)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = rsp;
  rsp = rsp - (u64)0x70ull;
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d440, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e2f3;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e3fb;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x20);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x10);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e25d;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e228;
  M8((rbx + 0xa5)) = (u8)((u8)0x1u);
L_18015e20c:;
  M32((rbx + 0x88)) = (u32)((u32)0x6u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015e228:;
  { u32 a_ = M32((u64)ext::DAT_18079bee0), b_ = (u32)0xffffffffu; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015e20c;
  rcx = M64((rbx + 0xa8));
  M8((rbx + 0x4c)) = (u8)((u8)rdi);
  { u64 v_ = LIFT_CALL(ext::FUN_18014ac30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rbx + 0x88)) = (u32)((u32)0x2u);
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015e25d:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp - 0x30);
  M64((rbp - 0x30)) = (u64)(rdi);
  rcx = (rbp - 0x20);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e3fb;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015e3f5;
L_18015e2f3:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e366;
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x84u);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rbx + 0x4c)), b_ = (u8)rdi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015e3d5;
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015e8d0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015e3d5;
L_18015e366:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp - 0x10);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x10)));
  r9 = (rbp - 0x10);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp - 0x20);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = (u32)((u32)rdi ^ (u32)rdi);
  rdx = (rbp - 0x30);
  rcx = (rbp - 0x20);
  M64((rbp - 0x30)) = (u64)(rdi);
  M64((rbp - 0x28)) = (u64)(rdi);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e3fb;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rdi);
  M32((rsp + 0x30)) = (u32)((u32)rdi);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rdi);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015e3d5:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  M8((rbx + 0x4c)) = (u8)((u8)0x1u);
  rcx = rbx;
  rdx = (u32)((r8 + 0x28));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015e3f5:;
  M32((rbx + 0x88)) = (u32)((u32)rdi);
L_18015e3fb:;
  r11 = (rsp + 0x70);
  rbx = M64((r11 + 0x18));
  rdi = M64((r11 + 0x20));
  rsp = r11;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015e160)

// FUNCTION: MAIN 0x18015e410
extern "C" __declspec(safebuffers) void FUN_18015e410_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[480];
  u64 rsp = (u64)frame + 232;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rdi);
  rsp -= 8; M64(rsp) = rbp;
  rbp = (rsp - 0x57);
  rsp = rsp - (u64)0x90ull;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M8((rcx + 0x4c)) = (u8)((u8)0x1u);
  rdx = (u32)((u32)0x28u);
  rdi = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x24));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x25));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x26));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x27));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)r8 ^ (u32)r8);
  rcx = rdi;
  rdx = (u32)((r8 + 0x70));
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  { u8 a_ = M8((rax + 0x2c)), b_ = (u8)0x0u; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015e4a8;
  xmm1 = _mm_load_ss(MF((rax + 0x20)));
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_180408170, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015e4a8:;
  rax = M64((rdi + 0xa8));
  rdx = (u32)((u32)0x24u);
  rcx = rdi;
  r8 = (u32)(M16((rax + 0x24)));
  { u64 v_ = LIFT_CALL(ext::FUN_180408250, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rdi + 0xa8));
  { u64 v_ = LIFT_CALL(ext::FUN_18014adb0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015e72d;
  rax = M64((rdi + 0xa8));
  M64((rsp + 0xa8)) = (u64)(rbx);
  rcx = (u32)(M32((rax + 0x28)));
  { u32 a_ = (u32)rcx, b_ = (u32)0x2u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e625;
  rdx = (u32)((rcx + 0x4d));
  rcx = (rbp + 0x17);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x4eu);
  rcx = (rbp + 0x27);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x17);
  r8 = (rbp + 0x27);
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_1806712c0), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x37);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x47);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e58b;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x83u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rdi + 0x4c)) = (u8)(M8((rdi + 0x4c)) ^ (u8)0x1u);
  goto L_18015e60c;
L_18015e58b:;
  rdx = (u32)((u32)0x4au);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e6ae;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = M8((rdi + 0x4c)), b_ = (u8)rbx; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  rbx = (rbx & ~0xffull) | (u8)((u8)(!zf));
L_18015e602:;
  rax = M64((rdi + 0xa8));
  M32((rax + 0x38)) = (u32)((u32)rbx);
L_18015e60c:;
  rbx = M64((rsp + 0xa8));
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
L_18015e625:;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015e724;
  rdx = (u32)((rcx + 0x49));
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = (u32)((u32)rbx ^ (u32)rbx);
  rdx = (rbp + 0x7);
  rcx = (rbp + 0x37);
  M64((rbp + 0x7)) = (u64)(rbx);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e6ae;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x84u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((rdi + 0xa8));
  M32((rax + 0x38)) = (u32)((u32)0x1u);
  goto L_18015e60c;
L_18015e6ae:;
  rdx = (u32)((u32)0x4bu);
  rcx = (rbp + 0x47);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rbp + 0x67)));
  r9 = (rbp + 0x47);
  r8 = (u64)ext::DAT_180b6ad20;
  rcx = (rbp + 0x37);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671288), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (rbp + 0x7);
  M64((rbp + 0x7)) = (u64)(rbx);
  rcx = (rbp + 0x37);
  M64((rbp + 0xf)) = (u64)(rbx);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671290), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015e60c;
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x38)) = (u32)((u32)rbx);
  M32((rsp + 0x30)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rbx);
  r8 = (u32)((u32)0x85u);
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015e602;
L_18015e724:;
  M8((rdi + 0x4c)) = (u8)((u8)0x0u);
  goto L_18015e60c;
L_18015e72d:;
  M32((rdi + 0x88)) = (u32)((u32)0x3u);
  rdi = M64((rsp + 0xb0));
  rsp = rsp + (u64)0x90ull;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015e410)

// FUNCTION: MAIN 0x18015e950
extern "C" __declspec(safebuffers) void FUN_18015e950_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm6 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps();
  u8 zf = 0, pf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x18)) = (u64)(rbx);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  _mm_storeu_ps(MF((rsp + 0x20)), xmm6);
  rbx = rcx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015d370, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015e800, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18015ef30, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm6 = _mm_load_ss(MF((u64)ext::DAT_180671c08));
  rcx = (rbx + 0x18);
  xmm3 = xmm6;
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm3 = xmm6;
  rcx = (rbx + 0x18);
  xmm2 = xmm6;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)(M32((u64)ext::DAT_180b6ac20));   // F6: AC20 clock, converted at the cvtsi2ss below
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  rcx = (u32)((rax + rax * 4));
  rax = (u32)((u32)0x6c16c16du);
  rcx = (u32)((u32)rcx + (u32)rcx);
  { u64 p_ = (u64)(u32)rax * (u64)(u32)rcx; rax = (u32)p_; rdx = (u32)(p_ >> 32); }
  rax = (u32)((u32)rcx);
  rax = (u32)((u32)rax - (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 1; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax + (u32)rdx);
  { u32 a_ = (u32)rax; u8 c_ = 8; u32 r_ = (u32)(a_ >> c_); rax = (u32)(r_); }
  rax = (u32)((u32)rax * (u32)0x168u);
  rcx = (u32)((u32)rcx - (u32)rax);
  rax = (u32)((u32)rcx);
  xmm0 = _mm_set_ss(F6LClock(10, 0, 0x168));   // F6: cOptionSoundSetting hover pulse (A3)
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672928)));
  { u64 v_ = LIFT_CALL(ext::FUN_18065d74e, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a40)));
  rcx = (u32)(M32((rbx + 0x50)));
  xmm6 = _mm_loadu_ps(MF((rsp + 0x20)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672a44)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015eab7;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015ea9e;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015ea85;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015eadb;
  rcx = (u32)(M32((rbx + 0x54)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015ea6c;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015eadb;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x33u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x325u);
  goto L_18015eace;
L_18015ea6c:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x32u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x2bfu);
  goto L_18015eace;
L_18015ea85:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x324u);
  goto L_18015eace;
L_18015ea9e:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x323u);
  goto L_18015eace;
L_18015eab7:;
  xmm3 = xmm0;
  rcx = (rbx + 0x18);
  xmm2 = xmm0;
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6f20, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)0x322u);
L_18015eace:;
  rdx = (u32)((u32)0x31u);
  rcx = rbx;
  { u64 v_ = LIFT_CALL(ext::FUN_18040b3a0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015eadb:;
  { u32 a_ = M32((rbx + 0x50)), b_ = (u32)0x3u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rdx = (u32)((u32)0x50u);
  rcx = rbx;
  if (!zf) goto L_18015eb88;
  M64((rsp + 0x40)) = (u64)(rbp);
  r8 = (r8 & ~0xffull) | (u8)((u8)0x1u);
  M64((rsp + 0x48)) = (u64)(rsi);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x54u);
  rcx = (rbx + 0x18);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)((u32)0x56u);
  rcx = (rbx + 0x18);
  rsi = (u32)(M32((rax + 0x38)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rbx + 0x54)), b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbp = (u32)(M32((rax + 0x38)));
  if (!zf) goto L_18015eb4c;
  rax = (u32)(M32((rbx + 0x88)));
  { u32 a_ = (u32)rax, b_ = (u32)rax; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015eb36;
  { u32 a_ = (u32)rax, b_ = (u32)0x6u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015eb4c;
L_18015eb36:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1eu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1eu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
  goto L_18015eb60;
L_18015eb4c:;
  rsi = (u32)((u32)rsi & (u32)0xffffffu);
  rbp = (u32)((u32)rbp & (u32)0xffffffu);
  { u32 a_ = (u32)rsi; u8 n_ = (u8)((u8)0x1fu) & 31; rsi = (u32)(a_ | ((u32)1 << n_)); }
  { u32 a_ = (u32)rbp; u8 n_ = (u8)((u8)0x1fu) & 31; rbp = (u32)(a_ | ((u32)1 << n_)); }
L_18015eb60:;
  r8 = (u32)((u32)rsi);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x54u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (u32)((u32)rbp);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x56u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b6b50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rsi = M64((rsp + 0x48));
  rbp = M64((rsp + 0x40));
  goto L_18015eb90;
L_18015eb88:;
  r8 = (u32)((u32)r8 ^ (u32)r8);
  { u64 v_ = LIFT_CALL(ext::FUN_18040b380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015eb90:;
  xmm0 = _mm_load_ss(MF((rbx + 0x90)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x8c))))); zf = c_ >= 2; pf = c_ == 3; }
  M8((rbx + 0xa4)) = (u8)((u8)0x0u);
  if (pf) goto L_18015ebba;
  if (!zf) goto L_18015ebba;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015ebcf;
L_18015ebba:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x60u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xa4)) = (u8)((u8)0x1u);
L_18015ebcf:;
  xmm0 = _mm_load_ss(MF((rbx + 0x98)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x94))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18015ebf2;
  if (!zf) goto L_18015ebf2;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015ec07;
L_18015ebf2:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x61u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xa4)) = (u8)((u8)0x1u);
L_18015ec07:;
  xmm0 = _mm_load_ss(MF((rbx + 0xa0)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x9c))))); zf = c_ >= 2; pf = c_ == 3; }
  if (pf) goto L_18015ec32;
  if (!zf) goto L_18015ec32;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x51u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x28, 16); rax = v_; xmm0 = lr_.ret; LIFT_RET }
L_18015ec32:;
  r8 = (r8 & ~0xffull) | (u8)((u8)0x52u);
  rcx = (rbx + 0x18);
  rdx = (rdx & ~0xffull) | (u8)((u8)0x62u);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b3650, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M8((rbx + 0xa4)) = (u8)((u8)0x1u);
  rbx = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015e950)

// FUNCTION: MAIN 0x18015ee80
extern "C" __declspec(safebuffers) void FUN_18015ee80_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp = rsp - (u64)0x40ull;
  rax = M64((u64)ext::DAT_1807dc040);
  rax = rax ^ rsp;
  M64((rsp + 0x30)) = (u64)(rax);
  rax = (u32)(M32((rcx + 0x90)));
  rbx = rcx;
  M32((rcx + 0x8c)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0x98)));
  M32((rcx + 0x94)) = (u32)((u32)rax);
  rax = (u32)(M32((rcx + 0xa0)));
  M32((rcx + 0x9c)) = (u32)((u32)rax);
  rcx = (rsp + 0x20);
  { u64 v_ = LIFT_CALL(ext::FUN_180455290, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x8c)))));
  rdx = (rsp + 0x20);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x94)))));
  M16((rsp + 0x22)) = (u16)((u16)rax);
  rax = (u32)((u32)_mm_cvttss_si32(_mm_load_ss(MF((rbx + 0x9c)))));
  M16((rsp + 0x2c)) = (u16)((u16)rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180447980, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((rsp + 0x30));
  rcx = rcx ^ rsp;
  ((void (*)(u64))ext::FUN_18065c8a0)(rcx);
  rsp = rsp + (u64)0x40ull;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015ee80)

// FUNCTION: MAIN 0x18015f000
extern "C" __declspec(safebuffers) void FUN_18015f000_lbody(LiftRegs *io_, const u64 *q_)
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
  rdi = rdx;
  rbx = rcx;
  rdx = (u32)((u32)0x4eu);
  rcx = (rsp + 0x40);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdx = (u32)(M8((rsp + 0x80)));
  r9 = (rsp + 0x40);
  r8 = (u64)ext::DAT_180b6ad00;
  rcx = (rsp + 0x50);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671348), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rax = M64((u64)ext::DAT_180b6ad08);
  rcx = (rsp + 0x50);
  rax = rax & M64((rsp + 0x48));
  M64((rsp + 0x58)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180671338), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = (u32)((u32)rcx ^ (u32)rcx);
  { u8 a_ = (u8)rax, b_ = (u8)rax; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015f0ab;
  M32((rbx + 0x58)) = (u32)(M32((rbx + 0x58)) + F6LN30());   // F6 (R4 Q4): cOptionSoundSetting 30 Hz fade timer +0x58
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x58))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rbx + 0x5c)) = (u32)((u32)rcx);
  xmm1 = _mm_load_ss(MF((rdi)));
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm1 = _mm_sub_ss(xmm1, xmm0);
  xmm0 = _mm_xor_ps(xmm0, xmm0);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(xmm1)); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi)), xmm1);
  if ((cf | zf)) goto L_18015f118;
  M32((rdi)) = (u32)((u32)rcx);
  M32((rbx + 0x58)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18015f0ab:;
  rax = M64((u64)ext::DAT_180b6ad08);
  { u32 a_ = (u32)rax, b_ = (u32)0x8000u; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; rax = (u32)(r_); }
  if (!zf) goto L_18015f0cd;
  { u64 a_ = rcx, b_ = rcx; u64 r_ = (u64)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015f0cd;
  M64((rbx + 0x58)) = (u64)(rcx);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18015f0cd:;
  M32((rbx + 0x5c)) = (u32)(M32((rbx + 0x5c)) + F6LN30());   // F6 (R4 Q4): cOptionSoundSetting 30 Hz fade timer +0x5c
  xmm0 = IP(_mm_cvtsi32_si128((int)M32((rbx + 0x5c))));
  xmm0 = _mm_cvtepi32_ps(PI(xmm0));
  M32((rbx + 0x58)) = (u32)((u32)rcx);
  xmm0 = _mm_div_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671e18)));
  xmm0 = _mm_mul_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180672ed8)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((u64)ext::DAT_180671c08)));
  xmm0 = _mm_add_ss(xmm0, _mm_load_ss(MF((rdi))));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((u64)ext::DAT_180671e20)))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  _mm_store_ss(MF((rdi)), xmm0);
  if ((cf | zf)) goto L_18015f118;
  M32((rdi)) = (u32)((u32)0x42fe0000u);
  M32((rbx + 0x5c)) = (u32)((u32)rcx);
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18015f118:;
  M32((rsp + 0x38)) = (u32)((u32)rcx);
  rax = (u32)((u32)rax | (u32)0xffffffffu);
  M32((rsp + 0x30)) = (u32)((u32)rcx);
  r9 = (u32)((u32)rax);
  M32((rsp + 0x28)) = (u32)((u32)rcx);
  r8 = (u32)((u32)0x83u);
  rcx = (u64)ext::DAT_180b4dff0;
  M16((rsp + 0x20)) = (u16)((u16)rax);
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 v_ = LIFT_CALL(ext::FUN_18044e470, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x70));
  rsp = rsp + (u64)0x60ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015f000)

// FUNCTION: MAIN 0x18015f230
extern "C" __declspec(safebuffers) void FUN_18015f230_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  { u64 a_ = rcx, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f370;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  rax = (rcx + 0x4);
  M64((rsp + 0x28)) = (u64)(rdi);
  r14 = r8;
  r13 = rdx;
  r15 = rcx;
  rdi = rax;
  { u64 a_ = rax, b_ = rdx; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f361;
  M64((rsp + 0x58)) = (u64)(rbx);
  M64((rsp + 0x60)) = (u64)(rbp);
  M64((rsp + 0x68)) = (u64)(rsi);
  rsi = (u32)((u32)0x4u);
  rsi = rsi - rcx;
  M64((rsp + 0x20)) = (u64)(r12);
  M64((rsp + 0x50)) = (u64)(rsi);
L_18015f282:;
  rcx = M64((r14));
  r12 = rdi;
  rbp = (u32)(M32((rdi)));
  rcx = rcx + (u64)0x8ull;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rbx = rax;
  rdx = (u32)(M32((r15)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18015f2cb;
  r8 = (rdi - 0x4);
  rdx = r15;
  r8 = r8 + rsi;
  rcx = (r15 + 0x4);
  { u64 v_ = LIFT_CALL(M64((u64)ext::DAT_180670340), 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((r15)) = (u32)((u32)rbp);
  goto L_18015f340;
L_18015f2cb:;
  rcx = M64((r14));
  rsi = (rdi - 0x4);
  rcx = rcx + (u64)0x8ull;
  rdx = (u32)((u32)rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rbx = rax;
  rdx = (u32)(M32((rsi)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if ((cf | zf)) goto L_18015f337;
L_18015f300:;
  rax = (u32)(M32((rsi)));
  rdx = (u32)((u32)rbp);
  M32((r12)) = (u32)((u32)rax);
  r12 = rsi;
  rcx = M64((r14));
  rsi = rsi - (u64)0x4ull;
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r14));
  rbx = rax;
  rdx = (u32)(M32((rsi)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f300;
L_18015f337:;
  rsi = M64((rsp + 0x50));
  M32((r12)) = (u32)((u32)rbp);
L_18015f340:;
  rdi = rdi + (u64)0x4ull;
  { u64 a_ = rdi, b_ = r13; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015f282;
  r12 = M64((rsp + 0x20));
  rsi = M64((rsp + 0x68));
  rbp = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
L_18015f361:;
  rdi = M64((rsp + 0x28));
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
L_18015f370:;
  LIFT_RET
}
LIFT_STUB(FUN_18015f230)

// FUNCTION: MAIN 0x18015f380
extern "C" __declspec(safebuffers) void FUN_18015f380_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[416];
  u64 rsp = (u64)frame + 168;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x40ull;
  r15 = rdx;
  r13 = r8;
  r15 = r15 - rcx;
  r14 = rcx;
  { u64 a_ = r15; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); r15 = r_; }
  { u64 a_ = r15, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18015f4b8;
  rax = r15;
  M64((rsp + 0x78)) = (u64)(rsi);
  rdx = (u64)((s64)rax >> 63);
  rax = rax - rdx;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rsi = rax;
  { u64 a_ = rax, b_ = rax; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18015f4b3;
  M64((rsp + 0x68)) = (u64)(rbx);
  r8 = (r15 - 0x1);
  M64((rsp + 0x70)) = (u64)(rbp);
  rax = r8;
  rdx = (u64)((s64)rax >> 63);
  M64((rsp + 0x38)) = (u64)(rdi);
  rax = rax - rdx;
  M64((rsp + 0x30)) = (u64)(r12);
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  r12 = rax;
L_18015f3f0:;
  rcx = (u32)(M32((r14 + rsi * 4 - 0x4)));
  rsi = rsi - 1;
  M32((rsp + 0x60)) = (u32)((u32)rcx);
  rbp = rsi;
  rdi = rsi;
  { u64 a_ = rsi, b_ = r12; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_18015f463;
L_18015f410:;
  rcx = M64((r13));
  rdi = (rdi * 2 + 0x2);
  rdx = (u32)(M32((r14 + rdi * 4)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rbx = rax;
  rdx = (u32)(M32((r14 + rdi * 4 - 0x4)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  rax = (rdi - 0x1);
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  rdi = !(cf | zf) ? rax : rdi;
  rax = (u32)(M32((r14 + rdi * 4)));
  M32((r14 + rbp * 4)) = (u32)((u32)rax);
  rbp = rdi;
  { u64 a_ = rdi, b_ = r12; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18015f410;
  r8 = (r15 - 0x1);
L_18015f463:;
  { u64 a_ = rdi, b_ = r12; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015f47a;
  { u8 a_ = (u8)r15, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015f47a;
  rax = (u32)(M32((r14 + r15 * 4 - 0x4)));
  M32((r14 + rbp * 4)) = (u32)((u32)rax);
  rbp = r8;
L_18015f47a:;
  r9 = (rsp + 0x60);
  M64((rsp + 0x20)) = (u64)(r13);
  r8 = rsi;
  rdx = rbp;
  rcx = r14;
  { u64 v_ = LIFT_CALL(ext::FUN_18015fa00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = (r15 - 0x1);
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18015f3f0;
  r12 = M64((rsp + 0x30));
  rdi = M64((rsp + 0x38));
  rbp = M64((rsp + 0x70));
  rbx = M64((rsp + 0x68));
L_18015f4b3:;
  rsi = M64((rsp + 0x78));
L_18015f4b8:;
  rsp = rsp + (u64)0x40ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015f380)

// FUNCTION: MAIN 0x18015f5b0
extern "C" __declspec(safebuffers) void FUN_18015f5b0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[432];
  u64 rsp = (u64)frame + 184;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x20)) = (u64)(rbx);
  M64((rsp + 0x18)) = (u64)(r8);
  M64((rsp + 0x10)) = (u64)(rdx);
  M64((rsp + 0x8)) = (u64)(rcx);
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp -= 8; M64(rsp) = r12;
  rsp -= 8; M64(rsp) = r13;
  rsp -= 8; M64(rsp) = r14;
  rsp -= 8; M64(rsp) = r15;
  rsp = rsp - (u64)0x30ull;
  r14 = rdx;
  rax = r8;
  rax = rax - rdx;
  rbp = r8;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  r8 = r8 + (u64)0xfffffffffffffffcull;
  rdx = (u64)((s64)rax >> 63);
  rcx = r14;
  rax = rax - rdx;
  r13 = r9;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rsi = (r14 + rax * 4);
  rdx = rsi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015f150, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r15 = (rsi + 0x4);
  { u64 a_ = r14, b_ = rsi; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18015f67c;
L_18015f610:;
  rcx = M64((r13));
  r12 = (rsi - 0x4);
  rdx = (u32)(M32((r12)));
  rcx = rcx + (u64)0x8ull;
  rbx = (u32)(M32((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x8ull;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f67c;
  rcx = M64((r13));
  rdx = (u32)(M32((rsi)));
  rcx = rcx + (u64)0x8ull;
  rbx = (u32)(M32((r12)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x8ull;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f67c;
  rsi = r12;
  { u64 a_ = r14, b_ = r12; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015f610;
L_18015f67c:;
  { u64 a_ = r15, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18015f6e8;
L_18015f681:;
  rcx = M64((r13));
  rdx = (u32)(M32((r15)));
  rcx = rcx + (u64)0x8ull;
  rbx = (u32)(M32((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x8ull;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f6e8;
  rcx = M64((r13));
  rdx = (u32)(M32((rsi)));
  rcx = rcx + (u64)0x8ull;
  rbx = (u32)(M32((r15)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x8ull;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f6e8;
  r15 = r15 + (u64)0x4ull;
  { u64 a_ = r15, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015f681;
L_18015f6e8:;
  r14 = r15;
  M64((rsp + 0x20)) = (u64)(r15);
  r12 = rsi;
L_18015f6f3:;
  { u64 a_ = r14, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (!cf) goto L_18015f784;
L_18015f700:;
  rcx = M64((r13));
  rdx = (u32)(M32((rsi)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rbx = rax;
  rdx = (u32)(M32((r14)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f776;
  rcx = M64((r13));
  rdx = (u32)(M32((r14)));
  rcx = rcx + (u64)0x8ull;
  rbx = (u32)(M32((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x8ull;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f77f;
  rax = r15;
  r15 = r15 + (u64)0x4ull;
  { u64 a_ = rax, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f776;
  rcx = (u32)(M32((r15 - 0x4)));
  rax = (u32)(M32((r14)));
  M32((r15 - 0x4)) = (u32)((u32)rax);
  M32((r14)) = (u32)((u32)rcx);
L_18015f776:;
  r14 = r14 + (u64)0x4ull;
  { u64 a_ = r14, b_ = rbp; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015f700;
L_18015f77f:;
  M64((rsp + 0x20)) = (u64)(r14);
L_18015f784:;
  rax = M64((rsp + 0x78));
  { u64 a_ = r12, b_ = rax; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; zf = r_ == 0; }
  if ((cf | zf)) goto L_18015f831;
  rbp = (r12 - 0x4);
  r14 = rax;
L_18015f7a0:;
  rcx = M64((r13));
  rdx = (u32)(M32((rbp)));
  rcx = rcx + (u64)0x8ull;
  rbx = (u32)(M32((rsi)));
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rdx = (u32)((u32)rbx);
  rcx = rcx + (u64)0x8ull;
  rdi = rax;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rdi + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f80f;
  rcx = M64((r13));
  rdx = (u32)(M32((rsi)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rcx = M64((r13));
  rbx = rax;
  rdx = (u32)(M32((rbp)));
  rcx = rcx + (u64)0x8ull;
  { u64 v_ = LIFT_CALL(ext::FUN_1801b4a00, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  xmm0 = _mm_load_ss(MF((rax + 0x20)));
  { int c_ = lift_fcmp(_mm_cvtss_f32(xmm0), _mm_cvtss_f32(_mm_load_ss(MF((rbx + 0x20))))); zf = c_ >= 2; cf = (u8)(c_ & 1); }
  if (!(cf | zf)) goto L_18015f81c;
  rsi = rsi - (u64)0x4ull;
  { u64 a_ = rsi, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f80f;
  rcx = (u32)(M32((rsi)));
  rax = (u32)(M32((rbp)));
  M32((rsi)) = (u32)((u32)rax);
  M32((rbp)) = (u32)((u32)rcx);
L_18015f80f:;
  r12 = r12 - (u64)0x4ull;
  rbp = rbp - (u64)0x4ull;
  { u64 a_ = r14, b_ = r12; u64 r_ = (u64)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015f7a0;
L_18015f81c:;
  rax = M64((rsp + 0x78));
  r14 = M64((rsp + 0x20));
  { u64 a_ = r12, b_ = rax; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  rbp = M64((rsp + 0x80));
L_18015f831:;
  if (!zf) goto L_18015f871;
  { u64 a_ = r14, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f8bf;
  { u64 a_ = r15, b_ = r14; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f84b;
  rcx = (u32)(M32((rsi)));
  rax = (u32)(M32((r15)));
  M32((rsi)) = (u32)((u32)rax);
  M32((r15)) = (u32)((u32)rcx);
L_18015f84b:;
  r8 = r14;
  rdx = rsi;
  r15 = r15 + (u64)0x4ull;
  rsi = rsi + (u64)0x4ull;
  r14 = r14 + (u64)0x4ull;
  M64((rsp + 0x20)) = (u64)(r14);
  rcx = (u32)(M32((rdx)));
  rax = (u32)(M32((r8)));
  M32((rdx)) = (u32)((u32)rax);
  M32((r8)) = (u32)((u32)rcx);
  goto L_18015f6f3;
L_18015f871:;
  r12 = r12 - (u64)0x4ull;
  { u64 a_ = r14, b_ = rbp; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015f8a3;
  rsi = rsi - (u64)0x4ull;
  { u64 a_ = r12, b_ = rsi; u64 r_ = (u64)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015f88f;
  rcx = (u32)(M32((r12)));
  rax = (u32)(M32((rsi)));
  M32((r12)) = (u32)((u32)rax);
  M32((rsi)) = (u32)((u32)rcx);
L_18015f88f:;
  rax = (u32)(M32((r15 - 0x4)));
  r15 = r15 - (u64)0x4ull;
  rcx = (u32)(M32((rsi)));
  M32((rsi)) = (u32)((u32)rax);
  M32((r15)) = (u32)((u32)rcx);
  goto L_18015f6f3;
L_18015f8a3:;
  rcx = (u32)(M32((r14)));
  rax = (u32)(M32((r12)));
  M32((r14)) = (u32)((u32)rax);
  r14 = r14 + (u64)0x4ull;
  M64((rsp + 0x20)) = (u64)(r14);
  M32((r12)) = (u32)((u32)rcx);
  goto L_18015f6f3;
L_18015f8bf:;
  rax = M64((rsp + 0x70));
  rbx = M64((rsp + 0x88));
  M64((rax)) = (u64)(rsi);
  M64((rax + 0x8)) = (u64)(r15);
  rsp = rsp + (u64)0x30ull;
  r15 = M64(rsp); rsp += 8;
  r14 = M64(rsp); rsp += 8;
  r13 = M64(rsp); rsp += 8;
  r12 = M64(rsp); rsp += 8;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015f5b0)

// FUNCTION: MAIN 0x18015fad0
extern "C" __declspec(safebuffers) void FUN_18015fad0_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r14 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbp;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x38ull;
  rax = rdx;
  rbp = r8;
  rax = rax - rcx;
  rdi = rcx;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18015fb5b;
  M64((rsp + 0x58)) = (u64)(rbx);
  rbx = (rdx - 0x4);
  M64((rsp + 0x60)) = (u64)(rsi);
  rsi = (u32)((u32)0x4u);
  M64((rsp + 0x30)) = (u64)(r14);
  rsi = rsi - rcx;
  r14 = rcx;
  { u64 a_ = 0, b_ = r14; u64 r_ = (u64)(0 - b_); r14 = r_; }
  { u64 a_ = rax, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18015fb3a;
L_18015fb14:;
  rax = (u32)(M32((rbx)));
  r8 = (r14 + rbx);
  M32((rsp + 0x50)) = (u32)((u32)rax);
  r9 = (rsp + 0x50);
  rax = (u32)(M32((rdi)));
  rdx = (u32)((u32)rdx ^ (u32)rdx);
  { u64 a_ = r8; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); r8 = r_; }
  rcx = rdi;
  M32((rbx)) = (u32)((u32)rax);
  M64((rsp + 0x20)) = (u64)(rbp);
  { u64 v_ = LIFT_CALL(ext::FUN_18015f8f0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015fb3a:;
  rbx = rbx - (u64)0x4ull;
  rax = (rsi + rbx);
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_18015fb14;
  r14 = M64((rsp + 0x30));
  rsi = M64((rsp + 0x60));
  rbx = M64((rsp + 0x58));
L_18015fb5b:;
  rsp = rsp + (u64)0x38ull;
  rdi = M64(rsp); rsp += 8;
  rbp = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015fad0)

// FUNCTION: MAIN 0x18015fb70
extern "C" __declspec(safebuffers) void FUN_18015fb70_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[384];
  u64 rsp = (u64)frame + 136;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0, r10 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  M64((rsp + 0x8)) = (u64)(rbx);
  M64((rsp + 0x10)) = (u64)(rbp);
  M64((rsp + 0x18)) = (u64)(rsi);
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  rax = rdx;
  rbp = r9;
  rax = rax - rcx;
  rsi = r8;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rbx = rdx;
  rdi = rcx;
  { u64 a_ = rax, b_ = (u64)0x20ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18015fc35;
L_18015fba4:;
  { u64 a_ = rsi, b_ = rsi; u64 r_ = (u64)(a_ & b_); of = 0; zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18015fc5e;
  r9 = rbp;
  rcx = (rsp + 0x20);
  r8 = rbx;
  rdx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015f5b0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r10 = M64((rsp + 0x28));
  rax = rsi;
  rdx = (u64)((s64)rax >> 63);
  rcx = rbx;
  rax = rax - rdx;
  rcx = rcx - r10;
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rcx = rcx & (u64)0xfffffffffffffffcull;
  rsi = rax;
  r9 = rbp;
  rdx = (u64)((s64)rax >> 63);
  rax = rax - rdx;
  rdx = M64((rsp + 0x20));
  { u64 a_ = rax; u8 c_ = 1; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  rsi = rsi + rax;
  rax = rdx;
  rax = rax - rdi;
  r8 = rsi;
  rax = rax & (u64)0xfffffffffffffffcull;
  { u64 a_ = rax, b_ = rcx; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_18015fc11;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015fb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rdi = M64((rsp + 0x28));
  goto L_18015fc21;
L_18015fc11:;
  rdx = rbx;
  rcx = r10;
  { u64 v_ = LIFT_CALL(ext::FUN_18015fb70, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  rbx = M64((rsp + 0x20));
L_18015fc21:;
  rax = rbx;
  rax = rax - rdi;
  { u64 a_ = rax; u8 c_ = 2; u64 r_ = (u64)((s64)a_ >> c_); rax = r_; }
  { u64 a_ = rax, b_ = (u64)0x20ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((!zf & (sf == of))) goto L_18015fba4;
L_18015fc35:;
  { u64 a_ = rax, b_ = (u64)0x2ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf != of)) goto L_18015fc49;
  r8 = rbp;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015f230, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015fc49:;
  rbx = M64((rsp + 0x40));
  rbp = M64((rsp + 0x48));
  rsi = M64((rsp + 0x50));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
L_18015fc5e:;
  { u64 a_ = rax, b_ = (u64)0x20ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); zf = r_ == 0; sf = (u8)(r_ >> 63); }
  if ((zf | (sf != of))) goto L_18015fc35;
  r8 = rbp;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015f380, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  r8 = rbp;
  rdx = rbx;
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015fad0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  goto L_18015fc49;
}
LIFT_STUB(FUN_18015fb70)

// FUNCTION: MAIN 0x18015fcf0
extern "C" __declspec(safebuffers) void FUN_18015fcf0_lbody(LiftRegs *io_, const u64 *q_)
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
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  M64((rsp + 0x40)) = (u64)(rbx);
  rbx = (u32)((u32)rdx);
  rdi = rcx;
  rax = (u64)ext::DAT_1806753a8;
  M64((rcx)) = (u64)(rax);
  { u64 v_ = LIFT_CALL(ext::FUN_180162730, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u8 a_ = (u8)rbx, b_ = (u8)0x1u; u8 r_ = (u8)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015fd2c;
  rdx = (u32)((u32)0x160u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_1801be100, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015fd2c:;
  rax = rdi;
  rbx = M64((rsp + 0x40));
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015fcf0)

// FUNCTION: MAIN 0x18015fd40
extern "C" __declspec(safebuffers) void FUN_18015fd40_lbody(LiftRegs *io_, const u64 *q_)
{
  __declspec(align(16)) u8 frame[400];
  u64 rsp = (u64)frame + 152;
  u64 rax = 0, rcx = 0, rdx = 0, rbx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
  __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps();
  u8 cf = 0, zf = 0, sf = 0, of = 0;
  rcx = io_->g[0]; rdx = io_->g[1]; r8 = io_->g[2]; r9 = io_->g[3]; xmm0 = io_->x[0]; xmm1 = io_->x[1]; xmm2 = io_->x[2]; xmm3 = io_->x[3]; rax = io_->a;
  for (int k_ = -4; k_ < 16; ++k_) M64(rsp + 0x28 + 8 * k_) = q_[k_];
  LiftRegs lr_;
  rsp -= 8; M64(rsp) = rbx;
  rsp -= 8; M64(rsp) = rsi;
  rsp -= 8; M64(rsp) = rdi;
  rsp = rsp - (u64)0x30ull;
  M64((rsp + 0x20)) = (u64)((u64)0xfffffffffffffffeull);
  rdi = rcx;
  rsi = (u32)((u32)rsi ^ (u32)rsi);
  M32((rsp + 0x50)) = (u32)((u32)rsi);
  { u8 a_ = M8((rcx + 0x150)), b_ = (u8)rsi; u8 r_ = (u8)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015fef3;
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015fef3;
  rcx = (u32)(M32((rdi + 0x154)));
  { u32 a_ = (u32)rcx, b_ = (u32)rcx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015feda;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015fe89;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; rcx = (u32)(r_); }
  if (zf) goto L_18015fdf5;
  { u32 a_ = (u32)rcx, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (!zf) goto L_18015fef3;
  M32((rdi + 0x15c)) = (u32)(M32((rdi + 0x15c)) + 1);
  { u32 a_ = M32((rdi + 0x15c)), b_ = (u32)0x528u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015fef3;
  M32((rdi + 0x15c)) = (u32)((u32)rsi);
  M32((rdi + 0x158)) = (u32)(M32((rdi + 0x158)) + 1);
  rax = (u32)(M32((rdi + 0x158)));
  { u32 a_ = (u32)rax, b_ = (u32)0x8u; u32 r_ = (u32)(a_ - b_); cf = a_ < b_; }
  if (cf) goto L_18015feb8;
  M32((rdi + 0x158)) = (u32)((u32)rsi);
  rdx = (u32)((u32)rcx);
  rcx = (u64)ext::DAT_180b4e678;
  { u64 v_ = LIFT_CALL(ext::FUN_180454680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x154)) = (u32)((u32)rsi);
  goto L_18015fef3;
L_18015fdf5:;
  rdx = (rsp + 0x58);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ac10, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rsp + 0x50)) = (u32)((u32)0x2u);
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015fe2c;
  rdx = (rsp + 0x60);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ac80, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)0x0u; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  rbx = (u32)((u32)rsi);
  if (zf) goto L_18015fe31;
L_18015fe2c:;
  rbx = (u32)((u32)0x1u);
L_18015fe31:;
  M32((rsp + 0x50)) = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ab90, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = (u32)rax, b_ = (u32)0x1u; u32 r_ = (u32)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 31); sf = (u8)(r_ >> 31); }
  if ((sf == of)) goto L_18015fe4a;
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (zf) goto L_18015fe87;
L_18015fe4a:;
  M32((rdi + 0x154)) = (u32)((u32)0x3u);
  { u32 a_ = (u32)rbx, b_ = (u32)rbx; u32 r_ = (u32)(a_ & b_); zf = r_ == 0; }
  if (!zf) goto L_18015fe74;
  xmm1 = _mm_load_ss(MF((u64)ext::DAT_1806753e4));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044adc0, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x15c)) = (u32)((u32)rsi);
  goto L_18015fe87;
L_18015fe74:;
  M32((rdi + 0x15c)) = (u32)((u32)0x528u);
  rcx = rdi;
  { u64 v_ = LIFT_CALL(ext::FUN_18015fd40, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
L_18015fe87:;
  goto L_18015fef3;
L_18015fe89:;
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454210, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u64 a_ = rax, b_ = (u64)0x2774ull; u64 r_ = (u64)(a_ - b_); of = (u8)(((a_ ^ b_) & (a_ ^ r_)) >> 63); sf = (u8)(r_ >> 63); }
  if ((sf == of)) goto L_18015feb2;
  rdx = (rsp + 0x50);
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454320, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  { u32 a_ = M32((rax)), b_ = (u32)rsi; u32 r_ = (u32)(a_ - b_); zf = r_ == 0; }
  if (zf) goto L_18015fef3;
L_18015feb2:;
  rax = (u32)(M32((rdi + 0x158)));
L_18015feb8:;
  rcx = (u64)ext::DAT_1806752e0;
  rdx = (u32)(M32((rcx + rax * 4)));
  rcx = (u64)ext::DAT_180b4dff0;
  { u64 v_ = LIFT_CALL(ext::FUN_18044ad50, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x154)) = (u32)((u32)0x2u);
  goto L_18015fef3;
L_18015feda:;
  rbx = (u32)((u32)0x1u);
  rdx = (u32)((u32)rbx);
  rcx = (u64)ext::DAT_180b4e850;
  { u64 v_ = LIFT_CALL(ext::FUN_180454680, 0x20, 16); rax = v_; xmm0 = lr_.ret; }
  M32((rdi + 0x154)) = (u32)((u32)rbx);
L_18015fef3:;
  rsp = rsp + (u64)0x30ull;
  rdi = M64(rsp); rsp += 8;
  rsi = M64(rsp); rsp += 8;
  rbx = M64(rsp); rsp += 8;
  LIFT_RET
}
LIFT_STUB(FUN_18015fd40)
