# OpenKami guide

This guide is for anyone who wants to build OpenKami, look around in it, or change something. It explains the project
in plain words and does not expect you to know C++ or decompiling. To only play the game, use the release download; the
[README](../../README.md) has the steps.

AI tools wrote much of this code, under human direction. Checks compare it with the original program, and people play
it, but no one has read every line. Treat the code as something to verify, not as an authority.

## Read in this order

| File | What it answers |
|---|---|
| This page | What is OpenKami, and how do the pieces fit? |
| [build-and-run.md](build-and-run.md) | How do I get from a fresh copy to playing? |
| [map.md](map.md) | What is in each folder? |
| [architecture.md](architecture.md) | How does the running game work, and where do I look for something? |
| [how-to.md](how-to.md) | How do I change something, and how do I check it? |
| [checks.md](checks.md) | What do the checks prove, and how do I read their answers? |
| [first-function.md](first-function.md) | How do I make my first function readable, step by step? |
| [glossary.md](glossary.md) | What does that word mean? |
| [../decompilation-strategy.md](../decompilation-strategy.md) | How do I rewrite a function and prove that it still works? |

Example: you want 60 frames per second. Read [build-and-run.md](build-and-run.md), then look up "F6" in the
[glossary](glossary.md).

## What OpenKami is

Okami HD for PC is a finished program. Its maker never published its source code (the human-readable text a program
is built from).

OpenKami is new source code that does what the original program does. It was written by studying the original
("decompiling" it) and checking the new code against it. The new code also runs on a portable graphics and input
layer, and it can run the game logic at 30 or 60 steps per second.

OpenKami is not the game. It contains no pictures, sound, levels or text from the game. Each user needs their own
legal copy of Okami HD (PC).

Example: if you give a friend only the OpenKami folder, they cannot play. They also need their own copy of the game.

## The pieces

**1. Your copy of the game.** The build reads it for two things:
- the game's data folder, `data_pc`, which holds levels, models, sound and text;
- three program files: `main.dll`, `flower_kernel.dll` and `okami.exe`. The build checks that they are the exact
  version it knows (see `config\hashes.json`). It also copies a small amount of data out of them. See "kept piece"
  in the [glossary](glossary.md).

Example: if your copy is a different version, the import tool prints `[MISMATCH]` and stops.

**2. The game logic: `src\main`.** This is the largest part: what Amaterasu, enemies, menus and the camera do. It is
written in C++. It becomes our own `main.dll`.

Example: the 60 Hz fix for ink refilling is one line in a file under `src\main\readable`.

**3. The launcher: `src\exe`.** A small program that opens the game. It becomes `OpenKami.exe`.

Example: it reads the `OPENKAMI_LANGUAGE` setting to pick the game language.

**4. The kernel: `src\kernel`.** The "kernel" here is the game's own lower layer: drawing, files, memory, controllers.
It is not the Windows kernel. It becomes `flower_kernel.dll`.

Example: the code that decides the folder for your settings is in `src\kernel\m2\Platform.cpp`.

**5. The portable layer: `port`.** The original kernel draws with Direct3D 11, which is a Windows graphics system.
`port` lets the same kernel draw through **SDL3** and its graphics part **SDL_GPU**. SDL3 is a free library that
works on many systems. SDL_GPU then uses Direct3D 12 or Vulkan.

Example: `port\src\gpu11\gpu11.cpp` is where a Direct3D 11 drawing request becomes an SDL_GPU request.

**6. The Linux program: `src\linux` and `port\src\launcher`.** On Linux the same game logic and kernel are compiled into
one normal Linux program, `openkami`. An earlier approach, a loader that opens the Windows program files on Linux, is
still in `port\src\peloader` and is used by tests.

Example: `src\linux\linux_sdl_shims.cpp` connects the game's calls to SDL3 on Linux.

**7. The build and the checks: `tools`.** Scripts that turn source code into programs and test that nothing broke.

Example: `python -I tools/check.py` ends with `CHECK PASSED` or `CHECK FAILED`.

## How they fit

```mermaid
flowchart TD
    GAME["Your copy of Okami HD<br/>3 program files + data_pc"]
    SRC["src/main (game logic)<br/>src/exe (launcher)<br/>src/kernel (lower layer)"]
    PORT["port/ (SDL3 + SDL_GPU)"]
    TOOLS["tools/ (build and checks)"]
    OUT["build/dist/<br/>OpenKami.exe, main.dll,<br/>flower_kernel.dll, SDL3.dll"]
    DATA["build/dist/data_pc<br/>(a link to your data_pc)"]
    PLAY["You play"]

    SRC --> TOOLS
    PORT --> TOOLS
    GAME -- "version check and small data extract" --> TOOLS
    TOOLS --> OUT
    GAME -- "link, not a copy" --> DATA
    OUT --> PLAY
    DATA --> PLAY
```

Example: if you edit a file in `src\main`, only `main.dll` changes. Your game copy is never edited.

## Three rules that protect you

1. **Never share anything from your game copy**, and never share the programs you build. The built `main.dll` still
   contains some data copied from your copy of the game. Share source code only.
   Example: it is fine to send someone a `.cpp` file from `src`. It is not fine to send them `build\dist`.
2. **Never commit** (save into version history) anything under `build`, `orig` or `okami`. Git is already set to
   ignore these folders.
   Example: `git status` should never list a file that starts with `build/`.
3. **Run the check before you keep a change.**
   Example: `python -I tools/check.py` must end with `CHECK PASSED`.

## Where things stand

The [README](../../README.md#status) says what works, what does not, and what is planned.

OpenKami's own code is under the GPL, version 3 or later ([LICENSE](../../LICENSE)). You may copy and change it if you
share your changes under the same license. The license gives no rights over the game.

For deeper technical reading, start with [../BUILD.md](../BUILD.md) and
[../decompilation-strategy.md](../decompilation-strategy.md).
