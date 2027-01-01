# OpenKami 1.2.2

<!-- Text for the GitHub release page. Fill the two <SHA256_...> placeholders from the .sha256 files. -->

A bug-fix version: two crashes, flickering fires, and the fights with the Crimson Helm and Ninetails at 60 Hz.

**You need your own legal copy of Okami HD for PC. These downloads contain no game files.** OpenKami reads the files of
your installed copy.

## Crashes and memory

- Picking up a treasure or another item that the game keeps a list of could crash the game.
- Entering an area in a certain part of the story could crash the game.
- When the graphics driver stopped working during play, the game went on and filled the memory. It now says what happened
  and closes.
- With a hidden window, the game could fill the memory with frames that the graphics card had not finished.

## Fixed at 60 Hz

- The flames of torches and other fires no longer flicker while the camera moves.
- Crimson Helm: the attacks fit the movements again. The blast of fire came in half the time, before the swords hit the
  ground. Three ordinary enemies that share the same code are corrected too.
- Ninetails: waits, movement, turns and effects are as at 30 Hz.
- Cherry Bombs no longer explode after half their time.

## Also fixed

- Some textures showed as coloured noise with some graphics drivers. Thanks to @brunosccosta (#34).
- Three effects could start with the wrong colour, place or size, and a few lines could be drawn to the wrong place.
- The button prompt while fishing did not see the button in one of the control modes.
- The game needs far fewer single draws in many scenes, most of all while loading.

The full list is in `CHANGELOG.md`.

## Update from an older version

Unpack the new version. Before you start it, copy the `user` folder from your old OpenKami folder into the new one. It
holds your saves, settings and trophies.

For a new installation, follow the README in the archive.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.2.2-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.2.2-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

To check a download, print its sum and compare it with the table (capital letters do not matter):

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.2.2-win64.zip
```

```sh
sha256sum OpenKami-1.2.2-linux-x86_64.tar.gz
```

## Known issues

- At 60 Hz, some animations still put a bone slightly out of place for 1/60 of a second (issue 13).
- At 60 Hz, the bosses other than the Crimson Helm and Ninetails still attack, turn and move faster than at 30 Hz in
  places. Switch Frame Rate to 30 on the OpenKami options page for a boss fight as in the original.
- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to 30 on
  the OpenKami options page, compare, and report it.
- If a sound or a movie differs from the original game, please report where it was.
- The options menus open at the original speed.
- No macOS build. x86-64 only.

## Source and license

Source: this repository, tag `v1.2.2`. License: GNU GPL v3 or later, with an additional permission to combine it with the
game; see `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
