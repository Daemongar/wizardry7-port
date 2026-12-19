# Handoff: the native port

Written 2026-12-18, last on Windows. Read this first, then [`PORTING.md`](PORTING.md), which explains how the port is built and what
each file does.

## Where it stands

The port works on Linux and on Windows 11, with sound, music and the story. The test versions are on the Releases page (pre-releases;
the repository is public): the newest is `v0.2.1`, for Windows and Linux. The one change to the
game in `v0.2.1`: the extra damage against Fighters is fixed (`game/FIXES.txt`, part 1, no. 19). Everything is in `main`.

Nothing is half done. What could come next is under "After that".

**Clones that do not have the commit "Handoff: the history was rewritten again" must be reset before any work or push.** On
2026-12-18 the history was rewritten twice to take a private e-mail address out of the commits, the second time in all of them, back
to the first. The files, dates and messages are the same, but nearly every commit has a new id, and the tags were moved. Never merge or push
the old commits: that brings the address back. In such a clone, when `git status` shows nothing unsaved or unpushed:

    git fetch origin --prune --tags --force
    git switch main && git reset --hard origin/main
    git config user.email        # should be the owner's GitHub no-reply address; if not, ask before committing

`wizardry7-rebuild` was rewritten in the same way, so merging from it (`PORTING.md`) works as before. Clones of it from before then
must be reset too.

## Done on Windows (Windows 11)

- Built with MSYS2 (gcc 16.1, SDL2 2.32.10): no errors; about 210 warnings about `return` with no value, from the game's own C.
- `load_save.sh`: OK with four saved games from DOS, and with the program from the published download.
- `wiz7-vgacmp`: 152,003 drawing calls (scripted play and random calls), no difference.
- Played by hand by the owner, all good: sound, resizing the window, saving, loading and quitting, making a character, and the
  story before a new game. Not reported on: the mouse pointer by itself, and a screen scaled above 100%.
- The Windows download of `v0.2.1`: `load_save.sh` OK with four saved games, 144,033 drawing calls (scripted play and random
  calls) without a difference, and its window opens on the screen `WIZ7_SCREEN` names. The Fighter fix itself was measured on
  Linux only.
- New: `WIZ7_SCREEN`; SDL2's license now gets into a download built with MSYS2 (`CMakeLists.txt`).
- `README.md` begins with the native version. `game/FIXES.txt` is put in order and numbered anew: numbers in commit messages up
  to `f2bfea5` are the old ones. The copy in `wizardry7-rebuild` has not been changed, so a merge from there may conflict in it.

## Done on Linux

- Sound and music, `port/src/snd.c`, notes in `port/PLAY.md`.
- The drawing compared with the player's own `VGA.DRV`, run beside the port: no difference in 8.0 million calls of scripted play and
  87,493 random calls. Details and limits in `port/VGA.md`.
- Step 7 begun: `port/mingw.cmake`, and `--target package` for the downloads. Both are published as the pre-release
  `v0.1.0`, made from `d521343`.
- The Linux download of `v0.2.0`: `load_save.sh` OK with three saved games, 6,604 random drawing calls without a difference, and
  its window opens. The owner played the Linux download of `v0.1.0` by hand, all good, and saved a game under a new name; the
  program of `v0.2.0` differs from it only in where the window opens. `WIZ7_SCREEN=2` opens on the second screen.
- The unpatched copy sold on Steam compared with the patched one, and tried: `load_save.sh` OK, 8 scripted games without a difference in
  3.5 million drawing calls. What the patch changed in the data is in `game/FIXES.txt`, part 2 B.
- The Fighter fix: the rule was measured in scripted fights, before and after, with both copies.
- The Linux downloads of all three releases were replaced: the same files, but owned by `0/0`, not by the builder's login name.
  `port/neutral-owner.cmake` now does this in every Linux `--target package` (`5dc05fb`). Nothing in the releases holds an
  e-mail address but SDL's (`slouken@libsdl.org`, in `SDL2.dll`).
- The branch `windows-check` was merged into `main` and is gone from GitHub. From it comes, among other things, the story before a new game: **the owner wants it kept**.

## After that

1. A party from *Bane of the Cosmic Forge* is untried: the owner has no saved game from it.
2. A full release in place of the test versions, when the owner says so. Nobody has played the port through yet.
3. The DOS build has not been made with the Fighter fix.
4. The unpatched copy: a new character and a new game are untried, and so is Windows.
5. An idea offered, not decided: compare the program files of the two copies, to settle which rules are Sir-Tech's and which the
   patch's (`game/FIXES.txt`, part 2 C).
6. An idea offered, not decided: a real installer, which asks for the game folder, makes the copy and a Start menu entry. The
   downloads now are only unpacked.
7. An idea offered, not decided: Esc skips the whole story. Now it turns one page of about 30, as in the original.

## Where saved games are

The game asks for `C:\DSAVANT\...`, the folder in its settings. The port drops the drive letter and looks
for a `DSAVANT` folder *inside the game folder*; if there is none, it uses the game folder itself (`hostpath` in `port/src/aztec.c`).
The real `C:\DSAVANT` of the PC is never looked at, unless the game is played from it: copy saved games from there. A `DSAVANT` folder
added later hides the saved games beside it. Saved games are not in git: those of
the Linux sessions are on the Linux side only, those made on Windows in the `play` folder there.

## Rules

- No game files and no compiler in git. Never work in the original game folder, only in copies.
- `game/src` changes only for the game itself (fixes, noted in `game/FIXES.txt`), never for the port: what that needs goes in `port/edits.txt`, `port/alias.txt` or `port/replace/`.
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

- An earlier attempt at the port, uncommitted, in `wiz-rebuild/wizardry7-rebuild` (branch `native-port`): the folder `native`, and
  changes to `game/check.py`, `.gitignore` and nine files in `game/src`. They exist only there. Not needed to build; whether to keep
  it is undecided.
- Beside the clone, a folder `play`: the copy of the game folder used for playing and tests, with the program of `v0.2.1` in it.
  `paths.cfg` there names it.
- Beside it too, `github-backup`: the release files and notes, and the history as it was put back on GitHub.
- The older clone `wiz-rebuild/wizardry7-port`, on the old branch `windows-check`, is gone: the owner deleted it. All its commits had
  been pushed.
- Git's name and e-mail address are set there for all repositories, the address being the owner's GitHub no-reply one.
