// SPDX-License-Identifier: GPL-3.0-or-later
// The PE/COFF structures the Linux loader reads (Windows hosts take them from <windows.h>). Layouts as in winnt.h.
#pragma once
#include <cstdint>

namespace pel::pe {

struct DosHeader {
    uint16_t e_magic;  // "MZ"
    uint16_t pad[29];
    int32_t e_lfanew;
};
struct ImageFileHeader {
    uint16_t Machine, NumberOfSections;
    uint32_t TimeDateStamp, PointerToSymbolTable, NumberOfSymbols;
    uint16_t SizeOfOptionalHeader, Characteristics;
};
struct ImageDataDirectory {
    uint32_t VirtualAddress, Size;
};
struct OptionalHeader64 {
    uint16_t Magic;
    uint8_t MajorLinkerVersion, MinorLinkerVersion;
    uint32_t SizeOfCode, SizeOfInitializedData, SizeOfUninitializedData, AddressOfEntryPoint, BaseOfCode;
    uint64_t ImageBase;
    uint32_t SectionAlignment, FileAlignment;
    uint16_t MajorOperatingSystemVersion, MinorOperatingSystemVersion, MajorImageVersion, MinorImageVersion,
        MajorSubsystemVersion, MinorSubsystemVersion;
    uint32_t Win32VersionValue, SizeOfImage, SizeOfHeaders, CheckSum;
    uint16_t Subsystem, DllCharacteristics;
    uint64_t SizeOfStackReserve, SizeOfStackCommit, SizeOfHeapReserve, SizeOfHeapCommit;
    uint32_t LoaderFlags, NumberOfRvaAndSizes;
    ImageDataDirectory DataDirectory[16];
};
struct NtHeaders64 {
    uint32_t Signature;  // "PE\0\0"
    ImageFileHeader FileHeader;
    OptionalHeader64 OptionalHeader;
};
struct SectionHeader {
    char Name[8];
    uint32_t VirtualSize, VirtualAddress, SizeOfRawData, PointerToRawData, PointerToRelocations,
        PointerToLinenumbers;
    uint16_t NumberOfRelocations, NumberOfLinenumbers;
    uint32_t Characteristics;
};
struct BaseRelocation {
    uint32_t VirtualAddress, SizeOfBlock;
};
struct ImportDescriptor {
    uint32_t OriginalFirstThunk, TimeDateStamp, ForwarderChain, Name, FirstThunk;
};
struct DelayLoadDescriptor {
    uint32_t Attributes, DllNameRVA, ModuleHandleRVA, ImportAddressTableRVA, ImportNameTableRVA,
        BoundImportAddressTableRVA, UnloadInformationTableRVA, TimeDateStamp;
};
struct ExportDirectory {
    uint32_t Characteristics, TimeDateStamp;
    uint16_t MajorVersion, MinorVersion;
    uint32_t Name, Base, NumberOfFunctions, NumberOfNames, AddressOfFunctions, AddressOfNames, AddressOfNameOrdinals;
};
struct TlsDirectory64 {
    uint64_t StartAddressOfRawData, EndAddressOfRawData, AddressOfIndex, AddressOfCallBacks;
    uint32_t SizeOfZeroFill, Characteristics;
};
struct RuntimeFunction {
    uint32_t BeginAddress, EndAddress, UnwindData;
};

enum : int { kDirExport = 0, kDirImport = 1, kDirException = 3, kDirBaseReloc = 5, kDirTls = 9, kDirDelayImport = 13 };
constexpr uint16_t kDllFlag = 0x2000, kRelocsStripped = 0x0001;
constexpr uint64_t kOrdinalFlag = 1ull << 63;
constexpr uint32_t kScnExecute = 0x20000000, kScnRead = 0x40000000, kScnWrite = 0x80000000;
constexpr uint32_t kDllProcessDetach = 0, kDllProcessAttach = 1, kDllThreadAttach = 2, kDllThreadDetach = 3;

}  // namespace pel::pe
