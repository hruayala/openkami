OpenKami {version} for Linux (x86-64)
=====================================

OpenKami is an open-source reimplementation of the PC version of Okami HD. It contains no game files: it plays
with the files of your own copy of Okami HD for PC, which you must own and have installed (on Linux, the Windows
version installed through your game launcher's compatibility layer is fine: OpenKami reads its files, it does
not run them).


What you need
-------------
- A 64-bit (x86-64) Linux with glibc 2.34 or newer: Ubuntu 22.04, Debian 12, Fedora 35, RHEL / AlmaLinux /
  Rocky Linux 9, Linux Mint 21, openSUSE Tumbleweed, Arch, and newer.
- A desktop session (Wayland or X11) with sound (PipeWire, PulseAudio or ALSA): the libraries every desktop
  installation has. OpenKami brings its own SDL 3 (libSDL3.so.0 in this folder); nothing needs to be installed.
- A graphics driver with Vulkan (Mesa or the vendor driver).
- Okami HD for PC, installed and up to date.


Install
-------
1. Unpack this archive into a folder of its own, for example ~/Games/OpenKami:
     tar -xzf OpenKami-{version}-linux-x86_64.tar.gz -C ~/Games
2. Start it: double-click openkami in your file manager, or from a terminal:
     ~/Games/OpenKami-{version}/openkami
3. Optional: add OpenKami to your applications menu (with its icon):
     ~/Games/OpenKami-{version}/openkami --install-desktop
   The menu entry starts the program in this folder; after moving the folder, run --install-desktop again.
   To remove the entry: ~/Games/OpenKami-{version}/openkami --uninstall-desktop


First start
-----------
OpenKami looks for Okami HD in the usual places (your data folder ~/.local/share and the data folders of
sandboxed apps, your home folder, and drives under /mnt, /media and /run/media). If it finds it, it asks "Use this
copy?". If not, it asks for the Okami HD folder: the one with main.dll and the data_pc folder. Your game launcher's
"browse local files" (or similar) opens it.

Without a terminal (started from a file manager or the applications menu), the questions are dialog boxes, and
the folder is chosen with zenity or kdialog when one is installed. Without either (or when the folder picker does
not open), OpenKami shows where its settings file openkami.ini is: open it in a text editor, write your Okami HD
folder after game_dir= (for example game_dir=/home/you/Games/Okami HD), save it and choose "Search again".
If no dialog box can be shown at all, OpenKami writes the reason to user/logs/import.log, adds an empty game_dir=
line to openkami.ini and exits with code 1: write the folder there, or start OpenKami from a terminal.

OpenKami then checks your copy and asks how to use it:
- Use in place (recommended): nothing is copied; the game data is read where it is. Keep Okami HD installed.
- Copy into OpenKami: copies the game data into user/game, so OpenKami keeps working after you uninstall or move
  Okami HD. On the same drive the copy takes no extra space while Okami HD is installed (hard links); otherwise it
  needs about as much free space as the game.
The choice is remembered in user/openkami.ini (game_dir); delete that line to choose again. If you move or remove
the game while OpenKami uses it in place, OpenKami asks again on the next start. When you edit the file: the last
game_dir line with a folder counts (an empty game_dir= line does not hide one above it); blanks around the = and
quotes around the folder are fine, and ~ stands for your home folder.

Only one OpenKami runs at a time: a second start shows "OpenKami is already running" and exits (code 2).
Starting it again from the applications menu while it runs just brings its window to the front: that is how GNOME
and most desktops treat an app that is already open (the box above appears when it is started from a terminal).

Without questions (scripts, a desktop entry): openkami --import "<your Okami HD folder>" [--copy]
checks the folder, remembers it and exits (exit code 0 = ok; log: user/logs/import.log).

At every start OpenKami completes its game image in memory from your copy's main.dll (nothing is written next to
the program).

Messages you may see:
- "does not look like an Okami HD folder": choose the folder that holds main.dll and data_pc.
- "a different version of Okami HD": update the game in your launcher (or let it verify / repair the game
  files), then start OpenKami again.
- "error while loading shared libraries: libSDL3.so.0": libSDL3.so.0 is missing next to openkami; unpack the
  whole archive again.
- "version `GLIBC_2.34' not found": your distribution is older than the ones listed under "What you need".


Saves and settings
------------------
Everything OpenKami writes is in the user/ folder next to openkami: saves (user/saves), settings, trophies,
openkami.ini and logs (user/logs). To back up, copy the user/ folder. To update OpenKami, unpack the
new release and, before you start it, copy the user/ folder from the old folder into the new one.

If the program folder cannot be written, or if you delete portable.txt, the user folder is
$XDG_DATA_HOME/openkami (usually ~/.local/share/openkami) instead.


30 or 60 frames per second
--------------------------
OpenKami runs the game at 60 frames per second (the game logic itself runs at 60 Hz, no interpolation). To play
at the original 30 Hz, choose Frame Rate 30 on the OpenKami options page (see below), or open user/openkami.ini in
a text editor and change fps=60 to fps=30. The environment variable OPENKAMI_FPS (60 or 30), when set, overrides
the file and the page.


The OpenKami options page
-------------------------
Open Options from the title screen or from the in-game pause menu and scroll past Controls to OpenKami. The page
has six rows:
- Frame Rate (60 / 30): the game logic runs at 60 Hz (smooth movement, camera, combat and menus, with no frame
  interpolation) or at the original 30 Hz (ini key fps). Changed on the title screen, it applies at once; changed
  in the game, it applies after the next area load, so that running scene timers stay consistent.
- Pause in Background (Off / On): pauses the game while its window is not in focus and continues when you come
  back (ini key pause_in_background). Applies at once.
- FXAA (Off / On): smooths jagged edges in the finished picture; small text can look slightly softer. The original
  game has this setting too, but none of its menus offers it. Applies at once (PPAAMode in user/okami_cnf.ini).
- Skip Intro (Off / On): when On, the title goes straight to "press any button", without the logos and the
  opening movie (ini key skip_intro).
- Trophies: opens the trophy book (see Trophies below).
- Cheats: opens the Cheats page (see Cheats below).

OpenKami on Linux draws with Vulkan only (through SDL's GPU layer), so the page has no Renderer row (the Windows
version has one). A renderer= line in openkami.ini, for example from a file shared with a Windows install, is not
read on Linux and is kept as it is when the page saves.

Change a value with Left / Right. Leaving the page with OK asks whether to save the changes; Default restores the
defaults. The settings live in user/openkami.ini (fps, pause_in_background, skip_intro).

Resolution, window mode and VSync stay on the game's Display Settings page in Options (from the title screen).

Environment overrides (when set, they win over openkami.ini):
- OPENKAMI_FPS=60 or OPENKAMI_FPS=30 (the Frame Rate row then shows "env" and cannot be changed)
- SDL_GPU_DRIVER=vulkan (the only graphics backend on Linux; GPU11_DRIVER is read the same way)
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
Trophies are tracked locally in user/trophies.txt: no online account, external client or network connection is
used. Unlocking a trophy shows a notification in the game's HUD style, and you can browse all trophies and their
descriptions at any time under Options > OpenKami > Trophies (from the title screen or in game).


Known issues
------------
- The Linux version was tested on few machines. Please report anything that behaves differently from the original.
- 60 Hz runs the game simulation natively at 60 steps per second rather than interpolating frames. If an
  animation, timer or scene behaves differently from 30 Hz, switch Frame Rate to 30 on the OpenKami options page to
  compare, and please report what you saw. Frame rates above 60 are not supported (30 and 60 only).
- Movies and sound are played by the original game's audio/video library. It is not in this download: it comes
  from your own copy of the game (read from main.dll at every start).
- Only one copy of OpenKami can run at a time.

Reporting a problem: include user/logs/resources.txt and user/logs/import.log (they hold counts and paths only,
no game data), your frame-rate setting, the terminal output, what you did, and where in the game you were.


Contents of this folder
-----------------------
openkami               the program: engine kernel and game logic (reconstructed source, partly machine-translated from
                       the original program's code), without the bytes that must come from your copy
openkami.patch         where those bytes are in your copy's main.dll
portable.txt           keeps your data in user/ next to the program
libSDL3.so.0           SDL 3 (window, input, sound, graphics; zlib license), used instead of any system copy
openkami.desktop       the applications-menu entry (openkami --install-desktop installs it for this folder)
icons/                 OpenKami's icon in several sizes
LICENSE                GNU General Public License v3.0 or later (OpenKami's source code)
THIRD-PARTY-NOTICES.md licenses of the components OpenKami uses (SDL 3: zlib license)

Okami is a trademark of Capcom. OpenKami is not affiliated with or endorsed by Capcom.
