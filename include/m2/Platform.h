// m2 platform helpers (flower_kernel.dll).
#pragma once

#include "flower_api.h"

namespace m2 {

namespace sync { class SyncObject; }

KERNEL_API int GetDiskFreeSpaceKB();
KERNEL_API const char* GetLocalUserDataRootDirectory();
KERNEL_API const char* GetSaveDataRootDirectory();
KERNEL_API sync::SyncObject* GetPlatformSyncObjectAddress();
KERNEL_API bool IsPs2DispMode();
KERNEL_API void SetPs2DispMode(bool enable);

// Local settings (OpenKami; the original asked an online store): the game language, OPENKAMI_LANGUAGE (japanese /
// english / french / german, default english); the Japanese release's sales market, OPENKAMI_MARKET=jp.
const char* GetGameLanguage();
bool IsJapaneseMarket();

} // namespace m2
