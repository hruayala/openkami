# How the game works

A tour of the running program: what starts what, what happens in one frame, and where to look when you want to change
something. [map.md](map.md) lists the folders; this page explains how the code in them works together. Unknown words are in the
[glossary](glossary.md).

Many functions still have an address instead of a name, such as `FUN_1803e5c90`. Search the source for the address to find
one. [How to find the code that really runs](how-to.md#first-find-the-code-that-really-runs) has the details. Names in this page
that the original did not contain are ours.

## The three parts

| Part | Windows | Source | Job |
|---|---|---|---|
| Launcher | `OpenKami.exe` | `src\exe` | opens the window, starts the game, repeats "one frame, please" until you quit |
| Game logic | `main.dll` | `src\main` | everything that makes it Okami: characters, brush, menus, camera, events |
| Kernel | `flower_kernel.dll` | `src\kernel`, `port` | the lower layer: memory, threads, files, controllers, drawing, sound |

On Linux the three are one program, `openkami`. Its launcher is in `port\src\launcher`, and `src\linux` holds what replaces
Windows functions. The game logic and the kernel are the same source on both systems.

```mermaid
flowchart TD
    L["Launcher<br/>src/exe or port/src/launcher"]
    M["Game logic<br/>src/main"]
    K["Kernel<br/>src/kernel"]
    A["Sound, movies, file reading<br/>port/src/media"]
    G["Drawing: gpu11<br/>port/src/gpu11"]
    S["SDL3 and SDL_GPU"]

    L -- "flower_startup, flower_tick, flower_shutdown" --> M
    M --> K
    M -- "MediaCalls.cpp" --> A
    K --> G
    G --> S
    A --> S
```

The game logic calls the kernel through a fixed list of functions. In translated code such a call goes through a number
(`DAT_180670af0`). `src\linux\linux_kernel_iat.cpp` lists
most of these numbers with the kernel function behind each.

## From the start to the first frame

On Windows, `RealMain` in `src\exe\main.cpp` does this:

1. It loads the two DLLs. `main.dll` starts its own C++ runtime first (`src\main\system\RuntimeStart.cpp`).
2. It creates the window and sets up memory, controllers and the region of the game data.
3. It calls **`flower_startup`** (`0x1804b6240`) in the game logic. This reads the OpenKami settings, prepares the game's
   systems and starts the main task (`FUN_180436180`).
4. It applies your window and graphics settings.
5. It calls **`flower_tick`** (`0x1804b63b0`) again and again. Each call is one frame.
6. When `flower_tick` answers "stop", it calls `flower_shutdown`.

The Linux launcher, `port\src\launcher\openkami_linux.cpp`, makes the same three calls.

**One trap for new code:** the game logic does not run C++ constructors of global variables that you add. A global in `src\main`
must have a constant starting value. `check.py` looks for this (`CRTINIT`).

## One frame

`flower_tick` is in `src\main\lifted\1804b0000_1804c0000.cpp`. In order, it:

1. sets the step size for 30 or 60 Hz (`include\game\F6Tick.h`);
2. draws what the previous frame prepared (`Unk_1809CF240::drawFrame` in `src\main\game\ModelRenderer.cpp`) and shows it;
3. lets the launcher handle window events, and stops here if you closed the window;
4. starts the game logic afresh if a reset was requested;
5. reads the controllers;
6. runs the tasks: **this is where the game world moves**;
7. moves file loading along;
8. updates the sound;
9. adds to the play time.

So the game first draws and then thinks. What a character does in one frame reaches the screen in the next one.

## Tasks

A task is a piece of game logic that can wait in the middle. Example: an event script says "walk there, wait 30 frames, speak".
It calls `FUN_1804567c0(task, 30)` and continues on the line below 30 frames later.

Each task has its own thread, but only one runs at a time: the frame wakes a task, and waits until the task sleeps or ends. So
tasks need no locks against each other. The code is around `0x180456000` (`FUN_180456530` runs all tasks of a group,
`FUN_180456600` one task).

The main task, `FUN_180436180`, calls one function out of a table for the part of the game you are in, sleeps one frame and
repeats.

At 60 Hz the waiting times of event scripts are still counted in 30 Hz frames, so that events take as long as before.

## Game objects

Nearly everything in the world is an object of a C++ class. The class names come from the original program; most member names are
ours. Each class adds something to the one above it:

| Class | Header in `include\game` | Adds |
|---|---|---|
| `cParts` | `cParts.h` | a place, a rotation and a size; also used for each bone |
| `cModel` | `cModel.h` | a model with its skeleton, and drawing |
| `cObj` | `cObj.h` | a state, hit volumes, an id |
| `cObjBase` | `cObjBase.h` | movement, ground and walls, animations, shadow; 172 classes come directly from it |
| `cObjSimple` | `cObjSimple.h` | the common case: load a model, play an animation |
| `cEm` | `cEm.h` | what all enemies share |

Files are named after the class. The first letters tell the kind: `pl` the player, `em` enemies, `hm` people, `an` animals,
`ut` things in the world, `wp` weapons, `et` and `es` more objects. For most kinds, look in both `src\main\game` and
`src\main\readable`.

Two functions matter most when you read a class: `init` loads the model and prepares the object, and `vf08` runs once per
frame. (`vf08` means "entry 8 in the class's table of functions"; `init` is entry 6.) Most classes have their own version of one
or both.

`cSetManager` (`include\game\SetManager.h`) creates the objects of a map when you come near and removes them when you leave.
`FUN_1802dbac0()` returns the player object.

**Fields without a name.** `m_E88` is the field at position `0xE88` of an object. Translated code writes the same thing as
`*(int *)(param_1 + 0xe88)`.

## Loading files

`FileLoader` (`src\main\system\FileLoader.cpp`) keeps a list of up to 40 requests and works on one at a time. It
reads the file, a second thread unscrambles it where needed, and then the next request gets its turn. The reading itself is done by
`port\src\media\file_reader.cpp`.

There are two ways to ask for a file, and the difference is visible in the game:

- **Ask and go on.** Queue it, and check in later frames whether it is there.
- **Ask and wait.** `waitIdle` puts the task to sleep until the file has arrived. This is fine in an event script. In code that
  draws a menu, the menu is missing until the file is there.

## Drawing

1. During a frame, each object puts entries into lists: "draw this model with these settings". There are 16 lists for
   different kinds of things. The type is `cModelDrawList` in `include\game\cModel.h`.
2. At the start of the next frame, `drawFrame` walks through the lists.
3. Every entry calls the kernel's `hx::GXPacket` (`src\kernel\hx\GXPacket.cpp`), which picks shaders and sends the
   triangles in Direct3D 11 style.
4. `port\src\gpu11` carries those requests out with SDL_GPU, which uses Direct3D 12 or Vulkan.

The shaders are in `port\shaders\gx`.

## Menus and text

| What | Where |
|---|---|
| The game's options menu | `cOption...` classes: `include\game\Option.h`, `src\main\game\OptionParentState.cpp`, `src\main\readable\cOption*.cpp` |
| OpenKami's own pages, settings, cheats, trophies | `src\main\openkami` |
| Pause menu | `cSubScr...` classes |
| Health, ink, timers and other parts of the screen during play | `cCock...` classes |
| Text on the screen | `src\main\game\TextRenderer.cpp` |

A menu screen is a layout file (`.idd`) from the game's data: a list of pictures with places. The code moves and changes these
items.

## Sound and movies

The original used a ready-made library for sound, movies and file reading. OpenKami does not contain it. The game's calls
arrive in `src\main\openkami\MediaCalls.cpp` and go to our own code in `port\src\media`:

| File | Job |
|---|---|
| `adx.cpp` | reads the game's sound format |
| `mixer.cpp` | mixes all sounds: volume, pitch, position, fading |
| `sound.cpp` | runs the mixer and hands the result to SDL |
| `usm.cpp` | takes a movie file apart into picture and sound |
| `mpeg1.cpp` | decodes the pictures |
| `movie.cpp` | plays a movie; the sound sets the pace |

On the game's side, one object at `0x180b4dff0` plays all sounds (`Unk_180B4DFF0` in `include\game\UnknownSystems.h`).
Example: `FUN_18044e3c0` plays a sound at an object, so that it comes from the right direction.

## Saves, settings and trophies

| What | Where in the source | File in the user folder |
|---|---|---|
| Which folder is used | `src\kernel\m2\UserData.cpp` | |
| Saves | `src\main\system\SaveStorage.cpp` | `saves\` |
| OpenKami's settings | `src\main\openkami\Settings.cpp` | `openkami.ini` |
| Trophies | `src\main\system\LocalTrophies.cpp`, `src\main\openkami\Trophies.cpp` | `trophies.txt` |

## 30 and 60 Hz

The original moves the world 30 times per second. OpenKami can really do it 60 times. A function that adds 2 per frame must then
add 1, or everything runs twice as fast.

- The step size is stored at `0x180b6ac38`: 1.0 at 30 Hz, 0.5 at 60 Hz.
- Code multiplies by it, usually through small helpers from `include\game\F6Rd.h`. Such lines carry a comment that starts
  with `F6`.
- At 30 Hz every helper gives exactly the original's value.
- A change of the setting waits for a safe moment, for example an area change.

[The 60 Hz recipe](how-to.md#recipe-fix-a-60-hz-bug) shows how to use the helpers.

## I want to change something: where do I look?

| You want to | Start here |
|---|---|
| fix something that is too fast at 60 Hz | the class of that object, then [how-to.md](how-to.md#recipe-fix-a-60-hz-bug) |
| change an enemy | `em..` files in `src\main\readable` and `src\main\game`, `include\game\cEm.h` |
| change the camera | `src\main\game\Camera*.cpp` |
| add a setting or a cheat | `src\main\openkami\SettingsPage.cpp`, `Settings.cpp`, `Cheats.cpp` |
| fix a wrong picture | `port\src\gpu11` and `port\shaders\gx` |
| fix a wrong sound or a movie | `port\src\media` |
| fix the window, or something only on Linux | `src\exe` or `src\linux` and `port\src\launcher` |
| change where saves go | `src\kernel\m2\UserData.cpp` |
| make a function readable | [first-function.md](first-function.md) |

You have the right file? [checks.md](checks.md) says how to prove that your change is good.
