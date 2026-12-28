// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/sound.h"
#include "media/memory.h"

#include <SDL3/SDL.h>
#include <stdlib.h>
#include <string.h>

namespace ok {

enum { kBufferFrames = 512 };

// An AFS2 file: only its table stays in memory.
class SoundArchive {
public:
    char path[512] = {};
    int64_t fileBytes = 0;
    FileRead read;
    uint8_t* table = nullptr;
    Afs2Table entries;
    int state = 1;
};

struct GamePlayer {
    SoundPlayer* player = nullptr;
    const uint8_t* data = nullptr;
    uint32_t size = 0;
    char path[512] = {};  // set: the sound comes from a file
    Afs2Entry entry;
};

SoundPlayer* mixerPlayer(GamePlayer* player)
{
    return player->player;
}

namespace {

// One sound on its way from an archive. The memory goes when both the voice and the reader are done with it.
struct StreamedSound {
    FileRead read;
    FileReader* reader = nullptr;
    bool released = false;
    StreamedSound* next = nullptr;
};
StreamedSound* g_streamed = nullptr;  // under the system's lock

int64_t streamedBytes(void* user)
{
    const FileRead& read = static_cast<StreamedSound*>(user)->read;
    const int state = read.state;
    if (state == FileRead::kFailed || (state == FileRead::kDone && read.done < read.size))
        return -1;
    return read.done;
}

void streamedRelease(void* user)
{
    StreamedSound* s = static_cast<StreamedSound*>(user);
    s->read.cancel = true;  // called from the audio thread: it must not wait, frame() frees the memory
    s->released = true;
}

void freeStreamed()
{
    for (StreamedSound** at = &g_streamed; *at;) {
        StreamedSound* s = *at;
        const int state = s->read.state;
        if (s->released && (state == FileRead::kDone || state == FileRead::kFailed)) {
            s->reader->cancel(&s->read);  // returns once the reader has let go of it
            *at = s->next;
            free(s->read.buffer);
            drop(s);
        } else {
            at = &s->next;
        }
    }
}

}  // namespace

SoundSystem& SoundSystem::get()
{
    // Never destroyed: the device thread may outlive the game's own shutdown.
    static SoundSystem* const s_system = make<SoundSystem>();
    return *s_system;
}

SoundSystem::SoundSystem()
{
    m_mutex = SDL_CreateMutex();
    openDevice();
}

void SoundSystem::openDevice()
{
    int rate = 48000, outputs = 2;
    if (SDL_InitSubSystem(SDL_INIT_AUDIO)) {
        SDL_AudioSpec native;
        if (SDL_GetAudioDeviceFormat(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &native, nullptr)) {
            if (native.channels == 4 || native.channels == 6 || native.channels == 8)
                outputs = native.channels;
        }
    } else {
        SDL_Log("OpenKami: no sound: %s", SDL_GetError());
    }
    m_buffer = static_cast<float*>(calloc(size_t(kBufferFrames) * kMaxOutputs, sizeof(float)));
    if (!m_buffer || !m_mixer.init(rate, outputs))
        return;
    const SDL_AudioSpec spec = {SDL_AUDIO_F32, outputs, rate};
    m_stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, feed, this);
    if (m_stream)
        SDL_ResumeAudioStreamDevice(m_stream);
    else
        SDL_Log("OpenKami: no sound device: %s", SDL_GetError());
    m_silentSince = SDL_GetTicksNS();
}

void SDLCALL SoundSystem::feed(void* self, SDL_AudioStream* stream, int needed, int)
{
    SoundSystem& s = *static_cast<SoundSystem*>(self);
    const int frameBytes = s.m_mixer.outputs() * int(sizeof(float));
    int frames = (needed + frameBytes - 1) / frameBytes;
    while (frames > 0) {
        const int n = frames < kBufferFrames ? frames : int(kBufferFrames);
        SDL_LockMutex(s.m_mutex);
        s.m_mixer.mix(s.m_buffer, size_t(n));
        SDL_UnlockMutex(s.m_mutex);
        SDL_PutAudioStreamData(stream, s.m_buffer, n * frameBytes);
        frames -= n;
    }
}

void SoundSystem::frame()
{
    SDL_LockMutex(m_mutex);
    freeStreamed();
    if (!m_stream && m_buffer) {
        // Without a device nobody asks for samples, but the game waits for sounds to end.
        const uint64_t now = SDL_GetTicksNS();
        uint64_t frames = (now - m_silentSince) * uint64_t(m_mixer.rate()) / SDL_NS_PER_SECOND;
        if (frames > uint64_t(m_mixer.rate()))
            frames = uint64_t(m_mixer.rate());
        m_silentSince = now;
        while (frames) {
            const uint64_t n = frames < kBufferFrames ? frames : uint64_t(kBufferFrames);
            m_mixer.mix(m_buffer, size_t(n));
            frames -= n;
        }
    }
    SDL_UnlockMutex(m_mutex);
}

void SoundSystem::setKey(const char* text)
{
    SDL_LockMutex(m_mutex);
    m_mixer.setKey(adxKeyFromText(text, strlen(text)));
    SDL_UnlockMutex(m_mutex);
}

void SoundSystem::setEffect(bool on)
{
    SDL_LockMutex(m_mutex);
    m_mixer.setEffect(on);
    SDL_UnlockMutex(m_mutex);
}

// ---- archives -------------------------------------------------------------------------------------------------------

SoundArchive* SoundSystem::openArchive(const char* path)
{
    SoundArchive* a = make<SoundArchive>();
    if (!a)
        return nullptr;
    SDL_strlcpy(a->path, path, sizeof(a->path));
    SDL_strlcpy(a->read.path, path, sizeof(a->read.path));
    // The largest table of the game has a few kilobytes; a bigger one is asked for again in archiveState().
    a->read.size = 16384;
    a->table = static_cast<uint8_t*>(malloc(size_t(a->read.size)));
    a->read.buffer = a->table;
    a->fileBytes = fileSize(path);
    if (!a->table || a->fileBytes < 16)
        a->state = 3;
    else
        m_reader.start(&a->read);
    return a;
}

int SoundSystem::archiveState(SoundArchive* a)
{
    if (!a)
        return 3;
    if (a->state != 1)
        return a->state;
    const int read = a->read.state;
    if (read == FileRead::kFailed)
        return a->state = 3;
    if (read != FileRead::kDone)
        return 1;
    const size_t have = size_t(a->read.done), need = Afs2Table::tableSize(a->table, have);
    if (need > have && a->read.size < int64_t(need) && int64_t(need) <= a->fileBytes) {
        m_reader.cancel(&a->read);
        free(a->table);
        a->table = static_cast<uint8_t*>(malloc(need));
        if (!a->table)
            return a->state = 3;
        a->read.buffer = a->table;
        a->read.size = int64_t(need);
        m_reader.start(&a->read);
        return 1;
    }
    return a->state = need && a->entries.open(a->table, have, uint64_t(a->fileBytes)) ? 2 : 3;
}

void SoundSystem::closeArchive(SoundArchive* a)
{
    if (!a)
        return;
    m_reader.cancel(&a->read);
    free(a->table);
    drop(a);
}

// ---- players --------------------------------------------------------------------------------------------------------

GamePlayer* SoundSystem::create()
{
    GamePlayer* p = make<GamePlayer>();
    if (!p)
        return nullptr;
    Locked lock(*this);
    p->player = lock.mixer().create();
    if (!p->player) {
        drop(p);
        return nullptr;
    }
    return p;
}

void SoundSystem::destroy(GamePlayer* player)
{
    if (!player)
        return;
    Locked lock(*this);
    lock.mixer().destroy(player->player);
    drop(player);
}

void SoundSystem::setData(GamePlayer* player, const void* data, uint32_t size)
{
    player->data = static_cast<const uint8_t*>(data);
    player->size = size;
    player->path[0] = 0;
}

void SoundSystem::setWave(GamePlayer* player, SoundArchive* archive, uint32_t number)
{
    player->data = nullptr;
    player->path[0] = 0;
    if (archiveState(archive) == 2 && archive->entries.find(number, player->entry))
        SDL_strlcpy(player->path, archive->path, sizeof(player->path));
}

uint32_t SoundSystem::start(GamePlayer* player)
{
    SoundSource source;
    if (!player->path[0]) {
        source.data = player->data;
        source.size = player->size;
        Locked lock(*this);
        return lock.mixer().start(player->player, source);
    }
    StreamedSound* s = make<StreamedSound>();
    if (!s)
        return 0;
    SDL_strlcpy(s->read.path, player->path, sizeof(s->read.path));
    s->read.offset = int64_t(player->entry.offset);
    s->read.size = int64_t(player->entry.size);
    s->read.buffer = static_cast<uint8_t*>(malloc(size_t(player->entry.size)));
    s->reader = &m_reader;
    if (!s->read.buffer) {
        drop(s);
        return 0;
    }
    m_reader.start(&s->read);
    source.data = s->read.buffer;
    source.size = player->entry.size;
    source.loaded = streamedBytes;
    source.release = streamedRelease;
    source.user = s;
    // As with the library. In its first frames the game still sets the volume and pauses new music for a moment; a sound
    // that is there at once would stutter.
    source.startAfter = uint32_t(m_mixer.rate() * 35 / 1000);
    Locked lock(*this);
    s->next = g_streamed;
    g_streamed = s;
    return lock.mixer().start(player->player, source);
}

}  // namespace ok
