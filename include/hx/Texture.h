#pragma once

#include "flower_api.h"
#include "hx/Singleton.h"
#include "hx/b32.h"
#include "hx/render/Format.h"
#include "wk/OS.h"

namespace m2 {
namespace render {
class Texture2D;
}
} // namespace m2

namespace hx {

// A GX texture: a reference-counted wrapper of a DDS-loaded m2::render::Texture2D.
class KERNEL_API Texture {
public:
    // TODO(names): GX wrap modes (index the StagePS::setWrap table).
    enum RENDERSTATE {
        RENDERSTATE_REPEAT,
        RENDERSTATE_CLAMP,
        RENDERSTATE_MIRROR,
    };

    enum { MAGIC = 0x58545848 }; // "HXTX"

    KERNEL_INLINE Texture() : m_texture(NULL), m_count(0), m_frame(0) {}
    KERNEL_INLINE ~Texture() { cleanup(); }

    b32 load(void* data, int size, b32 allowQualityDecay);
    b32 load(const char* path, b32 allowQualityDecay);
    b32 loadASync(void* data, int size, b32 allowQualityDecay);
    b32 isFinishloadASync();
    void cleanup();
    unsigned int getFrameTexture() const;
    m2::render::Texture2D* getTexture2D() const;
    static void setWrap(RENDERSTATE u, RENDERSTATE v);

    // header inlines (emitted in run #13)
    KERNEL_INLINE void addCount() { m_count++; }
    KERNEL_INLINE bool isInitialize() const { return m_magic == MAGIC; }
    KERNEL_INLINE bool isValid() const { return m_count > 0; }
    KERNEL_INLINE void setFrameTexture(unsigned int frame) { m_frame = (unsigned char)frame; }
    KERNEL_INLINE void setTexture2D(m2::render::Texture2D* texture)
    {
        m_magic = MAGIC;
        m_texture = texture;
    }

private:
    b32 _load(void* data, int size, b32 allowQualityDecay);
    m2::render::Texture2D* makeTexture(const void* data, int width, int height, int mipLevels, int count,
                                       render::FORMAT format);

    unsigned int m_magic;            // +0x00 MAGIC once loaded
    m2::render::Texture2D* m_texture; // +0x08
    int m_count;                     // +0x10 references
    unsigned char m_frame;           // +0x14

    friend class TextureLoadASyncManager;
};

// Loads hx::Textures on a worker thread: a fixed table of pending requests guarded by a semaphore.
class KERNEL_API TextureLoadASyncManager : public KernelSingletonObject<TextureLoadASyncManager> {
public:
    TextureLoadASyncManager();
    virtual ~TextureLoadASyncManager();

    void Initialize();
    void Finalize();
    b32 addLoadTexture(Texture* texture, void* data, int size, b32 allowQualityDecay);
    void cancelLoadTexture(Texture* texture);
    b32 isFinishLoad(Texture* texture);
    OSThread* getLoadThread();
    b32 isLoadThreadTerminate();
    void updateLoadThread();
#ifdef OPENKAMI_REPLAY
    // H2 harness (src/replay/Replay.cpp): true while a texture is queued or being loaded.
    bool isBusy() const;
#endif

private:
    struct LoadRequest {
        LoadRequest() : texture(NULL), data(NULL), size(0), allowQualityDecay() {}
        ~LoadRequest() {}

        Texture* texture;            // +0x00 NULL = free slot
        void* data;                  // +0x08
        int size;                    // +0x10
        b32_ allowQualityDecay;      // +0x14
    };

    enum { REQUEST_NUM = 0x100 };
    static const int kLOAD_LIST_MAX = 256;

    static void* _loadThread(void* param);

    LoadRequest m_requests[REQUEST_NUM]; // +0x0008
    OSThread* m_thread;                  // +0x1808
    OSSemaphore* m_semaphore;            // +0x1810
    b32 m_terminate;                     // +0x1818
};

} // namespace hx
