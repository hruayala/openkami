// SPDX-License-Identifier: GPL-3.0-or-later
#pragma once
// ADX sound (4-bit ADPCM) and the AFS2 archives that hold it.
//
// Written from public descriptions and from how the files behave:
//   ADX header, loops:      https://wiki.multimedia.cx/index.php/CRI_ADX_file
//   ADX samples:            https://wiki.multimedia.cx/index.php/CRI_ADX_ADPCM
//   scrambled block scales: "type 8" in the documentation and tables of https://github.com/vgmstream/vgmstream
// No standard library containers and no exceptions, so that the game's own build can use these files too.
#include <stddef.h>
#include <stdint.h>

namespace ok {

enum { kAdxMaxChannels = 8, kAdxBlockBytes = 18, kAdxBlockFrames = 32 };

// Undoes the scrambling of files with flag 8. The key text comes from the player's copy of the game, never from here.
struct AdxKey {
    uint16_t start = 0, mult = 0, add = 0;
    bool valid = false;
};
AdxKey adxKeyFromText(const char* text, size_t length);

struct AdxInfo {
    uint32_t dataOffset = 0;  // first sample block, from the start of the file
    uint32_t channels = 0;
    uint32_t sampleRate = 0;
    uint32_t frames = 0;  // samples per channel
    uint32_t highpass = 0;
    bool scrambled = false;
    bool loops = false;
    uint32_t loopStart = 0, loopEnd = 0;  // in frames; loopEnd is the first frame after the loop
};

enum class AdxResult { Ok, NotAdx, Unsupported, Damaged };

// Reads the header. `size` may be less than the file, but must reach the first sample block.
AdxResult parseAdxHeader(const uint8_t* data, size_t size, AdxInfo& info);

// Where the bytes come from: memory, or a file that is read piece by piece. Returns how many bytes it delivered.
typedef size_t (*AdxReadFn)(void* user, uint64_t offset, uint8_t* out, size_t size);

class AdxDecoder {
public:
    // Offsets passed to `read` count from the start of the ADX file. A scrambled file needs a valid key.
    AdxResult open(const AdxInfo& info, AdxReadFn read, void* user, const AdxKey& key);
    // The same for a whole file in memory, which must stay there while the decoder is used.
    // loopFrames: not 0, repeats that many frames from the start, whatever the file says.
    AdxResult openMemory(const uint8_t* data, size_t size, const AdxKey& key, uint32_t loopFrames = 0);

    // Writes up to `frames` interleaved frames and returns their number; less than asked for means the end.
    // With `loop`, a file with loop points goes on forever and a file without them ends normally.
    // A sample of 1 is full scale. Loud sounds go beyond it.
    size_t decode(float* out, size_t frames, bool loop);
    void rewind();

    const AdxInfo& info() const { return m_info; }
    uint32_t position() const { return m_position; }  // the next frame, in the file
    bool damaged() const { return m_damaged; }        // the data ended early or a block was invalid

private:
    struct State {
        float history[kAdxMaxChannels][2];  // in units of a 16-bit sample, like the file's scales
        uint32_t block;  // the next block group to read
        uint16_t mask;   // the next number of the scrambling sequence
    };
    static size_t readMemory(void* user, uint64_t offset, uint8_t* out, size_t size);
    bool nextBlock();
    void startLoop();

    AdxInfo m_info;
    AdxKey m_key;
    AdxReadFn m_read = nullptr;
    void* m_user = nullptr;
    const uint8_t* m_memory = nullptr;
    size_t m_memorySize = 0;
    float m_coef1 = 0, m_coef2 = 0;
    State m_state = {};
    State m_loopState = {};  // as it was before the block with the loop start was read
    bool m_haveLoopState = false;
    bool m_damaged = false;
    bool m_ended = true;
    uint32_t m_position = 0;
    float m_pcm[kAdxMaxChannels * kAdxBlockFrames] = {};
    uint32_t m_pcmBlock = 0xFFFFFFFFu;  // which block group m_pcm holds
};

// ---- AFS2 archives --------------------------------------------------------------------------------------------------

struct Afs2Entry {
    uint64_t offset = 0, size = 0;
};

// A view of an archive's table. It keeps the pointer: the table must stay in memory while it is used.
class Afs2Table {
public:
    // How many bytes at the start of the file hold the table; 0 if `head` (at least 16 bytes) is no AFS2 archive.
    static size_t tableSize(const uint8_t* head, size_t size);
    bool open(const uint8_t* table, size_t size, uint64_t fileSize);

    uint32_t count() const { return m_count; }
    uint32_t idAt(uint32_t index) const;
    bool entryAt(uint32_t index, Afs2Entry& entry) const;
    bool find(uint32_t id, Afs2Entry& entry) const;  // by the number stored in the archive, not by position

private:
    uint64_t offsetAt(uint32_t index) const;

    const uint8_t* m_table = nullptr;
    uint32_t m_count = 0, m_idBytes = 0, m_offsetBytes = 0, m_alignment = 1;
    uint64_t m_fileSize = 0;
};

}  // namespace ok
