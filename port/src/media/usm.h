// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// The game's movie files: USM, a row of chunks with video (MPEG-1) and sound (ADX), usually scrambled with a 64-bit key.
// Written from public descriptions of the format and from how the files look; no key here.
#include <stddef.h>
#include <stdint.h>

namespace ok {

// What a 64-bit key does to the bytes of a chunk.
struct UsmKey {
    bool valid = false;
    uint8_t video[2][32];
    uint8_t sound[32];
};
UsmKey usmKey(uint64_t key);
// Undo the scrambling of one chunk's content.
void usmUnmaskVideo(const UsmKey& key, uint8_t* data, size_t size);
void usmUnmaskSound(const UsmKey& key, uint8_t* data, size_t size);

struct UsmInfo {
    // Video
    uint32_t width = 0, height = 0;
    uint32_t pictures = 0;
    uint32_t rateNumerator = 0, rateDenominator = 0;  // pictures per second
    uint32_t dcBits = 8;  // precision of the blocks' base values
    // Sound; no channels: none
    uint32_t channels = 0, sampleRate = 0, frames = 0;
};

struct UsmChunk {
    enum Kind { kVideo, kSound, kEnd, kDamaged };
    Kind kind = kEnd;
    size_t size = 0;  // bytes in the buffer
};

class UsmReader {
public:
    typedef size_t (*Read)(void* user, uint64_t offset, uint8_t* out, size_t size);

    ~UsmReader();
    UsmReader() = default;
    UsmReader(const UsmReader&) = delete;
    UsmReader& operator=(const UsmReader&) = delete;

    // Reads up to the first video or sound chunk. False: not a movie this can play.
    bool open(Read read, void* user, uint64_t fileSize, const UsmKey& key);
    const UsmInfo& info() const { return m_info; }
    // The next video or sound chunk of the first track of each, unscrambled, in data().
    UsmChunk next();
    const uint8_t* data() const { return m_buffer; }
    void rewind() { m_at = m_first; }

private:
    enum { kHeader = 32 };
    bool load(uint64_t offset, size_t size);

    Read m_read = nullptr;
    void* m_user = nullptr;
    uint64_t m_size = 0, m_at = 0, m_first = 0;
    uint8_t* m_buffer = nullptr;
    size_t m_capacity = 0;
    UsmInfo m_info;
    UsmKey m_key;
};

}  // namespace ok
