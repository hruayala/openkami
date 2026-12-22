// SPDX-License-Identifier: GPL-3.0-or-later
// Okami HD data formats. No platform dependencies.
// Keys are never stored: they are derived from the user's own main.dll and data_pc/config/flower.cip.
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace ok {

using Bytes = std::vector<uint8_t>;

bool readFile(const std::string& path, Bytes& out);

// ---- cipher -------------------------------------------------------------------------------------
class Blowfish {
public:
    explicit Blowfish(const uint8_t* key, size_t keyLen);
    void decrypt(uint8_t* data, size_t size) const;   // ECB, blocks as two little-endian u32; tail < 8 bytes untouched
    void encrypt(uint8_t* data, size_t size) const;

private:
    uint32_t f(uint32_t x) const;
    void encryptBlock(uint32_t& l, uint32_t& r) const;
    void decryptBlock(uint32_t& l, uint32_t& r) const;
    uint32_t m_p[18];
    uint32_t m_s[4][256];
};

// The data key: password found in main.dll next to "config/flower.cip", which decrypts that file.
// Returns false (with a message) if the files don't look like a supported version.
bool deriveDataKey(const std::string& mainDll, const std::string& dataDir, std::string& key, std::string& error);

// ---- containers ---------------------------------------------------------------------------------
struct Entry {
    std::string type;      // "MD", "DDP", "DDS", ... ("ROF" = RUNOFS64 table)
    uint32_t slot = 0;     // index in the offset table (sparse tables have empty slots)
    size_t offset = 0;     // from the start of the whole buffer
    size_t size = 0;
    std::vector<Entry> children;   // nested container
};

// Parses the container at data[base, base+size). Empty result = not a container.
std::vector<Entry> parseContainer(const uint8_t* data, size_t base, size_t size, bool recursive = true);

// Loads and decrypts a data_pc file (plain CRI files are returned as is).
bool loadDataFile(const std::string& path, const Blowfish& cipher, Bytes& out);

// ---- textures (DDS) -----------------------------------------------------------------------------
enum class TexFormat { Unknown, BC1, BC2, BC3, BC7, RGBA8 };
struct Texture {
    TexFormat format = TexFormat::Unknown;
    uint32_t width = 0, height = 0, mips = 1;
    std::vector<const uint8_t*> mipData;
    std::vector<size_t> mipSize;
};
bool parseDds(const uint8_t* data, size_t size, Texture& out);

// ---- models (MD = actors/items, SCR = level geometry) -------------------------------------------
struct ModelVertex {
    float pos[3];
    float uv[2];
    uint8_t color[4];   // RGBA, 128 = 1.0 (PS2 convention)
};
struct SubMesh {
    std::vector<ModelVertex> vertices;
    std::vector<uint32_t> indices;   // triangle list built from the strips
    uint16_t textureIndex = 0;
};
struct Mesh {
    uint32_t type = 0;
    uint16_t id = 0;
    std::vector<SubMesh> subs;
    float scale[3] = {1, 1, 1}, rot[3] = {}, pos[3] = {};
};
struct Model {
    uint32_t fileType = 0;   // 0 = MD, 1 = SCR
    std::vector<Mesh> meshes;
};
bool parseModel(const uint8_t* data, size_t size, Model& out, std::string& error);

} // namespace ok
