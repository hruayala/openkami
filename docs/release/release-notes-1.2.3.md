# OpenKami 1.2.3

<!-- Text for the GitHub release page. Fill the two <SHA256_...> placeholders from the .sha256 files. -->

A small bug-fix version for 60 Hz: the vine brush, the wheel demons and dropped items.

**You need your own legal copy of Okami HD for PC. These downloads contain no game files.** OpenKami reads the files of
your installed copy.

## Fixed at 60 Hz

- The vine brush could leave the wolf hanging at a blossom for ever.
- The wheel demons (Fire Eye, Ice Mouth, Earth Nose, Thunder Ear) moved and turned twice as fast as they should, and were
  stunned for half the time. They are still quick, as in the original. Veil of Mist helps.
- Dropped items appeared and grew twice as fast, and some flew to the wolf in half the time.

Nothing else in the game's code has changed since 1.2.2.

The full list is in `CHANGELOG.md`.

## Update from an older version

Unpack the new version. Before you start it, copy the `user` folder from your old OpenKami folder into the new one. It
holds your saves, settings and trophies.

For a new installation, follow the README in the archive.

## Downloads

| File | System | SHA-256 |
|---|---|---|
| `OpenKami-1.2.3-win64.zip` | Windows 10 or 11, 64-bit | `<SHA256_WIN64>` |
| `OpenKami-1.2.3-linux-x86_64.tar.gz` | Linux x86-64, glibc 2.34 or newer, Vulkan | `<SHA256_LINUX>` |

To check a download, print its sum and compare it with the table (capital letters do not matter):

```powershell
Get-FileHash -Algorithm SHA256 .\OpenKami-1.2.3-win64.zip
```

```sh
sha256sum OpenKami-1.2.3-linux-x86_64.tar.gz
```

## Known issues

- At 60 Hz, some animations still put a bone slightly out of place for 1/60 of a second (issue 13).
- At 60 Hz, the bosses other than the Crimson Helm and Ninetails still attack, turn and move faster than at 30 Hz in
  places. Switch Frame Rate to 30 on the OpenKami options page for a boss fight as in the original.
- At 60 Hz, some other enemies, villagers and objects still turn, move or wait up to twice as fast as at 30 Hz.
- 60 Hz has not had a complete start-to-finish play-through. If something differs from 30 Hz, switch Frame Rate to 30 on
  the OpenKami options page, compare, and report it.
- If a sound or a movie differs from the original game, please report where it was.
- The options menus open at the original speed.
- No macOS build. x86-64 only.

## Source and license

Source: this repository, tag `v1.2.3`. License: GNU GPL v3 or later, with an additional permission to combine it with the
game; see `THIRD-PARTY-NOTICES.md`. OpenKami is not affiliated with or endorsed by Capcom.
