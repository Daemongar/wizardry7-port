# Handoff: the native port, next stop Windows

Written 2026-12-18, on Linux. Read this first, then [`PORTING.md`](PORTING.md), which explains how the port is built and what
each file does. It replaces the handoff on the branch `windows-check`, written the same day for the way from Windows to Linux.

## The two branches are one again

The Linux session first missed the branch `windows-check` and did step 6 (sound and music) a second time. Both are now merged into
`main`: the sound is `main`'s (`port/src/snd.c` with Nuked OPL3); from `windows-check` come the story before a new game with its
music (**the owner wants it kept**), the ship that climbs as it flies off, saved games in a `DSAVANT` folder, `wiz7 FOLDER`, the
AdLib patches for music set to "Roland", other random numbers in each game, and `WIZ7_SCRIPT`. `opl.c`, that branch's sound chip,
is gone; it stays in the history. Work on `main`; `windows-check` is not needed any more (the owner decides on deleting it).

Checked after the merge: `load_save.sh` with three saved games, on Linux and for the Windows program under Wine; all four versions
of the story against `VGA.DRV`, no difference; scripted play, the same. The story was reached by a change in a scratch copy, not by
starting a new game: that is still to be done by hand.

## The quickest try on Windows

The test version 0.1.0 is on the repository's Releases page (tag `v0.1.0`, a pre-release; the repository is private, so sign in).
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

   `main` has been built for Windows only from Linux (gcc 13, SDL2 2.32.10), not yet on Windows itself.
3. Set `GAME` in `paths.cfg` (not in git) to a **copy** of the game folder that has `SAVEGAME.DBS` in it: the
   test takes that one and tries it in a `DSAVANT` subfolder as well.
4. In Git Bash, with `python3` in the path:

       port/tests/load_save.sh build-win/wiz7.exe     # should end: OK: loaded, saved, the same: ...

5. To play: copy `wiz7.exe` and `SDL2.dll` into the copy of the game folder and start it there,
   or give the folder: `wiz7.exe C:\path\to\copy`.

## What to check on Windows, by hand

`main`'s Windows program ran only under Wine: the same screens, text and saved games as on Linux, and a window that opens and starts
the title music. Nobody has looked at it or listened to it on Windows.

- Mouse: the pointer follows, and clicks land where it points. The pointer is the one part of the drawing not compared with DOS.
- Sound and music: no crackle or delay. The owner listened on Linux and liked it.
- The window: resizing, and a screen scaled above 100%.
- A game saved on Windows loads again, there and on Linux or in DOS.

## Done on Linux

- Sound and music, `port/src/snd.c`, notes in `port/PLAY.md`.
- The drawing compared with the player's own `VGA.DRV`, run beside the port: no difference in 6.9 million calls of scripted play and
  73,017 random calls. Details and limits in `port/VGA.md`.
- Step 7 begun: `port/mingw.cmake`, and `--target package` for the downloads. Both are published as the pre-release
  `v0.1.0`, made from `440cffe`.

## After that

1. By hand: a new character made and saved, a new game with its story, and a party from *Bane of the Cosmic Forge*.
2. What Windows turns up, then a full release in place of the pre-release, when the owner says so.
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
