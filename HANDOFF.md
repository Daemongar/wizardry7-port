# Handoff: the native port, tried on Windows

Written 2026-12-18, on Linux, and brought up to date the same day on Windows. Read this first, then [`PORTING.md`](PORTING.md), which explains how the port is built and what
each file does. It replaces the handoff on the branch `windows-check`, written the same day for the way from Windows to Linux.

## The two branches are one again

The Linux session first missed the branch `windows-check` and did step 6 (sound and music) a second time. Both are now merged into
`main`: the sound is `main`'s (`port/src/snd.c` with Nuked OPL3); from `windows-check` come the story before a new game with its
music (**the owner wants it kept**), the ship that climbs as it flies off, saved games in a `DSAVANT` folder, `wiz7 FOLDER`, the
AdLib patches for music set to "Roland", other random numbers in each game, and `WIZ7_SCRIPT`. `opl.c`, that branch's sound chip,
is gone; it stays in the history. Work on `main`; `windows-check` is not needed any more (the owner decides on deleting it).

Checked after the merge: `load_save.sh` with three saved games, on Linux and for the Windows program under Wine; all four versions
of the story against `VGA.DRV`, no difference; scripted play, the same. The story was reached by a change in a scratch copy there; since
then the owner has seen it on Windows by starting a new game.

## The quickest try on Windows

The test version 0.2.0 is on the repository's Releases page (tag `v0.2.0`, a pre-release, Windows only so far; the repository is private, so sign in).
Unpack `wiz7-windows-x64.zip`, put its files into a **copy** of the game folder, start `wiz7.exe`. No building needed.

**Where saved games are:** the game asks for `C:\DSAVANT\...`, the folder in its settings. The port drops the drive letter and looks
for a `DSAVANT` folder *inside the game folder*; if there is none, it uses the game folder itself (`hostpath` in `port/src/aztec.c`).
The real `C:\DSAVANT` of the PC is never looked at, unless the game is played from it: copy saved games from there. A `DSAVANT` folder
added later hides the saved games beside it. The saved games of the Linux sessions are on the Linux side only, not in git.

## Start on Windows

1. In the clone there, look before switching: `git status` must show nothing unsaved. Then:

       git fetch origin
       git switch main
       git pull --ff-only

2. Build with the same tools as before (MinGW gcc, CMake, Python 3, SDL2), into a **new** folder, as `build` there may hold
   the old branch's:

       cmake -B build-win && cmake --build build-win

3. Set `GAME` in `paths.cfg` (not in git) to a **copy** of the game folder that has `SAVEGAME.DBS` in it: the
   test takes that one and tries it in a `DSAVANT` subfolder as well.
4. In Git Bash, with `python3` in the path:

       port/tests/load_save.sh build-win/wiz7.exe     # should end: OK: loaded, saved, the same: ...

5. To play: copy `wiz7.exe` and `SDL2.dll` into the copy of the game folder and start it there,
   or give the folder: `wiz7.exe C:\path\to\copy`.

## Done on Windows (2026-12-18, Windows 11)

- Built there with MSYS2 (gcc 16.1, SDL2 2.32.10): no errors; about 210 warnings about `return` with no value, from the game's own C.
- `load_save.sh`: OK with four saved games from DOS.
- `wiz7-vgacmp`: 152,003 drawing calls (scripted play and random calls), no difference.
- Played by hand by the owner, all good: sound, resizing the window, saving, loading and quitting, making a
  character, and the story before a new game. Not reported on: the mouse
  pointer by itself, and a screen scaled above 100%.
- New: `WIZ7_SCREEN=n`, the screen the window opens on. It is in `v0.2.0`, not in `v0.1.0`.
- `README.md` now begins with the native version, and `game/FIXES.txt` is put in order and numbered anew: numbers in commit
  messages up to `d07f58d` are the old ones.

## Done on Linux

- Sound and music, `port/src/snd.c`, notes in `port/PLAY.md`.
- The drawing compared with the player's own `VGA.DRV`, run beside the port: no difference in 6.9 million calls of scripted play and
  73,017 random calls. Details and limits in `port/VGA.md`.
- Step 7 begun: `port/mingw.cmake`, and `--target package` for the downloads. Both are published as the pre-release
  `v0.1.0`, made from `440cffe`.

## After that

1. A party from *Bane of the Cosmic Forge* is untried: the owner has no saved game from it.
2. The Linux download for `v0.2.0`: on Linux, `git switch --detach v0.2.0`, build `--target package`, and add the file to the
   release, when the owner says so. Then take "for now in v0.1.0 only" out of `README.md`. Later a full release.
3. An idea offered, not decided: a real installer, which asks for the game folder, makes the copy and a Start menu entry. The
   downloads now are only unpacked.
4. An idea offered, not decided: Esc skips the whole story. Now it turns one page of about 30, as in the original.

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
