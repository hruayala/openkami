# Third-Party Notices

OpenKami's own source code is licensed under **GPL-3.0-or-later** (see [LICENSE](LICENSE)).
OpenKami makes **no claim of license or ownership** over Capcom's Okami HD game assets, decrypted files, keys, or
proprietary binaries, which are supplied solely by the user from their own legal copy and are never distributed in this
repository.

## What the License Covers

The GPL covers what OpenKami's authors wrote: the engine layer, the renderer, the launchers, the tools, the 60 Hz work,
the documentation, and their own contribution to the reconstructed game code. It cannot and does not grant rights to
anything that belongs to someone else:

- **The game's code.** `src/kernel`, `src/exe` and `src/main` reconstruct the behaviour of Capcom's programs. Parts of
  `src/main` (`lifted`, `lifted_shadow`, and drafts in `auto`, `verified`, `fix` and `readable`) were translated from the
  original machine code by a tool. Capcom's rights in the original are not affected by OpenKami's license.
- **CRI Middleware's audio and video library and Microsoft's Visual C++ runtime**, which the original `main.dll`
  contains. The source repository does not include their code, and from version 1.1 the finished downloads do not contain
  a translation of it either. OpenKami takes the CRI library from the player's own copy of the game when it starts. For
  Microsoft's runtime it has its own code, and takes the about 30 functions it has not replaced from the player's copy as well.
  The downloads of 1.0.0 and 1.0.1 contain a compiled translation of both, made from the original. All rights in those
  libraries stay with their owners.

**Additional permission under section 7 of the GNU GPL, version 3.** If you modify OpenKami, or any covered work, by
linking or combining it with the files of Okami HD, with the libraries those files contain (CRI Middleware's libraries
and Microsoft's Visual C++ runtime), or with modified or translated versions of any of these, the licensors of OpenKami
grant you additional permission to convey the resulting work. The corresponding source of such a combination does not
need to include the source of those files and libraries. This permission comes only from OpenKami's authors, for their
own work; it gives no permission on behalf of Capcom, CRI Middleware or Microsoft.

---

The following third-party open-source components are used at runtime or build time:

---

## Runtime Dependencies

### Simple DirectMedia Layer (SDL3) — zlib License
- **Version used:** Windows: `3.4.16` (`SDL3.dll`, fetched at build time into `build/_deps` via
  `port/cmake/deps.cmake`). Linux: `3.4.22` (`libSDL3.so.0` in the release tarball, built unmodified from the official
  release tarball by `tools/build_sdl3.py`: platform backends loaded at run time)
- **Project:** <https://www.libsdl.org/>
- **License:** zlib License

> Copyright (C) 1997-2026 Sam Lantinga `<slouken@libsdl.org>`
>
> This software is provided 'as-is', without any express or implied warranty. In no event will the authors be held
> liable for any damages arising from the use of this software.
>
> Permission is granted to anyone to use this software for any purpose, including commercial applications, and to alter
> it and redistribute it freely, subject to the following restrictions:
>
> 1. The origin of this software must not be misrepresented; you must not claim that you wrote the original software. If
>    you use this software in a product, an acknowledgment in the product documentation would be appreciated but is not
>    required.
> 2. Altered source versions must be plainly marked as such, and must not be misrepresented as being the original
>    software.
> 3. This notice may not be removed or altered from any source distribution.

---

### DirectX Tool Kit (DirectXTK) — MIT License
- **Where:** `src/kernel/m2/DirectXTK/` (`BinaryReader`, `PlatformHelpers`, `SpriteFont`): reconstructed to match the copy
  compiled into the original `flower_kernel.dll`, and adapted for OpenKami (namespace `m2::DirectXTK`, `OK_DXTK_THROW`).
  Each file carries Microsoft's copyright line and the MIT permission notice.
- **Project:** <https://github.com/microsoft/DirectXTK>
- **Copyright:** (c) Microsoft Corporation.

### FXAA 2 (Timothy Lottes, NVIDIA Corporation)
- **Where:** `VS_FXAA2` and `PS_FXAA2` in `port/shaders/gx/gx_scaler.hlsl`, reconstructed from the compiled shaders of
  the original game.
- **Credit:** the FXAA algorithm is by Timothy Lottes and was published by NVIDIA Corporation
  (white paper: <https://developer.download.nvidia.com/assets/gamedev/files/sdk/11/FXAA_WhitePaper.pdf>).
- **License:** NVIDIA's license text for FXAA is not reproduced in this repository, because no copy of it was available
  to check. Anyone relying on that license should read NVIDIA's own terms.

### CBlowFish (Jim Conger)
- **Where:** `include/game/flowerCipher.h`, `src/main/system/flowerCipher.cpp`: the Blowfish routines used to read the
  game's encrypted files, after Jim Conger's public-domain `CBlowFish` class, as the headers state.

### Microsoft Visual C++ Runtime (`msvcp140.dll`, `vcruntime140.dll`, `vcruntime140_1.dll`)
- **Shipped in the release zip** next to `OpenKami.exe` (app-local), copied unmodified from the Visual Studio 2022
  `VC\Redist\MSVC\<version>\x64\Microsoft.VC14*.CRT` folder (the release redistributables, never the debug ones).
- **License:** Microsoft Visual Studio license terms, "Distributable Code" (the files listed in the Visual Studio
  REDIST list may be redistributed with an application). Copyright (c) Microsoft Corporation.

## Build-Time Tooling & Shaders

### DirectX Shader Compiler (DXC) — Apache-2.0 WITH LLVM-exception / NCSA
- **Role:** Compiles OpenKami's open-source HLSL shaders (`port/shaders/`) into SPIR-V and DXIL (`port/cmake/shaders.cmake`).
- **Project:** <https://github.com/microsoft/DirectXShaderCompiler>
- **License:** University of Illinois / NCSA Open Source License & Apache License v2.0 with LLVM Exceptions.

### LLVM / Clang (`clang-cl`, `clang`, `lld`) — Apache-2.0 WITH LLVM-exception
- **Role:** Compiles `src/main/` play-build objects and assembles S3.4 COFF/ELF data objects.
- **Project:** <https://llvm.org/>
- **License:** Apache License v2.0 with LLVM Exceptions.

### CMake — BSD-3-Clause
- **Role:** Portable build system (`port/CMakeLists.txt`).
- **Project:** <https://cmake.org/>

### Ninja — Apache-2.0
- **Role:** Build executor for `port/`.
- **Project:** <https://ninja-build.org/>

### Python Tooling Packages (Development & Verification Only, in local `.venv/`)
None of these is part of a release. The licenses below are the ones the installed packages state in their own metadata
(versions locked in `uv.lock`).
- **pefile** — MIT
- **iced-x86** — MIT
- **Capstone** — BSD
- **LIEF** — Apache-2.0
- **NumPy** — BSD-3-Clause AND 0BSD AND MIT AND Zlib AND CC0-1.0
- **reccmp** — AGPL-3.0-or-later
- **PyGhidra** (optional reverse-engineering reference; Ghidra itself is Apache-2.0) — Apache-2.0
- **JPype1** (needed by PyGhidra) — Apache-2.0
- **pydantic**, **pydantic-core**, **annotated-types**, **typing-inspection** — MIT
- **ruamel.yaml** — MIT
- **pystache** — MIT
- **colorama** — BSD
- **packaging** — Apache-2.0 OR BSD-2-Clause
- **typing-extensions** — PSF-2.0
- **pydemumble** — BSD (as its package classifiers state)
- **Unicorn Engine** — optional and not listed in `pyproject.toml`: only `tools/difftest.py` (an optional developer
  tool for comparing a rebuilt function with the original) imports it, and you install it yourself if you want that
  tool. The installed package 2.1.4 states "BSD License" in its metadata; the upstream project's own license file is the
  authority, and this repository does not verify it. Nothing from Unicorn is copied into or shipped with OpenKami.

---

## Proprietary User-Supplied Game Data (Not Distributed)

Okami HD (`okami.exe`, `flower_kernel.dll`, `main.dll`, and `data_pc/`) is copyright © Capcom Co., Ltd. `main.dll`
also contains middleware libraries of CRI Middleware Co., Ltd. and Microsoft's Visual C++ runtime, which belong to
their owners.
No proprietary assets, decrypted files, keys, or program files of the game are stored in or distributed with OpenKami. Users supply
their own legal copy locally via `tools/import_assets.py`. For the libraries inside
`main.dll`, see [What the License Covers](#what-the-license-covers).
