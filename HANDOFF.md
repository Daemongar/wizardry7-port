# Handoff: the native port, next stop Linux

Written 2026-12-18, on Windows. Read this first, then [`PORTING.md`](PORTING.md), which explains how the port is built and
what each file does. Work on the branch **`windows-check`**; `main` does not have this work yet.

## Where it stands

On Windows the game is playable, with picture, keys, mouse, sound effects and music.
Every screen, low-level and sound routine the game calls is written.

**The port has not been built or run on Linux since this work began.** The code was only read through with Linux in mind. One
fault was found that way: the sound chip needs the math library (`m`), now linked in `CMakeLists.txt`.

## Start on Linux

1. Packages. Debian/Ubuntu: `sudo apt install git gcc cmake python3 libsdl2-dev`. Fedora: `gcc cmake python3 SDL2-devel`.
   Arch: `gcc cmake python sdl2`.
2. Get the branch and build:

       git clone -b windows-check https://github.com/Daemongar/wizardry7-port.git
       cd wizardry7-port
       cmake -B build && cmake --build build

   Many warnings about `return` without a value are expected: they are the 1992 game's own.
3. Bring over a **copy** of the game folder. It is not in git and never goes there. The case of the file names does not matter.
4. Copy `paths.example.cfg` to `paths.cfg` and set `GAME` to that copy. The test needs only `GAME`, and works on a
   temporary copy of its own.
5. Test, then play:

       port/tests/load_save.sh      # should end: OK: loaded, saved, the same, with music and without
       build/wiz7 ~/path/to/copy

   The test types its way through the menus, so the folder needs a saved game, `SAVEGAME.DBS`.

Music follows the game's own options (CONFIGURATION in the main menu): with none set there, it is silent.

## What to check on Linux

- It builds, and the test above passes.
- The window, keyboard, mouse and pointer, by hand, under the desktop in use (X11 or Wayland).
- Sound: effects and music, without crackle or delay. If there is none, the program prints `no sound:` and SDL's reason.
- A folder whose file names are in small letters, and one with and without a `DSAVANT` subfolder for saved games.
- A game saved on Linux loads on Windows or in DOS, and the other way round.

If the build stops, the likely places are `port/src/aztec.c` (files and folders), `port/src/sys.c` (SDL window) and the
compiler options in `CMakeLists.txt`.

## Done in this round

- **Sound and music** (`port/src/snd.c`, `port/src/opl.c`). All six songs give the sound chip the same orders at the same
  moments as the original `PLAY.DRV`. The title music agrees with a recording of the DOS game: timing within 0.04 s over
  40 s, tone within half a decibel.
- **The story before a new game**, with its music, which the 2017 patch skips. Wanted by the owner: keep it. Only the port
  shows it; the DOS build is as it was.
- **Windows**: saved games in or beside a `DSAVANT` folder, the game folder as an argument, `SDL2.dll` beside the program.
- Two traps of the old compiler, worth remembering when something odd turns up: the game reads past the end of a variable
  into the next one DOS kept (`port/alias.txt`), and `x = x--` took 1 off there but not here (`port/edits.txt`).

## Not tried yet, on any system

- Anyone listening to the sound, or playing for long by hand: nearly all testing was by script.
- Shops, talking to people, chests and locked doors, and saving a newly made character.
- Importing a real party from *Bane of the Cosmic Forge*. Its three stories were shown by jumping to them in a debugger.
- The story's pictures beside the DOS game. Walking, maps, menus and character sheets were compared with it, pixel for pixel.

## After that

1. Fix what Linux turns up, then merge `windows-check` into `main` (the owner decides when).
2. Releases for Windows and Linux: step 7 in `PORTING.md`.
3. An idea offered, not decided: Esc skips the whole story. Now it turns one page of about 30, as in the original.

## Rules

- No game files and no compiler in git. Never work in the original game folder, only in copies.
- The port never changes `game/src`: what it needs goes in `port/edits.txt`, `port/alias.txt` or `port/replace/`.
  `rebuild/` stays as it is.
- Saved games and data files keep the DOS format.
- Nothing is committed, pushed or merged without the owner's word.

## Left on the Windows PC

- An earlier, second attempt at the port, uncommitted, in `wizardry7-rebuild/native` (branch `native-port`). It runs the
  original `VGA.DRV` in a small 8086 interpreter, which made the picture and sound comparisons possible. Not needed to build;
  whether to keep it is undecided.
- The test scripts and comparison programs, in a temporary folder that Windows may clear. `WIZ7_SCRIPT` and the other aids
  they used are in the port itself: see "Trying it without a window" in `PORTING.md`.
