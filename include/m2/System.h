// m2 PC-port system classes of flower_kernel.dll, plus the main.dll entry points the launcher calls.
// main.dll's own m2 classes (SystemConfig, WindowControl, ...) have their own headers: the kernel never
// saw them, and including them in kernel objects changes the order MSVC emits static data in.
#pragma once

#if defined(__linux__)
#include "linux_win_types.h"
#else
#include <windows.h>
#include <d3d11.h>
#endif

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/Size.h"
#include "hx/render/Format.h"
#include "hx/render/Types.h"
#include "m2/render/Context.h"
#include "m2/render/Device.h"
#include "m2/render/RenderBase.h"
#include "m2/render/Sampler.h"
#include "m2/render/SwapChain.h"
#include "m2/input/ControllerManager.h"
#include "m2/input/InputDevice.h"
#include "m2/system/Render.h"


// main.dll game entry points (flower_*), called by the launcher.
MAIN_API void MemSystemInitialize(int mode);
MAIN_API bool flower_startup(bool flag);
MAIN_API bool flower_tick();
MAIN_API void flower_shutdown();
MAIN_API void flower_set_update_message_function(bool (*func)(void*), void* param);
