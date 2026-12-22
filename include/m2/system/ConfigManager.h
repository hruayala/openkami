#pragma once

#include "flower_api.h"
#include "hx/Singleton.h"

namespace m2 {
namespace system {

// Settings in "<local user data root>/okami_cnf.ini" (GetPrivateProfile*/WritePrivateProfile*).
class KERNEL_API ConfigManager : public hx::KernelSingletonObject<ConfigManager> {
public:
    ConfigManager();
    virtual ~ConfigManager();

    void Initialize();
    void Finalize();
    void SetSectionName(const wchar_t* section);
    unsigned int GetValueInt(const wchar_t* key, unsigned int defaultValue);
    bool GetValueString(const wchar_t* key, const wchar_t* defaultValue, wchar_t* value, unsigned int size);
    bool WriteValueInt(const wchar_t* key, unsigned int value);
    bool WriteValueString(const wchar_t* key, const wchar_t* value);

private:
    wchar_t m_section[0x40];      // +0x08
    wchar_t m_path[0x208];        // +0x88
};

} // namespace system
} // namespace m2
