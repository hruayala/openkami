#include <stdio.h>
#include <string.h>
#include <windows.h>

#include "m2/Platform.h"
#include "m2/system/ConfigManager.h"

namespace m2 {
namespace system {

// FUNCTION: KERNEL 0x18001ec90 ??0?$KernelSingletonObject@VConfigManager@system@m2@@@hx@@QEAA@XZ

// FUNCTION: KERNEL 0x18001ecb0
ConfigManager::ConfigManager()
{
}

// FUNCTION: KERNEL 0x18001ecd0
ConfigManager::~ConfigManager()
{
}

// FUNCTION: KERNEL 0x18001ece0
void ConfigManager::Finalize()
{
}

// FUNCTION: KERNEL 0x18001ecf0
unsigned int ConfigManager::GetValueInt(const wchar_t* key, unsigned int defaultValue)
{
    return GetPrivateProfileIntW(m_section, key, defaultValue, m_path);
}

// FUNCTION: KERNEL 0x18001ed10
bool ConfigManager::GetValueString(const wchar_t* key, const wchar_t* defaultValue, wchar_t* value, unsigned int size)
{
    return GetPrivateProfileStringW(m_section, key, defaultValue, value, size, m_path) != 0;
}

// FUNCTION: KERNEL 0x18001ed50
void ConfigManager::Initialize()
{
    memset(m_section, 0, sizeof(m_section));
    memset(m_path, 0, sizeof(m_path));
    const char* root = GetLocalUserDataRootDirectory();
    // The output size is passed in bytes, not characters.
    MultiByteToWideChar(CP_ACP, 0, root, (int)strlen(root), m_path, sizeof(m_path));
    wcscat_s(m_path, 0x208, L"/");
    wcscat_s(m_path, 0x208, L"okami_cnf.ini");
}

// FUNCTION: KERNEL 0x18001ee10
void ConfigManager::SetSectionName(const wchar_t* section)
{
    wcscpy_s(m_section, 0x40, section);
}

// FUNCTION: KERNEL 0x18001ee30
bool ConfigManager::WriteValueInt(const wchar_t* key, unsigned int value)
{
    wchar_t str[16] = {0};
    swprintf_s(str, 16, L"%d", value);
    return WritePrivateProfileStringW(m_section, key, str, m_path) != 0;
}

// FUNCTION: KERNEL 0x18001eee0
bool ConfigManager::WriteValueString(const wchar_t* key, const wchar_t* value)
{
    return WritePrivateProfileStringW(m_section, key, value, m_path) != 0;
}

// FUNCTION: KERNEL 0x18001ef10 swprintf_s

} // namespace system
} // namespace m2
