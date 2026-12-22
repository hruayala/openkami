// Where OpenKami keeps saves, settings and trophies. OpenKami's own code, no
// addresses: m2::GetLocalUserDataRootDirectory() (src/kernel/m2/Platform.cpp) calls ResolveRoot() once.
#pragma once

#include <stddef.h>

namespace m2 {
namespace userdata {

enum RootKind { kPortable = 1, kStandard = 2 };

// Chooses the root: "<exeDir>/user" when <exeDir>/portable.txt exists and <exeDir>/user can be created and written,
// otherwise "<appData>/OpenKami" ("<appData>/openkami" when appData is a POSIX path, i.e. under the Linux loader).
// Creates the chosen folder. root gets forward slashes and no trailing slash; why gets the reason in one line.
RootKind SelectRoot(char* root, size_t rootSize, const char* exeDir, const char* appData, char* why, size_t whySize);

// One-time copy into root, never overwriting and never moving or deleting anything: "<appData>/OKAMI HD" (the
// original's settings, saves/OKAMI, trophies.txt; the whole tree), then the interim layer's
// "<appData>/OpenKami/saves/<numeric id>/*" into "<root>/saves/OKAMI/". Writes "<root>/migrated.txt" last.
// Returns the number of files copied, or -1 when migrated.txt already exists (nothing is looked at).
int Migrate(const char* root, const char* appData);

// The process's root: SelectRoot() with the executable's folder and CSIDL_APPDATA, then Migrate(); logs the choice.
void ResolveRoot(char* root, size_t rootSize);

} // namespace userdata
} // namespace m2
