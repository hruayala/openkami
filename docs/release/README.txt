OpenKami {version} for Windows (64-bit)
===================================

OpenKami is an open-source reimplementation of the PC version of Okami HD. It contains no game files: it plays
with the files of your own copy of Okami HD for PC, which you must own and have installed.


What you need
-------------
- Windows 10 or 11, 64-bit.
- Okami HD for PC, installed and up to date.
- A graphics card with Direct3D 12 or Vulkan support.


Install
-------
1. Unzip this archive into a folder of its own, for example Documents\OpenKami.
   Do not unzip it into your Okami HD folder, and avoid Program Files if you want a self-contained folder (it
   works under Program Files too, but saves and settings then go to %APPDATA%\OpenKami instead of user\ next to
   the program).
2. Start OpenKami.exe.


First start (import)
--------------------
OpenKami looks for Okami HD among your installed programs. If it finds it, it asks "Use this copy?". If not, it
asks you to choose the Okami HD folder: the one holding main.dll and the data_pc folder. Your game launcher's
"browse local files" option (or similar) opens that folder.

OpenKami then checks your copy and asks how to use it:
- Use in place (recommended): nothing is copied; the game data is read directly where it is. Keep Okami HD
  installed.
- Copy into OpenKami: copies the game data into user\game (or %LOCALAPPDATA%\OpenKami\game when OpenKami is not
  portable), so OpenKami keeps working even if you later move or uninstall Okami HD. On the same drive the copy
  uses hard links and takes no extra disk space while Okami HD stays installed; on another drive it needs about
  as much free space as the game (~27 GB).

OpenKami then builds main.dll next to OpenKami.exe from main.base.dll, main.patch and your copy's main.dll (a
few seconds). Your choice is remembered in user\openkami.ini (game_dir=); delete that line to choose again. If
you move or remove the game while OpenKami uses it in place, OpenKami asks again on the next start.

Non-interactive import (for scripts or shortcuts):
  OpenKami.exe --import "<your Okami HD folder>" [--copy]
checks the folder, writes main.dll and openkami.ini, and exits (0 = ok; log: user\logs\import.log).

Only one copy of OpenKami runs at a time; starting OpenKami.exe again brings the running window to the front.

Messages you may see:
- "does not look like an Okami HD folder": choose the folder that holds both main.dll and data_pc.
- "a different version of Okami HD": update the game in your launcher (or let it verify / repair the game
  files), then start OpenKami again.


Saves, settings and logs
------------------------
By default (portable mode, while portable.txt sits next to OpenKami.exe and the folder can be written),
everything OpenKami writes lives in the user\ folder next to OpenKami.exe:
- user\saves\            your save slots and system save data
- user\openkami.ini      OpenKami settings (game_dir, fps, pause_in_background, renderer, skip_intro)
- user\trophies.txt      your unlocked trophies (plain text, one per line)
- user\logs\import.log   first-start import log (paths and verification status only, no game data)
- user\logs\resources.txt  engine and graphics resource counts from the last session

To back up your progress, copy the user\ folder. To update OpenKami, unzip the new release and,
before you start it, copy the user\ folder from the old folder into the new one.

On the first start, settings and saves found in %APPDATA%\OKAMI HD are copied once into user\. Your original files
are never modified, moved or deleted (user\migrated.txt records what was copied). Saves kept anywhere else are NOT
imported, and neither are achievements: OpenKami has its own trophies, which start empty.

Copying saves by hand. If you want to try your old save files:
1. Close OpenKami.
2. Open the folder user\saves\OKAMI next to OpenKami.exe (create it if it is missing). If you use the standard folder,
   it is %APPDATA%\OpenKami\saves\OKAMI instead.
3. Copy your original save files into it: PARAM.SFO and the data files that sit beside it, directly in that folder.
   Keep the originals where they are, and back up user\ first.
4. Start OpenKami and look at the load screen.
This is not guaranteed to work with every save file.

If the program folder cannot be written (for example under Program Files), or if you delete portable.txt,
OpenKami stores its user folder in %APPDATA%\OpenKami instead (and any copied game data in
%LOCALAPPDATA%\OpenKami\game).


The OpenKami options page
-------------------------
Open Options from the title screen or from the in-game pause menu and scroll past Controls to OpenKami:
- Frame Rate (60 / 30): OpenKami runs the game logic natively at 60 Hz by default (smooth movement, camera,
  combat and menus, with no frame interpolation), or at the original 30 Hz. Changing this on the title screen
  applies immediately; changing it in-game applies on the next area load so active scene timers stay consistent.
- Pause in Background (Off / On): automatically pauses the game while the window is unfocused (for example when
  you Alt-Tab away) and resumes when you return. Applies immediately.
- Renderer (Auto / Direct3D 12 / Vulkan): selects which graphics backend OpenKami's SDL_GPU renderer uses.
  Applies on the next start.
- FXAA (Off / On): smooths jagged edges in the finished picture; small text can look slightly softer. The original
  game has this setting too, but none of its menus offers it. Applies at once (PPAAMode in user\okami_cnf.ini).
- Skip Intro (Off / On): when On, the title goes straight to "press any button", without the logos and the opening
  movie (ini key skip_intro). Applies at the next title screen.
- Trophies: opens the trophy book (see Trophies below).
- Cheats: opens the Cheats page (see Cheats below).

Change values with Left / Right; leaving the page with OK asks whether to save the changes, and Default restores
the defaults. The settings are stored in user\openkami.ini (fps, pause_in_background, renderer, skip_intro).

Resolution, window mode (Windowed / Borderless / Fullscreen) and VSync remain on the game's Display Settings
page in Options (available from the title screen).

Environment overrides (when set, they override openkami.ini and mark the menu row with "env"):
- OPENKAMI_FPS=60 or OPENKAMI_FPS=30
- SDL_GPU_DRIVER=direct3d12 or SDL_GPU_DRIVER=vulkan
- OPENKAMI_LANGUAGE=english (default), japanese, french, or german


Cheats
------
Options > OpenKami > Cheats. Everything is off by default. Use a separate save for cheats.

Switches (ini keys cheat_all_brush, cheat_unlimited_ink, cheat_no_damage,
cheat_strong_attacks; they are not part of the save):
- All Brush Techniques: every technique can be drawn, also ones the story has not given you yet, so the story's
  order can break. Power Slash and Cherry Bomb work at level 3; the brush menu still shows what you own. Off: only
  your own techniques and levels again. It pauses in the scenes that take your techniques away and in the last
  chapters, until you have them back.
- Unlimited Ink: drawing uses no ink.
- No Damage: hits and falls take no health.
- Strong Attacks: attacks are ten times as strong.

While a switch is on, no trophy is unlocked. A trophy of the story that you pass meanwhile is lost for that
playthrough.

Actions. They change your save, and once you have saved they cannot be undone. Each asks first. They work in the
game, not on the title screen, and do not pause trophies:
- Fill the Purse: money up to your purse's limit. It does not count as money earned.
- Fill the Astral Pouch: food up to its maximum.
- Add 1000 Praise: praise to spend. It does not count as praise earned.


Trophies
--------
Trophies are tracked locally in user\trophies.txt: no online account, external client or network connection is
used. Unlocking a trophy displays an in-game notification in the HUD style, and you can browse all trophies and
their descriptions at any time under Options > OpenKami > Trophies (from the title screen or in game).


Controls
--------
- Controllers: XInput and DirectInput gamepads work directly through Windows without any external controller
  overlay. Button prompts and vibration follow the game's standard controller settings.
- Keyboard and mouse: fully supported, including mouse camera look and Celestial Brush drawing. Keys and mouse
  buttons can be rebound under Options -> Key Settings / Controls. While the game window is active, the mouse
  cursor is confined to the window; Alt-Tabbing out releases the cursor immediately.


KNOWN ISSUES
------------
- 60 Hz runs the game simulation natively at 60 steps per second rather than interpolating frames. If an
  animation, timer or scene behaves differently from 30 Hz, try switching Frame Rate to 30 on the OpenKami
  options page to compare, and please report what you saw.
- Frame rates above 60 Hz are not supported (30 Hz and 60 Hz only).
- Movies and sound are played by the original game's audio/video library. It is not in this download: it comes
  from your own copy of the game (put into main.dll during the first-start import).
- Touch input is not supported.
- Display Settings (resolution, window mode, VSync) can only be changed from the title screen's Options menu, as
  in the original PC release.
- Only one copy of OpenKami can run at a time.

Reporting a problem: include user\logs\resources.txt and user\logs\import.log (they hold counts and paths only,
no game data), your frame-rate and renderer settings, what you did, and where in the game you were.


How to uninstall
----------------
- Portable install (default): delete the folder where you unzipped OpenKami. To keep your saves, trophies and
  settings, copy the user\ folder somewhere safe before deleting.
- Non-portable install (if portable.txt was removed or OpenKami ran from a read-only folder): delete the
  OpenKami program folder, then delete %APPDATA%\OpenKami (and %LOCALAPPDATA%\OpenKami if you chose "Copy into
  OpenKami").
- Your original Okami HD installation and any original saves in %APPDATA%\OKAMI HD are never modified by
  OpenKami.


Contents of this folder
-----------------------
OpenKami.exe           the launcher and first-start importer (OpenKami's own code)
flower_kernel.dll      the engine kernel on SDL3 / SDL_GPU (OpenKami's own code)
main.base.dll          the game logic (reconstructed source, partly machine-translated from the original
                       program's code) without the bytes that must come from your copy
main.patch             table describing where those bytes sit in your copy's main.dll
main.dll               created at the first start from main.base.dll, main.patch and your copy
SDL3.dll               Simple DirectMedia Layer 3 (zlib license)
msvcp140.dll, vcruntime140.dll, vcruntime140_1.dll
                       Microsoft Visual C++ runtime (redistributable)
portable.txt           keeps your saves, settings and logs in user\ next to OpenKami.exe
LICENSE                GNU General Public License v3.0 or later (OpenKami's source code)
THIRD-PARTY-NOTICES.md licenses and notices for third-party components


License and credits
-------------------
OpenKami's own source code and binaries (OpenKami.exe, flower_kernel.dll, main.base.dll) are free software
licensed under the GNU General Public License v3.0 or later (see LICENSE). Third-party libraries and build
components (including SDL3 under the zlib license) are listed in THIRD-PARTY-NOTICES.md. OpenKami distributes no
game assets, decrypted files, keys or proprietary binaries, and claims no license over Capcom's game files.

Okami and Okami HD were created by Clover Studio, Capcom, HexaDrive and Buzz Co., Ltd. OpenKami is an
independent clean-engine and preservation project by the OpenKami contributors.

Okami is a trademark of Capcom Co., Ltd. OpenKami is not affiliated with or endorsed by Capcom.
