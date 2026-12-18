# Porting Wizardry VII to Windows and Linux, without DOSBox

Goal: the same game, with the same rules, the same data files and the same saved games, built as an ordinary program for
Windows and Linux. The DOS build in `game/` and the byte-exact reference in `rebuild/` stay as they are, and serve as the
reference to compare against.

Upstream: <https://github.com/Daemongar/wizardry7-rebuild>, the remote `upstream` here.  Fixes made there are brought in
with `git fetch upstream && git merge upstream/main`; the C stays in `game/src` so such merges keep working.

## What has to change

| Part | Size | What happens to it |
|---|---|---|
| The game, `game/src/*.C` | 34,000 lines of K&R C | Compiled with a modern compiler: 16-bit `int` made explicit, DOS-only parts replaced |
| `DSLOW.ASM` | 2,400 lines of assembler | Rewritten in C: keyboard, mouse, timing, fonts, text unpacking, random numbers, bit fields |
| `#asm` blocks of the 2017 patch | 40 blocks in 9 files | Rewritten in C, from the descriptions in `game/FIXES.txt` part 2 |
| `VGA.DRV` | 18 KB, binary only | Taken apart and rewritten in C: all drawing (walls, monsters, fonts, effects), shown through SDL2 |
| `PLAY.DRV` | 7 KB, binary only | Taken apart and rewritten: music and sound through an emulated AdLib chip |
| Overlays, EMS, far pointers | throughout | Gone: everything is linked into one program, memory is plain memory |

## Rules

- Saved games, `SCENARIO.DBS`, `MSG.DBS` and the other data files are read and written exactly as the DOS game does: every
  structure keeps its size and field order (fixed-width types, packed, little-endian).
- The game's 16-bit arithmetic is kept where a result depends on it (wrap-around, `int` overflow, the random numbers).
- The player needs their own copy of the game, as for the DOS build.

## Steps

1. Build system (CMake, SDL2) and a program that compiles every game file, with stubs for screen, sound and DOS calls. **Done.**
2. Files, memory and text: start-up runs, data files and saved games load. **Done.**
3. Keyboard, mouse, timing: an SDL2 window (4:3, resizable), DOS key codes, the mouse as the driver's handler kept it.
   **Written;** tried with scripts on Windows, in a window too; still to be played by hand.
4. `VGA.DRV`: fonts and menus first, then the 3D view, monsters and effects.  Compare screens with the DOS build.
   **Every entry the game calls is written** (`port/src/vga.c`, notes in `port/VGA.md`). Compared with the original driver
   run in an 8086 interpreter (2026-12-18): walking, the map, menus and character sheets are the same pixel for pixel, but for
   a few pixels of a stamina or other bar (random) and moving pictures. Fights were compared by eye only.
5. The 2017 patch's machine code in C. **Done:** all 23 functions (`port/replace/`), checked against a second translation made
   separately from the same bytes.
6. Sound and music. **Done.**
7. Windows and Linux releases.

## How it is built

    cmake -B build && cmake --build build      # needs a C compiler, CMake, Python 3 and SDL2

`port/gen.py` reads `game/src` (which it never changes) and writes modern C into `build/gen`:

- `int`, `long`, `unsigned` become `i16`, `i32`, `u16`; `far` and `near` go; every structure is packed. A structure whose
  comment gives its DOS size is checked to have that size (81 of them).
- Old-style function headers become prototypes, all collected in `proto.h`. A call that leaves out its last arguments
  (5 in the game) gets 0 for them; `padded.txt` lists them.
- Overlays were loaded one at a time and reuse names: each overlay's own names get its name in front (`VMEXE_f_5055`).
- The names in `ALIAS.TXT` become macros on the part of the DS.C variable they stand for; `port/alias.txt` adds those
  the port needs where the game reads past the end of a DS.C variable into the next (DOS kept them in a row).
- Each read of the BIOS clock (`*g_0002`) becomes a call, `port_clock()`: the game waits on it in loops of its own.
- `port/edits.txt` holds the few changes to the game's text the port needs, each found exactly once or the build stops.
- A function with `#asm` is replaced by `port/replace/OVERLAY_NAME.c`, or by a stub until that is written
  (`missing.txt`); a `DSLOW.ASM` routine not yet in `port/src` gets a stub in `low_stubs.c`. A stub reports itself once.

`port/src` is the part written for the port:

- `main.c`: start, `ovloader`. As in DOS, an overlay's variables start as they are in its file each time it runs (the
  Aztec loader read them from the .OVR again and zeroed the rest); `ovl.c`, generated, keeps a copy of each.
- `aztec.c`: the Aztec C library. Files are found whatever the case of their names; a DOS path with a drive letter or
  from the root (the game's settings hold `C:\DSAVANT\`) means that folder inside the game folder, or the game folder itself.
- `farmem.c`: far memory. DOS far addresses were longs; here they are 32-bit handles, so the game's sums on them work.
- `low.c`: `DSLOW.ASM` in C: fonts, text unpacking, random numbers, bit fields, the keyboard buffer, waiting. It
  follows the assembler, quirks included (keys typed ahead, characters from 128 on in fonts).
- `vga.c`: `VGA.DRV` in C (notes in `port/VGA.md`).
- `snd.c`: `PLAY.DRV` in C, and the entries of `VGA.DRV` that kept the sounds: the effects' samples, and the songs' notes as
  the registers of an AdLib card. Whatever card is set in the game's options, the port plays this way; music set to none
  stays off. `opl.c`: that card's chip, the YM3812.
- `sys.c`: the window, time, keys and mouse (SDL2); keys from a script for tests.
- `port/replace/`: the 2017 patch's machine code in C, each function whole, as the game's C with the machine code
  read into C. Where it leaned on DOS (a word past an array, registers left by the code before), the C says so.

`port/low.txt` gives what each `DSLOW.ASM` routine takes and returns; every call is checked against it.

On Windows: MSYS2 (UCRT64) with the packages `gcc`, `cmake`, `ninja`, `python` and `SDL2`. The build puts `SDL2.dll` beside
`wiz7.exe`. Start the game as `wiz7 FOLDER`, or in the game folder. A folder `DSAVANT` in the game folder, as
`game/install.sh` makes, holds the saved games (`C:\DSAVANT\` in the game's settings); without one they are in the game folder.

## Trying it without a window

Run in a copy of the game folder:

    WIZ7_NOMOUSE=1 WIZ7_FAST=1 WIZ7_TEXT=1 WIZ7_KEYS='  {DOWN}{ENTER}{DOWN}{DOWN}{ENTER}X{ENTER}{ENTER}' build/wiz7

- `WIZ7_KEYS`: the keys, each given once the game has settled; `{UP}` `{DOWN}` `{LEFT}` `{RIGHT}` `{ENTER}` `{ESC}` `{BS}`.
  When they run out and the game waits for one, the program ends.
- `WIZ7_TEXT`: writes what the game prints, with its place on the screen, the keys, the overlays and the songs.
- `WIZ7_FAST`: no waiting; the clock moves on a thousandth of a second each time the game looks for a key.
- `WIZ7_WAV=file.wav`: the sound goes into that file, timed by the game's clock, instead of being heard.
- `WIZ7_NOMOUSE`: as DOS without a mouse: menus by keys.
- `WIZ7_SHOT=file.ppm`: the screen as shown, written when the keys run out (`port/tools/ppm2png.py` makes a PNG).

- `WIZ7_SCRIPT=file`: keys and the mouse from a file, with pictures on the way, at the normal speed; its commands are in
  `port/src/sys.c`. With `SDL_VIDEODRIVER=dummy` no window is shown.

`port/tests/load_save.sh` loads the saved game, saves it again at once, and checks the file is the same byte for byte, with
music and without.

Where it stands: the game starts, loads the saved game, walks, rests, fights (tried: an ambush while resting, orders,
a round), shows the character sheet, and saves. Everything is drawn, and effects and
music play. The songs write the same registers at the same ticks as the original driver, all six from start to end,
and the title music agrees with a recording of the DOS game in DOSBox-X. Tried with their music: title, making a character,
character sheet, resting, a fight won and its treasure, gaining a level, the ending. The story before a new game, which
the 2017 patch skips in DOS, is shown again with its music (`port/replace/VBASE_f_dfbb.c`): all four versions, for a new
party and for parties from each of Bane's endings. Enter, Esc or a click turns the page, as in the original.
