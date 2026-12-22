// The game's per-frame step (FUN_1804ba500): every game system's update in a fixed order. Normal frames run the
// whole list (input, sound, menus, camera, collision, sets, the scene objects FUN_1804ba9e0, the Celestial Brush
// FUN_18016c7e0, effects, ...). While the game is stopped (FUN_18048ae30, modes 9/10 of the same state, or game flag
// 140) it clears flag 143 and runs a short list: menus, the scene objects, the brush and the effect steps.
// TODO(names): every callee keeps its address name.
//
// F6: the brush system stays at 60 Hz (gated at 30 Hz it flickered its screen shadow and missed taps:
// it draws and reads input in its own step). It publishes a "technique just completed" mask (brush + 0x110) that
// lives for one brush step and is read by the objects that wait for a technique (rejuvenation of the River of the
// Heavens); the scene objects on the 30 Hz fallback run every second tick, so during their pass the mask holds the
// completions of the last two brush steps (F6ObjectsStep).
#include "game/GameFlags.h"
#include "wk/Math.h"
#include "wk/OS.h"

using wk::math::cVec;

extern int g_unk_180B6C4B4;
extern int g_unk_180B6C47C;
extern int g_unk_180B6C4A4;
extern int g_unk_18089BAF4;
extern int g_unk_180B4EC88;
extern unsigned char g_unk_180B4EC8D;
extern void* g_unk_1807AA148;
extern void* g_unk_1807A9C10;
extern void* g_unk_1807A9C50;
extern void* g_unk_1807AD6A8;
extern void* g_unk_1807A9D30;
extern void* g_unk_1807A9E10;
extern void* g_unk_1807A9C20;
extern void* g_unk_1807A8CB0;
extern void* g_unk_18079BEF8;
extern void* g_unk_180B6B308;
extern void* g_unk_1807A90B8;
extern void* g_unk_1807AA0A0;
extern void* g_unk_1807A9040;
extern cVec g_unk_180B65F80;
extern cVec g_unk_180B65F90;
extern cVec g_unk_180B65FA0;
extern cVec g_unk_180B65FB0;
extern unsigned char g_unk_180B6A9B0[];
extern unsigned char g_unk_180B65ED0[];
extern unsigned char g_unk_180B65BC0[];
extern unsigned char g_unk_180B661E0[];
extern unsigned char g_unk_1809C2190[];
extern unsigned char g_unk_1809C1E40[];
extern unsigned char g_unk_180B66800[];
extern unsigned char g_unk_1809C5250[];
extern unsigned char g_unk_180B699B0[];
extern unsigned char g_unk_180B65A70[];
extern unsigned char g_unk_1809C1F50[];
extern unsigned char g_unk_1809C1D30[];
extern unsigned char g_unk_1808909C0[];
extern unsigned char g_unk_1809C8970[];
extern unsigned char g_unk_180B65E60[];
extern unsigned char g_unk_180B1E100[];
extern unsigned char g_unk_180B4DFF0[];
extern unsigned char g_unk_180799B00[];
extern unsigned char g_unk_180899FB0[];
extern unsigned char g_unk_18089BAD0[];
extern unsigned char g_unk_1809C5230[];

bool FUN_18048ae30(void* state);
bool FUN_18048ae50(void* state, int mode);
void FUN_18014a360(int id);
void FUN_1804381b0(void* p);
void FUN_1804af770(void* p);
void FUN_18043bf40(void* p);
void FUN_1804a9820(void* p);
void FUN_18043f610(void* p);
void FUN_1804426f0(void* p);
void FUN_1804396f0(void* p);
void FUN_18048be20(void* p);
void FUN_1803f3f70(void* p);
void FUN_1801c91d0(void* p);
void FUN_180467ca0(void* p);
void FUN_180475c70(void* p);
unsigned char* FUN_1802dbac0();
void FUN_18023b9f0(void* p);
void FUN_180210000(void* p);
void FUN_18049dc70(void* p);
void FUN_1803134a0(void* p);
void FUN_1804aeb70(void* p);
void FUN_18045a210(void* p);
void* FUN_180165a30();
void FUN_180165ac0(void* p);
void FUN_18023ae60(void* p);
void FUN_180206480(void* p);
void FUN_180464380();
void FUN_180376400();
void FUN_1804ba9e0();
void FUN_180490190(void* p);
void FUN_1804ba990();
void FUN_18016c7e0(void* brush);
void FUN_180413cc0(void* p);
void FUN_1803d3400(void* p);
void FUN_1804893c0(void* p);
void FUN_1803f3a10(void* p);
void FUN_1801c8c90(void* p);
void FUN_180457b40(void* p);
void FUN_180403d50(void* p);
void FUN_180149f50(void* p);
void FUN_1804baad0();
void FUN_1804bad30();
void FUN_1804486d0(void* p);
void FUN_1801898e0(void* p);
void FUN_180446f70(void* p);
void FUN_180193e70();
void FUN_18018e430();
void FUN_180194010();
void FUN_18018e590();
void FUN_180193cb0();
void FUN_18018e1a0();
void FUN_1804487a0(void* p);

#ifdef OPENKAMI_F6_D6
#include "game/F6.h"

// the brush's "completed this step" masks of the last two brush steps
static unsigned __int64 s_brushDone[2];

// The brush keeps a completed technique active for a countdown in brush steps (+0x128[i], from +0x124): bit i of
// +0x108, its data +0x630[i]/+0x730[i] and the current technique +0x118, cleared when the count reaches 0. At 60 Hz
// that window must last 30 Hz frames, or it expires on the tick the fallback objects skip (rejuvenation saw the
// "done" mask with the technique already cleared). So on the ticks between 30 Hz instants the countdown is undone.
struct F6BrushTimers {
  unsigned __int64 active;
  int current;
  int count[64];
  int data630[64];
  int data730[64];
};

static void F6BrushSave(F6BrushTimers& t)
{
  unsigned char* b = g_unk_1808909C0;
  t.active = *(unsigned __int64*)(b + 0x108);
  t.current = *(int*)(b + 0x118);
  for (int i = 0; i < 64; i++) {
    t.count[i] = ((int*)(b + 0x128))[i];
    t.data630[i] = ((int*)(b + 0x630))[i];
    t.data730[i] = ((int*)(b + 0x730))[i];
  }
}

static void F6BrushUndoCountdown(const F6BrushTimers& t)
{
  unsigned char* b = g_unk_1808909C0;
  int* count = (int*)(b + 0x128);
  bool restoredCurrent = false;
  for (int i = 0; i < 64; i++) {
    if (t.count[i] <= 0 || count[i] != t.count[i] - 1)
      continue;   // not counting, or set anew by this step
    count[i] = t.count[i];
    if (t.count[i] == 1) {   // expired by this step: bring the technique back
      unsigned __int64 bit = 1ull << i;
      if ((t.active & bit) != 0) {
        *(unsigned __int64*)(b + 0x108) |= bit;
        ((int*)(b + 0x630))[i] = t.data630[i];
        ((int*)(b + 0x730))[i] = t.data730[i];
        if (t.current == i)
          restoredCurrent = true;
      }
    }
  }
  if (restoredCurrent && *(int*)(b + 0x118) == 0)
    *(int*)(b + 0x118) = t.current;
}

static void F6BrushStep()
{
  bool between = F6Is60() && !F6Tick30();
  F6BrushTimers timers;
  if (between)
    F6BrushSave(timers);
  FUN_18016c7e0(g_unk_1808909C0);
  if (between)
    F6BrushUndoCountdown(timers);
  s_brushDone[1] = s_brushDone[0];
  s_brushDone[0] = *(unsigned __int64*)(g_unk_1808909C0 + 0x110);
}

// the scene objects; on a 30 Hz tick at 60 Hz the fallback objects also see the previous brush step's completions
static void F6ObjectsStep()
{
  unsigned __int64* done = (unsigned __int64*)(g_unk_1808909C0 + 0x110);
  if (F6Is60() && F6Tick30()) {
    unsigned __int64 now = *done;
    *done = now | s_brushDone[1];
    FUN_1804ba9e0();
    *done = now;
  } else {
    FUN_1804ba9e0();
  }
}
#define BRUSH_STEP() F6BrushStep()
#define OBJECTS_STEP() F6ObjectsStep()
#else
#define BRUSH_STEP() FUN_18016c7e0(g_unk_1808909C0)
#define OBJECTS_STEP() FUN_1804ba9e0()
#endif

void FUN_1804ba500();  // lifted (src/main/lifted); hand-written: src/candidates/main
