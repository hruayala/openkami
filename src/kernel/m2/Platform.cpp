// m2 platform helpers and the flower_kernel.dll entry point.
#include <windows.h>
#include <shlobj.h>
#include <string.h>

#include "m2/Platform.h"
#include "m2/UserData.h"
#include "m2/sync/SyncObject.h"
#ifdef OPENKAMI_REPLAY
#include "openkami/Replay.h"
#endif

int kernelInitialize(unsigned __int64 argc, const char* root);
int kernelFinalize();

// GLOBAL: KERNEL 0x180122ef0
HINSTANCE g_hKernelInstance;
// GLOBAL: KERNEL 0x180122ef8
// Dynamic initializer (.text$di) and atexit destructor (end of .text):
// FUNCTION: KERNEL 0x180005ef0 ??__Es_platformSync@@YAXXZ
// FUNCTION: KERNEL 0x18004cc40 ??__Fs_platformSync@@YAXXZ
static m2::sync::SpinLockObject s_platformSync;
// GLOBAL: KERNEL 0x180122f10
static char s_localUserDataRoot[MAX_PATH];
// GLOBAL: KERNEL 0x18011b35c
static bool s_ps2DispMode = true;

namespace m2 {

// Free space (KiB, clamped to INT_MAX) of the drive holding the working directory.
// FUNCTION: KERNEL 0x180016330
int GetDiskFreeSpaceKB()
{
    char path[MAX_PATH];
    memset(path, 0, sizeof(path));
    strcpy_s(path, sizeof(path), ".");
    for (int i = 0; i < MAX_PATH - 1; i++) {
        if (path[i] == '/') {
            path[i + 1] = '\0';
            break;
        }
    }
    ULARGE_INTEGER freeBytes;
    ULARGE_INTEGER totalBytes;
    ULARGE_INTEGER totalFreeBytes;
    GetDiskFreeSpaceExA(path, &freeBytes, &totalBytes, &totalFreeBytes);
    unsigned __int64 kb = freeBytes.QuadPart >> 10;
    if (kb > 0x7FFFFFFF)
        return 0x7FFFFFFF;
    return (int)kb;
}

// The original: "%APPDATA%/OKAMI HD" with forward slashes. OpenKami: "<exe folder>/user" in portable mode, else
// "%APPDATA%/OpenKami" ($XDG_DATA_HOME/openkami on Linux), with a one-time copy of the older folders
// (m2::userdata, src/kernel/m2/UserData.cpp).
// NONMATCHING: product change, the body calls m2::userdata::ResolveRoot() instead of SHGetSpecialFolderPathA.
// FUNCTION: KERNEL 0x180016420
const char* GetLocalUserDataRootDirectory()
{
    if (s_localUserDataRoot[0] != '\0')
        return s_localUserDataRoot;
    char* root = s_localUserDataRoot;
#ifdef OPENKAMI_REPLAY
    // H2 harness: test runs keep their settings (keybinding.json, okami_cnf.ini, ...) in a folder of their own
    // (tools/probe/framestep.py seeds it), so runs neither depend on nor change the user's data folder.
    const DWORD length = GetEnvironmentVariableA("OPENKAMI_REPLAY_USERDATA", root, MAX_PATH);
    if (length != 0 && length < MAX_PATH) {
        for (char* p = root; *p != '\0'; p++) {
            if (*p == '\\')
                *p = '/';
        }
        return root;
    }
#endif
    userdata::ResolveRoot(root, MAX_PATH);
    return root;
}

// FUNCTION: KERNEL 0x1800164c0
const char* GetSaveDataRootDirectory()
{
    return ".";
}

// FUNCTION: KERNEL 0x1800164d0
sync::SyncObject* GetPlatformSyncObjectAddress()
{
    return &s_platformSync;
}

// FUNCTION: KERNEL 0x1800164e0
bool IsPs2DispMode()
{
    return s_ps2DispMode;
}

// FUNCTION: KERNEL 0x1800164f0
void SetPs2DispMode(bool enable)
{
    s_ps2DispMode = enable;
}

} // namespace m2

// FUNCTION: KERNEL 0x180016500
BOOL APIENTRY DllMain(HMODULE hModule, DWORD reason, LPVOID reserved)
{
    switch (reason) {
    case DLL_PROCESS_ATTACH:
        g_hKernelInstance = hModule;
        kernelInitialize(1, m2::GetSaveDataRootDirectory());
#ifdef OPENKAMI_REPLAY
        openkami::replay::ProcessAttach();
#endif
        return TRUE;
    case DLL_PROCESS_DETACH:
        kernelFinalize();
        break;
    }
    return TRUE;
}
