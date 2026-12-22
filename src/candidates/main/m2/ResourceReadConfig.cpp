// Hand-written versions of functions replaced by lifted code (they fail tools/difftest.py).
// Context (includes, types): src/main/m2/ResourceReadConfig.cpp. Not built.

// NONMATCHING: the original keeps both getter results as pointers (cmp [rbx], 0 after the second call)
// and materialises every result in ecx; ours loads them earlier. 15 shapes tried (locals, references,
// one expression, ?:, if chains).
// CANDIDATE: MAIN 0x1801525a0
ResourceReadConfig::UseResourceType ResourceReadConfig::GetUseResourceType() const
{
    const unsigned int compressed = GetUseCompressedResource();
    const unsigned int cipher = GetUseCipherResource();
    if (compressed)
        return cipher ? USE_RESOURCE_COMPRESSED_CIPHER : USE_RESOURCE_COMPRESSED;
    if (cipher)
        return USE_RESOURCE_CIPHER;
    return USE_RESOURCE_PLAIN;
}

