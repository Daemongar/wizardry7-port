# Handoff: the native port, next stop Linux

Written 2026-12-18, on Windows. Read this first, then [`PORTING.md`](PORTING.md), which explains how the port is built and what
each file does.

## Where it stands

The port works on Linux and on Windows 11, with sound, music and the story. The test version `v0.2.0` is on the Releases page (a
pre-release; the repository is private, so sign in), **for Windows only so far**. Everything is in `main`; nothing in
the clone on the Windows PC is left uncommitted.

## Do this first on Linux: the download for v0.2.0

1. `git status` must show nothing unsaved. Then:

       git fetch origin --tags
       git switch main && git pull --ff-only
       git switch --detach v0.2.0

2. Build into a **new** folder, as `build` may hold an older version's, and test. `GAME` in `paths.cfg` (not in git) names a copy
   of the game folder with `SAVEGAME.DBS` in it:

       cmake -B build/v0.2.0 && cmake --build build/v0.2.0 --target package
       port/tests/load_save.sh build/v0.2.0/wiz7      # should end: OK: loaded, saved, the same: ...

3. Unpack `build/v0.2.0/wiz7-linux-x86_64.tar.gz` into a copy of the game folder and start it once.
4. The owner has agreed to `v0.2.0` going out, Windows first and the Linux file later. Ask once more before adding it:

       gh release upload v0.2.0 build/v0.2.0/wiz7-linux-x86_64.tar.gz
       git switch main

5. Afterwards, say so in three places: the release notes (the paragraph "Linux: there is no Linux download ..."), `README.md`
   ("for now in v0.1.0 only") and `PORTING.md` (step 7).

To try on Linux: `WIZ7_SCREEN=n`, the screen the window opens on. It is new and was only seen on Windows; on Wayland the desktop
may place windows itself.

## Done on Windows (Windows 11)

- Built with MSYS2 (gcc 16.1, SDL2 2.32.10): no errors; about 210 warnings about `return` with no value, from the game's own C.
- `load_save.sh`: OK with four saved games from DOS, and with the program from the published download.
- `wiz7-vgacmp`: 152,003 drawing calls (scripted play and random calls), no difference.
- Played by hand by the owner, all good: sound, resizing the window, saving, loading and quitting, making a character, and the
  story before a new game. Not reported on: the mouse pointer by itself, and a screen scaled above 100%.
- New: `WIZ7_SCREEN`; SDL2's license now gets into a download built with MSYS2 (`CMakeLists.txt`).
- `README.md` begins with the native version. `game/FIXES.txt` is put in order and numbered anew: numbers in commit messages up
  to `d07f58d` are the old ones. The copy in `wizardry7-rebuild` has not been changed, so a merge from there may conflict in it.

## Done on Linux

- Sound and music, `port/src/snd.c`, notes in `port/PLAY.md`.
- The drawing compared with the player's own `VGA.DRV`, run beside the port: no difference in 6.9 million calls of scripted play and
  73,017 random calls. Details and limits in `port/VGA.md`.
- Step 7 begun: `port/mingw.cmake`, and `--target package` for the downloads. Both are published as the pre-release
  `v0.1.0`, made from `440cffe`.
- The branch `windows-check` is merged into `main` and not needed any more; the owner decides on deleting it. From it comes, among
  other things, the story before a new game: **the owner wants it kept**.

## After that

1. A party from *Bane of the Cosmic Forge* is untried: the owner has no saved game from it.
2. A full release in place of the test versions, when the owner says so. Nobody has played the port through yet.
3. Wanted in the game itself: the extra damage against Fighters (`game/FIXES.txt`, part 1 E).
4. An idea offered, not decided: a real installer, which asks for the game folder, makes the copy and a Start menu entry. The
   downloads now are only unpacked.
5. An idea offered, not decided: Esc skips the whole story. Now it turns one page of about 30, as in the original.

## Where saved games are

The game asks for `C:\DSAVANT\...`, the folder in its settings. The port drops the drive letter and looks
for a `DSAVANT` folder *inside the game folder*; if there is none, it uses the game folder itself (`hostpath` in `port/src/aztec.c`).
The real `C:\DSAVANT` of the PC is never looked at, unless the game is played from it: copy saved games from there. A `DSAVANT` folder
added later hides the saved games beside it. Saved games are not in git: those of
the Linux sessions are on the Linux side only, those made on Windows in the `play` folder there.

## Rules

- No game files and no compiler in git. Never work in the original game folder, only in copies.
- The port never changes `game/src`: what it needs goes in `port/edits.txt`, `port/alias.txt` or `port/replace/`.
  `rebuild/` stays as it is.
- Saved games and data files keep the DOS format.
- Nothing is committed, pushed, merged or published without the owner's word.
- At the start of a session, `git fetch` and look at **all** branches.

## Start on Windows

1. In the clone there, look before switching: `git status` must show nothing unsaved. Then:

       git fetch origin
       git switch main
       git pull --ff-only

2. Build with MSYS2's UCRT64 tools (gcc, CMake, Ninja, Python 3, SDL2):

       cmake -B build-win && cmake --build build-win

3. Set `GAME` in `paths.cfg` (not in git) to a **copy** of the game folder that has `SAVEGAME.DBS` in it: the
   test takes that one and tries it in a `DSAVANT` subfolder as well.
4. In Git Bash, with `python3` in the path:

       port/tests/load_save.sh build-win/wiz7.exe     # should end: OK: loaded, saved, the same: ...

5. To play: copy `wiz7.exe` and `SDL2.dll` into the copy of the game folder and start it there,
   or give the folder: `wiz7.exe C:\path\to\copy`.

## Left on the Windows PC

- An earlier attempt at the port, uncommitted, in `wizardry7-rebuild/native` (branch `native-port`). Not needed to build; whether to
  keep it is undecided.
- Beside the clone, a folder `play`: the copy of the game folder used for playing and tests, with the program of `v0.2.0` in it.
  `paths.cfg` there names it.
