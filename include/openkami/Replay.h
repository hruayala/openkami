// SPDX-License-Identifier: GPL-3.0-or-later
// H2 test harness: deterministic input record/replay and a per-frame game state log, compiled only into the
// OPENKAMI_REPLAY variant of our kernel (tools/hybrid/replay_kernel.py -> build/replay/flower_kernel.dll). The matching
// build never defines OPENKAMI_REPLAY, so the hooks in the kernel sources compile to nothing there.
//
// Controlled by environment variables read on the first input frame:
//   OPENKAMI_REPLAY_MODE  = record | replay   (anything else: off)
//   OPENKAMI_REPLAY_FILE  = input recording (written in record mode, read in replay mode)
//   OPENKAMI_REPLAY_LOG   = per-frame state log (CSV, written in both modes)
// An input frame is one ControllerManager::Update call (main.dll calls it once per game frame, 0x180187f55).
#pragma once

#ifdef OPENKAMI_REPLAY

namespace openkami {
namespace replay {

enum InputKind {
    REPLAY_KEYBOARD = 1,     // DIKeyboardDevice: 256-byte DirectInput key state
    REPLAY_MOUSE = 2,        // DIMouseDevice: DIMOUSESTATE2
    REPLAY_XINPUT = 3,       // XInputDevice: XINPUT_STATE (index = user index)
    REPLAY_JOYPAD = 4,       // DIJoypadDevice: DIJOYSTATE2 (index = device uid)
};

// flower_kernel.dll's DLL_PROCESS_ATTACH (main.dll is mapped and bound by then): hooks that must be in place before
// main.dll initialises (OPENKAMI_REPLAY_NO_AUDIO=1: main.dll cannot create the WASAPI device enumerator, so CRI runs
// without an audio device).
void ProcessAttach();
// Start of an input frame: logs the game state and makes deltaTime deterministic (frame step / 60 s).
void BeginFrame(float& deltaTime, int frame);
// True while replaying: devices take their state from the recording instead of polling the hardware.
bool IsReplaying();
// wk::OSCreateThread: the harness notes main.dll's save-data workers (their jobs are waited for at a frame start).
void ThreadCreated(const void* func, void* param);
// After a device read its state (or instead of reading it, when replaying): records `data` or replaces it.
// Returns false when the replay has no state for this device in this frame (the data is then zeroed).
bool Input(InputKind kind, int index, void* data, unsigned int size);
// Virtual clock for main.dll (called by wk::OSGetTick / wk::OSGetTime with their return address). While recording or
// replaying, calls from main.dll on the main thread get a clock that advances by the frame step (1/60 s units) at each
// input frame plus 1 microsecond per call, so timers driven by it are frame-deterministic and polling loops still end.
// Returns false (use the real clock) for other callers or when the harness is off.
bool VirtualTick(const void* returnAddress, unsigned __int64& tick);
bool VirtualTime(const void* returnAddress, unsigned __int64& microseconds);

} // namespace replay
} // namespace openkami

#endif
