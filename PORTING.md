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
| `PLAY.DRV` | 7 KB, binary only | Taken apart and rewritten: music and sound through an emulated AdLib chip (last; silent until then) |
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
   **Written;** to be tried by hand.
4. `VGA.DRV`: fonts and menus first, then the 3D view, monsters and effects.  Compare screens with the DOS build.
   **Every entry the game calls is written** (`port/src/vga.c`, notes in `port/VGA.md`); not yet compared with DOS.
5. The 2017 patch's machine code in C.
6. Sound and music.
7. Windows and Linux releases.

## How it is built

    cmake -B build && cmake --build build      # needs a C compiler, CMake, Python 3 and SDL2

`port/gen.py` reads `game/src` (which it never changes) and writes modern C into `build/gen`:

- `int`, `long`, `unsigned` become `i16`, `i32`, `u16`; `far` and `near` go; every structure is packed. A structure whose
  comment gives its DOS size is checked to have that size (81 of them).
- Old-style function headers become prototypes, all collected in `proto.h`. A call that leaves out its last arguments
  (5 in the game) gets 0 for them; `padded.txt` lists them.
- Overlays were loaded one at a time and reuse names: each overlay's own names get its name in front (`VMEXE_f_5055`).
- The names in `ALIAS.TXT` become macros on the part of the DS.C variable they stand for.
- `port/edits.txt` holds the few changes to the game's text the port needs, each found exactly once or the build stops.
- A function with `#asm` is replaced by `port/replace/OVERLAY_NAME.c`, or by a stub until that is written
  (`missing.txt`); a `DSLOW.ASM` routine not yet in `port/src` gets a stub in `low_stubs.c`. A stub reports itself once.

`port/src` is the part written for the port:

- `main.c`: start, `ovloader`. As in DOS, an overlay's variables start as they are in its file each time it runs (the
  Aztec loader read them from the .OVR again and zeroed the rest); `ovl.c`, generated, keeps a copy of each.
- `aztec.c`: the Aztec C library. Files are found whatever the case of their names; a DOS path with a drive letter or
  from the root (the game's settings hold `C:\DSAVANT\`) means the game folder.
- `farmem.c`: far memory. DOS far addresses were longs; here they are 32-bit handles, so the game's sums on them work.
- `low.c`: `DSLOW.ASM` in C: fonts, text unpacking, random numbers, bit fields, the keyboard buffer, waiting. It
  follows the assembler, quirks included (keys typed ahead, characters from 128 on in fonts).
- `screen.c`: what `VGA.DRV` did, so far: the screen in memory, saving and restoring pieces of it, cursor and colours.
- `sys.c`: time and keys. No window yet: keys come from a script.
- `port/replace/`: the 2017 patch's machine code in C (so far `f_2a11`, the copy protection that takes any answer).

`port/low.txt` gives what each `DSLOW.ASM` routine takes and returns; every call is checked against it.

## Trying it without a window

Run in a copy of the game folder:

    WIZ7_NOMOUSE=1 WIZ7_FAST=1 WIZ7_TEXT=1 WIZ7_KEYS=' {DOWN}{ENTER}X{ENTER}{ENTER}' build/wiz7

- `WIZ7_KEYS`: the keys, each given once the game has settled; `{UP}` `{DOWN}` `{LEFT}` `{RIGHT}` `{ENTER}` `{ESC}` `{BS}`.
  When they run out and the game waits for one, the program ends.
- `WIZ7_TEXT`: writes what the game prints, with its place on the screen, the keys and the overlays.
- `WIZ7_FAST`: no waiting; the clock moves on a thousandth of a second each time the game looks for a key.
- `WIZ7_NOMOUSE`: as DOS without a mouse: menus by keys.
- `WIZ7_SHOT=file.ppm`: the screen as shown, written when the keys run out (`port/tools/ppm2png.py` makes a PNG).

`port/tests/load_save.sh` loads the saved game, saves it again at once, and checks the file is the same byte for byte.

Where it stands: the game starts, shows the title and the credits, the main menu, asks the copy-protection question,
loads the saved game, enters the maze and moves; a quick save writes the same file. Everything is drawn; there is no sound yet.
