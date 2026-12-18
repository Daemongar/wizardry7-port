# Handoff: the native port, next stop Windows

Written 2026-12-18, on Linux. Read this first, then [`PORTING.md`](PORTING.md), which explains how the port is built and what
each file does. It replaces the handoff on the branch `windows-check`, written the same day for the way from Windows to Linux.

## First: two branches did the same work

The Linux session started from `main` and missed the branch **`windows-check`**, which only existed on GitHub, and its handoff.
So both have their own step 6 (sound and music), both made after `aac2ebd`. Nothing is lost; they have not been merged.

| | `main` (this one) | `windows-check` |
|---|---|---|
| Sound chip | Nuked OPL3, a copy (LGPL 2.1) | `opl.c`, written for the port |
| Sound checked by | all 6 songs: same orders to the chip as `PLAY.DRV` | the same, and the title music against a recording of DOS |
| Drawing checked against `VGA.DRV` | yes, `port/tests/vgacmp.c`, with one fault found and fixed (`f_4018`) | no |
| `load_save.sh` | fixed: compares `QUICKSAV.DBS` | cannot fail: compares a file that Q never writes; but runs with music and without |
| Downloads, Windows build from Linux | yes | no |
| A missing game file | a message box; also looks beside the program | a line of text |

Only `windows-check` has these:

- the story before a new game, with its music, which the 2017 patch skips (`port/replace/VBASE_f_dfbb.c`). **The owner wants it kept.**
- the ship that climbs as it flies off: `x = x--` in `port/edits.txt`
- saved games in a `DSAVANT` folder inside the game folder (`port/src/aztec.c`). **`main` looks only in the game folder itself,
  so it does not see saved games in such a subfolder**, which is where `game/install.sh` puts them
- the game folder as an argument: `wiz7 FOLDER`
- music set to "Roland" plays the AdLib patches (`port/edits.txt`)
- `WIZ7_SCRIPT`: keys, mouse and pictures from a file, in a real window

**Suggested:** merge `windows-check` into `main`, keep `main`'s `snd.c` with Nuked OPL3, and bring over the list above. Git
reports conflicts in `CMakeLists.txt`, `PORTING.md`, `port/edits.txt`, `port/tests/load_save.sh` and, in `port/src`,
`main.c`, `snd.c`, `sys.c` and `sys.h`. Not only there: files that merge by themselves may still call the other branch's sound
code (`snd_start`, `snd_end`). The owner decides on the merge, and may want to listen to both first.

## Start on Windows

1. In the clone there, look before switching: `git status` must show nothing unsaved. Then:

       git fetch origin
       git switch main
       git pull --ff-only

2. Build with the same tools as before (MinGW gcc, CMake, Python 3, SDL2), into a **new** folder, as `build` there holds the other
   branch's:

       cmake -B build-win && cmake --build build-win

   `main` has been built for Windows only from Linux (gcc 13, SDL2 2.32.10), not yet on Windows itself.
3. Set `GAME` in `paths.cfg` (not in git) to a **copy** of the game folder that has `SAVEGAME.DBS` in it, not in a subfolder.
4. In Git Bash, with `python3` in the path:

       port/tests/load_save.sh build-win/wiz7.exe     # should end: OK: loaded, saved, the same (...)

5. To play: copy `wiz7.exe` and `SDL2.dll` into the copy of the game folder and start it there.

## What to check on Windows, by hand

`main`'s Windows program ran only under Wine: the same screens, text and saved games as on Linux, and a window that opens and starts
the title music. Nobody has looked at it or listened to it on Windows.

- Mouse: the pointer follows, and clicks land where it points. The pointer is the one part of the drawing not compared with DOS.
- Sound and music: no crackle or delay. The owner listened on Linux and liked it.
- The window: resizing, and a screen scaled above 100%.
- A game saved on Windows loads again, there and on Linux or in DOS.

## Done on Linux

- Sound and music, `port/src/snd.c`, notes in `port/PLAY.md`.
- The drawing compared with the player's own `VGA.DRV`, run beside the port: no difference in 6.4 million calls of scripted play and
  73,017 random calls. Details and limits in `port/VGA.md`.
- `load_save.sh` passes with four saved games on the final Linux and Windows builds (the latter under Wine).
- Step 7 begun: `port/mingw.cmake`, and `--target package` for the downloads. Nothing is published.

## After that

1. The merge above, then every check again: `load_save.sh`, `wiz7-vgacmp`.
2. Importing a party from *Bane of the Cosmic Forge*, and saving a newly made character, by hand.
3. The releases, when the owner says so.
4. An idea offered, not decided: Esc skips the whole story. On `windows-check` it turns one page of about 30, as in the original.

## Rules

- No game files and no compiler in git. Never work in the original game folder, only in copies.
- The port never changes `game/src`: what it needs goes in `port/edits.txt`, `port/alias.txt` or `port/replace/`.
  `rebuild/` stays as it is.
- Saved games and data files keep the DOS format.
- Nothing is committed, pushed, merged or published without the owner's word.
- At the start of a session, `git fetch` and look at **all** branches.

## Left on the Windows PC

- An earlier attempt at the port, uncommitted, in `wizardry7-rebuild/native` (branch `native-port`). Not needed to build; whether to
  keep it is undecided.
