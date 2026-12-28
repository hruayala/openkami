// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// The running sound system: the mixer behind a lock, fed to an SDL audio device, with sounds from memory or archives.
#include "media/file_reader.h"
#include "media/mixer.h"
#include "openkami/MediaApi.h"

struct SDL_AudioStream;

namespace ok {

class SoundArchive;
struct GamePlayer;

class SoundSystem {
public:
    static SoundSystem& get();

    void setKey(const char* text);
    SoundArchive* openArchive(const char* path);
    int archiveState(SoundArchive* archive);
    void closeArchive(SoundArchive* archive);
    void setEffect(bool on);
    void frame();

    GamePlayer* create();
    void destroy(GamePlayer* player);
    void setData(GamePlayer* player, const void* data, uint32_t size);
    void setWave(GamePlayer* player, SoundArchive* archive, uint32_t number);
    uint32_t start(GamePlayer* player);

    // Everything else is the mixer's business; the caller holds the lock while it uses it.
    class Locked {
    public:
        explicit Locked(SoundSystem& s) : m_system(s) { SDL_LockMutex(s.m_mutex); }
        ~Locked() { SDL_UnlockMutex(m_system.m_mutex); }
        Locked(const Locked&) = delete;
        Locked& operator=(const Locked&) = delete;
        Mixer& mixer() { return m_system.m_mixer; }

    private:
        SoundSystem& m_system;
    };

    SoundSystem();

private:
    static void SDLCALL feed(void* self, SDL_AudioStream* stream, int needed, int total);
    void openDevice();

    SDL_Mutex* m_mutex = nullptr;
    Mixer m_mixer;
    FileReader m_reader;
    SDL_AudioStream* m_stream = nullptr;
    float* m_buffer = nullptr;
    uint64_t m_silentSince = 0;  // no device: time still passes for the game
};

SoundPlayer* mixerPlayer(GamePlayer* player);

}  // namespace ok
