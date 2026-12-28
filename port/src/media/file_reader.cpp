// SPDX-License-Identifier: GPL-3.0-or-later
#include "media/file_reader.h"

#include <SDL3/SDL.h>

#if defined(_WIN32) || defined(OPENKAMI_MSABI_ELF)
#include <windows.h>
#define OK_WIN32_FILES 1
#else
#include <stdio.h>
#endif

namespace ok {
namespace {

// The game's paths go to the same file functions as the rest of the game. In the Linux image those are OpenKami's own,
// which find a file whatever the case of its name (src/linux/kernel/linux_kernel_win32.cpp).
class File {
public:
#if OK_WIN32_FILES
    explicit File(const char* path)
        : m_file(CreateFileA(path, GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr))
    {
    }
    ~File()
    {
        if (valid())
            CloseHandle(m_file);
    }
    bool valid() const { return m_file != INVALID_HANDLE_VALUE; }
    int64_t size() const
    {
        LARGE_INTEGER n;
        return GetFileSizeEx(m_file, &n) ? n.QuadPart : -1;
    }
    bool seek(int64_t offset)
    {
        LARGE_INTEGER to;
        to.QuadPart = offset;
        return SetFilePointerEx(m_file, to, nullptr, FILE_BEGIN) != 0;
    }
    int64_t read(uint8_t* out, uint32_t size)
    {
        DWORD n = 0;
        return ReadFile(m_file, out, size, &n, nullptr) ? int64_t(n) : -1;
    }

private:
    HANDLE m_file;
#else
    explicit File(const char* path) : m_file(fopen(path, "rb")) {}
    ~File()
    {
        if (m_file)
            fclose(m_file);
    }
    bool valid() const { return m_file != nullptr; }
    int64_t size() const { return fseek(m_file, 0, SEEK_END) == 0 ? int64_t(ftell(m_file)) : -1; }
    bool seek(int64_t offset) { return fseek(m_file, long(offset), SEEK_SET) == 0; }
    int64_t read(uint8_t* out, uint32_t size)
    {
        const size_t n = fread(out, 1, size, m_file);
        return n || !ferror(m_file) ? int64_t(n) : -1;
    }

private:
    FILE* m_file;
#endif
    File(const File&);
    File& operator=(const File&);
};

}  // namespace

int64_t fileSize(const char* path)
{
    File f(path);
    return f.valid() ? f.size() : -1;
}

bool FileReader::init()
{
    if (m_thread)
        return true;
    if (!m_mutex)
        m_mutex = SDL_CreateMutex();
    if (!m_change)
        m_change = SDL_CreateCondition();
    if (m_mutex && m_change)
        m_thread = SDL_CreateThread(run, "OpenKami files", this);
    return m_thread != nullptr;
}

FileReader::~FileReader()
{
    if (m_thread) {
        SDL_LockMutex(m_mutex);
        m_quit = true;
        if (m_current)
            m_current->cancel = true;
        SDL_BroadcastCondition(m_change);
        SDL_UnlockMutex(m_mutex);
        SDL_WaitThread(m_thread, nullptr);
    }
    SDL_DestroyCondition(m_change);
    SDL_DestroyMutex(m_mutex);
}

bool FileReader::start(FileRead* read)
{
    read->done = 0;
    read->cancel = false;
    read->next = nullptr;
    if (!init()) {
        perform(*read);  // no thread: read now
        return read->state == FileRead::kDone;
    }
    SDL_LockMutex(m_mutex);
    read->state = FileRead::kWaiting;
    FileRead** at = &m_first;
    while (*at)
        at = &(*at)->next;
    *at = read;
    SDL_BroadcastCondition(m_change);
    SDL_UnlockMutex(m_mutex);
    return true;
}

void FileReader::cancel(FileRead* read)
{
    if (!m_thread)
        return;
    SDL_LockMutex(m_mutex);
    for (FileRead** at = &m_first; *at; at = &(*at)->next)
        if (*at == read) {
            *at = read->next;
            read->state = FileRead::kFailed;
            break;
        }
    if (m_current == read) {
        read->cancel = true;
        while (m_current == read)
            SDL_WaitCondition(m_change, m_mutex);
    }
    SDL_UnlockMutex(m_mutex);
}

int SDLCALL FileReader::run(void* self)
{
    static_cast<FileReader*>(self)->loop();
    return 0;
}

void FileReader::loop()
{
    SDL_LockMutex(m_mutex);
    while (!m_quit) {
        if (!m_first) {
            SDL_WaitCondition(m_change, m_mutex);
            continue;
        }
        m_current = m_first;
        m_first = m_current->next;
        FileRead* read = m_current;
        SDL_UnlockMutex(m_mutex);
        perform(*read);
        SDL_LockMutex(m_mutex);
        m_current = nullptr;
        SDL_BroadcastCondition(m_change);
    }
    SDL_UnlockMutex(m_mutex);
}

void FileReader::perform(FileRead& read)
{
    enum { kPiece = 1 << 20 };
    read.state = FileRead::kReading;
    File f(read.path);
    bool ok = f.valid() && f.seek(read.offset);
    while (ok && read.done < read.size && !read.cancel) {
        const int64_t left = read.size - read.done;
        const int64_t n = f.read(read.buffer + read.done, uint32_t(left < kPiece ? left : kPiece));
        if (n < 0)
            ok = false;
        if (n <= 0)
            break;
        read.done = read.done + n;
    }
    // The last access to `read`: its owner may let go of it now.
    read.state = ok && !read.cancel ? FileRead::kDone : FileRead::kFailed;
}

}  // namespace ok
