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

1. Build system (CMake, SDL2) and a program that compiles every game file, with stubs for screen, sound and DOS calls.
2. Files, memory and text: start-up runs, data files and saved games load.
3. Keyboard, mouse, timing.
4. `VGA.DRV`: fonts and menus first, then the 3D view, monsters and effects.  Compare screens with the DOS build.
5. The 2017 patch's machine code in C.
6. Sound and music.
7. Windows and Linux releases.
