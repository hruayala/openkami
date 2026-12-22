// flower_kernel.dll start-up/shutdown and its default heap.
#include "hx/File.h"
#include "m2/System.h"
#include "m2/system/ConfigManager.h"
#include "wk/OS.h"
#include "wk/mem/Heap.h"

namespace wk {
namespace mem {

// GLOBAL: KERNEL 0x180126c18
cHeap* MemDefaultHeapPtr;

// FUNCTION: KERNEL 0x180012430
void MemSetDefaultHeap(cHeap& heap)
{
    MemDefaultHeapPtr = &heap;
}

} // namespace mem
} // namespace wk

namespace hx {

// FUNCTION: KERNEL 0x180012420
const char* GetPathFileRoot()
{
    return File::getPathRoot();
}

} // namespace hx

// Inline members emitted here first (this is the first object that includes these headers):
// FUNCTION: KERNEL 0x1800122b0 ??_EcHeap@mem@wk@@UEAAPEAXI@Z
// FUNCTION: KERNEL 0x180012380 ??0cHeap@mem@wk@@QEAA@XZ
// FUNCTION: KERNEL 0x1800123f0 ??0cHeapCommon@mem@wk@@QEAA@W4eType@012@@Z
// FUNCTION: KERNEL 0x180012400 wk::mem::cHeap::~cHeap
// FUNCTION: KERNEL 0x180012440 hx::KernelSingletonObject<m2::system::ConfigManager>::getSingletonInstance
// FUNCTION: KERNEL 0x1800124f0 hx::KernelSingletonObject<m2::input::ControllerManager>::getSingletonInstance

static const unsigned __int64 KERNEL_HEAP_SIZE = 0x4000000; // 64 MiB

// GLOBAL: KERNEL 0x18011b130
// Dynamic initializer (.text$di) and atexit destructor (end of .text):
// FUNCTION: KERNEL 0x180005e10 ??__Es_kernelHeap@@YAXXZ
// FUNCTION: KERNEL 0x18004cc00 ??__Fs_kernelHeap@@YAXXZ
static wk::mem::cHeap s_kernelHeap;

// Names of the two functions below are unknown (they sort after getSingletonInstance in the object).
// FUNCTION: KERNEL 0x1800125a0
int kernelFinalize()
{
    m2::input::ControllerManager::getSingletonInstance()->Finalize();
    OSFinalize();
    s_kernelHeap.destroy();
    return 0;
}

// FUNCTION: KERNEL 0x1800125e0
int kernelInitialize(unsigned __int64 argc, const char* root)
{
    s_kernelHeap.createHeap(KERNEL_HEAP_SIZE, NULL, (wk::mem::M2MemoryProtection)2);
    wk::mem::MemDefaultHeapPtr = &s_kernelHeap;
    if (argc != 0 && root != NULL)
        hx::File::setPathRoot(root);
    OSInitialize();
    m2::system::ConfigManager::getSingletonInstance()->Initialize();
    m2::input::ControllerManager::getSingletonInstance()->Initialize();
    return 0;
}
