// m2::ResourceReadConfig: whether resources are read compressed and/or ciphered. Exported from main.dll.
#pragma once

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/b32.h"

namespace m2 {

class MAIN_API ResourceReadConfig : public hx::SingletonObject<ResourceReadConfig> {
public:
    // Names are guesses; the values follow GetUseResourceType (compressed = +2, cipher = +1).
    enum UseResourceType {
        USE_RESOURCE_PLAIN,
        USE_RESOURCE_CIPHER,
        USE_RESOURCE_COMPRESSED,
        USE_RESOURCE_COMPRESSED_CIPHER,
    };

    ResourceReadConfig();

    hx::b32 GetUseCompressedResource() const;
    void SetUseCompressedResource(hx::b32 use);
    hx::b32 GetUseCipherResource() const;
    void SetUseCipherResource(hx::b32 use);
    UseResourceType GetUseResourceType() const;

private:
    hx::b32 m_useCompressedResource; // +0x08
    hx::b32 m_useCipherResource;     // +0x0C
};

} // namespace m2
