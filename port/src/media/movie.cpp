// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/movie.h"

#include <SDL3/SDL.h>
#include <stdlib.h>
#include <string.h>

#include "media/file_reader.h"
#include "media/memory.h"
#include "media/sound.h"

namespace ok {

// The sound of one movie. It belongs to the movie and to the voice that plays it; the last of them frees it.
struct SoundTrack {
    uint8_t* data = nullptr;
    size_t size = 0;  // all of it, known from its header
    std::atomic<int64_t> have{0};
    std::atomic<int> owners{1};
};

namespace {

enum { kStopped = 0, kHeader = 1, kReady = 2, kFilling = 3, kPlaying = 5, kEnded = 6, kError = 7 };

UsmKey g_key;
Movie* g_movies = nullptr;  // only the game's thread uses it
uint64_t g_lastFrame = 0;

void letGo(SoundTrack* track)
{
    if (track && track->owners.fetch_sub(1) == 1) {
        free(track->data);
        drop(track);
    }
}
int64_t trackLoaded(void* user) { return static_cast<SoundTrack*>(user)->have.load(); }
void trackRelease(void* user) { letGo(static_cast<SoundTrack*>(user)); }

// ---- threads for the rows of a picture -------------------------------------------------------------------------------

class RowThreads : public VideoJobs {
public:
    static RowThreads& get()
    {
        static RowThreads* const s_threads = make<RowThreads>();
        return *s_threads;
    }
    RowThreads()
    {
        m_user = SDL_CreateMutex();
        m_mutex = SDL_CreateMutex();
        m_begin = SDL_CreateCondition();
        m_end = SDL_CreateCondition();
        // The game and the movie's own thread keep a core each.
        int count = SDL_GetNumLogicalCPUCores() - 2;
        count = count < 0 ? 0 : count > 6 ? 6 : count;
        for (int i = 0; i < count; i++) {
            SDL_Thread* t = SDL_CreateThread(worker, "OpenKami movie rows", this);
            if (t)
                SDL_DetachThread(t);
        }
    }

    void run(void (*job)(void* context, int index), void* context, int count) override
    {
        SDL_LockMutex(m_user);  // two movies take turns
        SDL_LockMutex(m_mutex);
        m_job = job;
        m_context = context;
        m_count = count;
        m_left = count;
        m_index = 0;
        SDL_BroadcastCondition(m_begin);
        work();
        while (m_left)
            SDL_WaitCondition(m_end, m_mutex);
        SDL_UnlockMutex(m_mutex);
        SDL_UnlockMutex(m_user);
    }

private:
    // Entered and left with the lock.
    void work()
    {
        while (m_index < m_count) {
            const int i = m_index++;
            void (*const job)(void*, int) = m_job;
            void* const context = m_context;
            SDL_UnlockMutex(m_mutex);
            job(context, i);
            SDL_LockMutex(m_mutex);
            if (--m_left == 0)
                SDL_BroadcastCondition(m_end);
        }
    }
    static int SDLCALL worker(void* self)
    {
        RowThreads& t = *static_cast<RowThreads*>(self);
        SDL_LockMutex(t.m_mutex);
        for (;;) {
            t.work();
            SDL_WaitCondition(t.m_begin, t.m_mutex);
        }
    }

    SDL_Mutex* m_user;
    SDL_Mutex* m_mutex;
    SDL_Condition* m_begin;
    SDL_Condition* m_end;
    void (*m_job)(void*, int) = nullptr;
    void* m_context = nullptr;
    int m_count = 0, m_index = 0, m_left = 0;
};

size_t readMovie(void* user, uint64_t offset, uint8_t* out, size_t size)
{
    return static_cast<OpenFile*>(user)->read(int64_t(offset), out, size);
}

}  // namespace

// ---- the game's side -------------------------------------------------------------------------------------------------

void Movie::setKey(uint64_t key)
{
    g_key = usmKey(key);
}

Movie* Movie::create()
{
    void* memory = malloc(sizeof(Movie));
    if (!memory)
        return nullptr;
    Movie* m = new (memory) Movie;
    m->m_mutex = SDL_CreateMutex();
    m->m_change = SDL_CreateCondition();
    m->m_next = g_movies;
    g_movies = m;
    return m;
}

void Movie::destroy(Movie* movie)
{
    if (!movie)
        return;
    for (Movie** at = &g_movies; *at; at = &(*at)->m_next)
        if (*at == movie) {
            *at = movie->m_next;
            break;
        }
    movie->~Movie();
    free(movie);
}

Movie::~Movie()
{
    endThread();
    SDL_DestroyCondition(m_change);
    SDL_DestroyMutex(m_mutex);
}

// Ends the thread and the sound and forgets the pictures.
void Movie::endThread()
{
    if (m_player) {
        SoundSystem::Locked lock(SoundSystem::get());
        lock.mixer().destroy(m_player);
        m_player = nullptr;
    }
    m_playback = 0;
    if (m_thread) {
        SDL_LockMutex(m_mutex);
        m_cancel = true;
        SDL_BroadcastCondition(m_change);
        SDL_UnlockMutex(m_mutex);
        SDL_WaitThread(m_thread, nullptr);
        m_thread = nullptr;
    }
    drain();
    letGo(m_track.exchange(nullptr));
}

void Movie::drain()
{
    release();
    for (int i = 0; i < m_queued; i++)
        Mpeg1Decoder::release(m_queue[i].frame);
    m_queued = 0;
}

void Movie::setFile(const char* path)
{
    SDL_strlcpy(m_path, path, sizeof(m_path));
}

void Movie::setVolume(float volume)
{
    if (volume == m_volume)
        return;
    m_volume = volume;
    if (m_player) {
        SoundSystem::Locked lock(SoundSystem::get());
        lock.mixer().params(m_player).setVolume(volume);
        lock.mixer().update(m_player);
    }
}

void Movie::prepare()
{
    endThread();
    m_cancel = m_header = m_failed = false;
    m_started = m_stop = m_done = false;
    m_clock = 0;
    m_nextNumber = 0;
    m_decoder.restart();
    m_status = kHeader;
    RowThreads::get();  // made by the game's thread
    m_thread = SDL_CreateThread(run, "OpenKami movie", this);
    if (!m_thread)
        m_status = kError;
}

void Movie::start()
{
    m_started = true;
}

void Movie::pause(bool paused)
{
    m_paused = paused;
    if (m_player) {
        SoundSystem::Locked lock(SoundSystem::get());
        lock.mixer().pause(m_player, paused);
    }
}

void Movie::stop()
{
    m_stop = true;
}

void Movie::stopAndWait()
{
    endThread();
    m_stop = false;
    m_status = kStopped;
}

void Movie::frame()
{
    const uint64_t now = SDL_GetTicksNS();
    const double seconds = g_lastFrame ? double(now - g_lastFrame) / 1e9 : 0.0;
    g_lastFrame = now;
    if (!g_movies)
        return;
    SoundSystem::get().frame();
    for (Movie* m = g_movies; m; m = m->m_next)
        m->advance(seconds);
}

void Movie::startSound()
{
    SoundTrack* track = m_track.load();
    if (!track)
        return;
    const UsmInfo& in = m_reader.info();
    SoundSource s;
    s.data = track->data;
    s.size = track->size;
    s.loaded = trackLoaded;
    s.release = trackRelease;
    s.user = track;
    s.startWith = 2048;  // the pictures wait for the sound, so no more than comes with the first ones
    if (m_loop)
        // As long as the pictures, so that both start again together.
        s.loopFrames = uint32_t(pictureTime(in.pictures) * in.sampleRate + 0.5);
    track->owners.fetch_add(1);
    SoundSystem::Locked lock(SoundSystem::get());
    m_player = lock.mixer().create();
    if (!m_player) {
        letGo(track);
        return;
    }
    lock.mixer().params(m_player).setVolume(m_volume);
    lock.mixer().pause(m_player, m_paused);
    m_playback = lock.mixer().start(m_player, s);
}

void Movie::advance(double seconds)
{
    if (m_status == kStopped || m_status == kError || m_status == kEnded) {
        if (m_stop && m_status != kStopped)
            stopAndWait();
        m_stop = false;
        return;
    }
    if (m_stop) {
        stopAndWait();
        return;
    }
    if (m_failed) {
        m_status = kError;
        return;
    }
    if (m_status == kHeader) {
        if (m_header)
            m_status = kReady;
        return;
    }
    if (m_status == kReady && m_started)
        m_status = kFilling;
    SDL_LockMutex(m_mutex);
    const int queued = m_queued;
    const bool done = m_done;
    SDL_UnlockMutex(m_mutex);
    if (m_status == kFilling) {
        if (queued < kStartWith && !done)
            return;
        m_status = kPlaying;
        startSound();
        return;
    }
    if (m_status != kPlaying || m_paused)
        return;

    bool sounds = false;
    if (m_playback) {
        SoundSystem::Locked lock(SoundSystem::get());
        const int status = lock.mixer().status(m_player);
        sounds = status == kSoundPreparing || status == kSoundPlaying;
        int64_t frames = 0;
        uint32_t rate = 0;
        if (status == kSoundPreparing && queued < kQueue && !done)
            return;  // the clock waits for it, unless the sound comes much later in the file
        if (lock.mixer().played(m_playback, frames, rate)) {
            // The sound moves in steps of its device; the clock runs evenly and follows it.
            m_clock += seconds;
            const double off = double(frames) / rate - m_clock;
            m_clock += off > 0.15 || off < -0.15 ? off : off * 0.1;
        } else {
            m_clock += seconds;
        }
    } else {
        m_clock += seconds;
    }
    if (done && !queued && !sounds && m_clock >= pictureTime(m_nextNumber))
        m_status = kEnded;
}

double Movie::pictureTime(uint32_t number) const
{
    const UsmInfo& in = m_reader.info();
    return double(number) * in.rateDenominator / in.rateNumerator;
}

bool Movie::info(OkMovieInfo* out) const
{
    if (!m_header || m_failed)
        return false;
    const UsmInfo& in = m_reader.info();
    out->width = in.width;
    out->height = in.height;
    out->rateNumerator = in.rateNumerator;
    out->rateDenominator = in.rateDenominator;
    out->pictures = in.pictures;
    out->channels = in.channels;
    out->sampleRate = in.sampleRate;
    out->soundFrames = in.frames;
    return true;
}

void Movie::describe(const Queued& q, OkMovieFrame* out) const
{
    const UsmInfo& in = m_reader.info();
    out->number = q.number;
    out->numberInFile = q.inFile;
    out->pass = q.pass;
    out->width = in.width;
    out->height = in.height;
    out->rateNumerator = in.rateNumerator;
    out->rateDenominator = in.rateDenominator;
    out->pictures = in.pictures;
    for (int p = 0; p < 3; p++) {
        out->plane[p] = q.frame->plane[p];
        out->pitch[p] = q.frame->pitch[p];
    }
}

bool Movie::next(OkMovieFrame* out)
{
    if (m_status != kPlaying)
        return false;
    SDL_LockMutex(m_mutex);
    const bool have = m_queued > 0;
    if (have)
        describe(m_queue[0], out);
    SDL_UnlockMutex(m_mutex);
    return have;
}

bool Movie::take(OkMovieFrame* out)
{
    if (m_status != kPlaying)
        return false;
    release();
    SDL_LockMutex(m_mutex);
    // Half a millisecond early is in time: the game's frames and the movie's do not fall together exactly. For the same
    // reason a picture is left out only if the one after it is late by half a picture; at 30 Hz they meet all the time.
    int due = m_queued && pictureTime(m_queue[0].number) <= m_clock + 0.0005 ? 1 : 0;
    while (due && due < m_queued && pictureTime(m_queue[due].number) + pictureTime(1) * 0.5 <= m_clock)
        due++;
    if (due) {
        m_taken = m_queue[due - 1];
        for (int i = 0; i < due - 1; i++)
            Mpeg1Decoder::release(m_queue[i].frame);
        m_queued -= due;
        for (int i = 0; i < m_queued; i++)
            m_queue[i] = m_queue[i + due];
        describe(m_taken, out);
        SDL_BroadcastCondition(m_change);
    }
    SDL_UnlockMutex(m_mutex);
    return due > 0;
}

void Movie::release()
{
    if (!m_taken.frame)
        return;
    SDL_LockMutex(m_mutex);
    Mpeg1Decoder::release(m_taken.frame);
    SDL_BroadcastCondition(m_change);
    SDL_UnlockMutex(m_mutex);
    m_taken.frame = nullptr;
}

void Movie::copyPlanes(const OkMoviePlane planes[3])
{
    if (!m_taken.frame)
        return;
    for (int p = 0; p < 3; p++) {
        const VideoFrame& f = *m_taken.frame;
        const uint32_t width = m_reader.info().width >> (p ? 1 : 0), height = m_reader.info().height >> (p ? 1 : 0);
        const uint32_t pitch = planes[p].pitch, bytes = width < pitch ? width : pitch;
        for (uint32_t y = 0; y < height && uint64_t(y + 1) * pitch <= planes[p].size; y++)
            memcpy(static_cast<uint8_t*>(planes[p].data) + size_t(y) * pitch, f.plane[p] + size_t(y) * f.pitch[p], bytes);
    }
}

void Movie::copyRgb(const OkMoviePlane& out)
{
    if (!m_taken.frame)
        return;
    const VideoFrame& f = *m_taken.frame;
    const uint32_t width = m_reader.info().width, height = m_reader.info().height;
    const auto byte = [](int v) { return uint8_t(v < 0 ? 0 : v > 255 * 65536 ? 255 : v >> 16); };
    for (uint32_t y = 0; y < height && uint64_t(y + 1) * out.pitch <= out.size; y++) {
        const uint8_t* luma = f.plane[0] + size_t(y) * f.pitch[0];
        const uint8_t* cb = f.plane[1] + size_t(y / 2) * f.pitch[1];
        const uint8_t* cr = f.plane[2] + size_t(y / 2) * f.pitch[2];
        uint8_t* to = static_cast<uint8_t*>(out.data) + size_t(y) * out.pitch;
        for (uint32_t x = 0; x < width && x * 4 + 4 <= out.pitch; x++, to += 4) {
            // ITU-R BT.601 with brightness from 16 to 235, in 1/65536.
            const int l = (luma[x] - 16) * 76309 + 32768, u = cb[x / 2] - 128, v = cr[x / 2] - 128;
            to[0] = byte(l + 132201 * u);
            to[1] = byte(l - 25675 * u - 53279 * v);
            to[2] = byte(l + 104597 * v);
            to[3] = 255;
        }
    }
}

// ---- the movie's thread ----------------------------------------------------------------------------------------------

int SDLCALL Movie::run(void* self)
{
    static_cast<Movie*>(self)->read();
    return 0;
}

void Movie::read()
{
    OpenFile file(m_path);
    if (!file.valid() || !m_reader.open(readMovie, &file, uint64_t(file.size()), g_key)) {
        m_failed = true;
        return;
    }
    m_decoder.setDcBits(m_reader.info().dcBits);
    m_decoder.setJobs(&RowThreads::get());
    m_header = true;
    readPictures();
    // The file is closed now; whatever sound is missing stays silent.
    if (SoundTrack* track = m_track.load())
        track->have = int64_t(track->size);
    SDL_LockMutex(m_mutex);
    m_done = true;
    SDL_UnlockMutex(m_mutex);
}

void Movie::readPictures()
{
    for (uint32_t pass = 0; !m_cancel; pass++) {
        uint32_t pictures = 0;
        for (bool more = true; more && !m_cancel;) {
            SDL_LockMutex(m_mutex);
            while (!m_cancel && (m_queued == kQueue || !m_decoder.canDecode()))
                SDL_WaitCondition(m_change, m_mutex);
            SDL_UnlockMutex(m_mutex);
            if (m_cancel)
                return;
            const UsmChunk c = m_reader.next();
            if (c.kind == UsmChunk::kSound) {
                if (pass == 0)
                    addSound(m_reader.data(), c.size);
                continue;
            }
            more = c.kind == UsmChunk::kVideo;
            VideoFrame* f = more ? m_decoder.decode(m_reader.data(), c.size) : m_decoder.flush();
            // The game reads as many pixels as the file's header says; a smaller picture is left out like a damaged one.
            if (f && !m_decoder.covers(m_reader.info().width, m_reader.info().height)) {
                SDL_LockMutex(m_mutex);
                Mpeg1Decoder::release(f);
                SDL_UnlockMutex(m_mutex);
            } else if (f) {
                pictures++;
                if (!enqueue(f, pass))
                    return;
            }
        }
        if (!m_loop || !pictures)
            return;
        m_reader.rewind();
        m_decoder.restart();
    }
}

bool Movie::enqueue(VideoFrame* frame, uint32_t pass)
{
    SDL_LockMutex(m_mutex);
    while (!m_cancel && m_queued == kQueue)
        SDL_WaitCondition(m_change, m_mutex);
    const bool go = !m_cancel;
    if (go) {
        Queued& q = m_queue[m_queued++];
        q.frame = frame;
        q.number = m_nextNumber++;
        q.inFile = frame->number;
        q.pass = pass;
    } else {
        Mpeg1Decoder::release(frame);
    }
    SDL_UnlockMutex(m_mutex);
    return go;
}

void Movie::addSound(const uint8_t* data, size_t size)
{
    SoundTrack* track = m_track.load();
    if (!track) {
        // The first chunk holds the whole ADX header.
        AdxInfo in;
        if (parseAdxHeader(data, size, in) != AdxResult::Ok)
            return;
        const uint64_t all = in.dataOffset + (uint64_t(in.frames) + kAdxBlockFrames - 1) / kAdxBlockFrames * in.channels * kAdxBlockBytes;
        track = all <= 0x20000000 ? make<SoundTrack>() : nullptr;
        if (!track)
            return;
        track->size = size_t(all);
        track->data = static_cast<uint8_t*>(calloc(1, track->size));
        if (!track->data) {
            drop(track);
            return;
        }
        m_track = track;
    }
    const int64_t have = track->have.load();
    const size_t room = track->size - size_t(have);
    if (size > room)
        size = room;
    memcpy(track->data + have, data, size);
    track->have = have + int64_t(size);
}

}  // namespace ok
