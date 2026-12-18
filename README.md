# Wizardry VII: Crusaders of the Dark Savant, rebuilt from source

> **This repository is the native port, in progress.** The aim is to run the game on Windows and Linux without DOSBox; see
> [`PORTING.md`](PORTING.md), and [`HANDOFF.md`](HANDOFF.md) for where it stands. The finished DOS build lives in
> [wizardry7-rebuild](https://github.com/Daemongar/wizardry7-rebuild), and everything below describes that DOS build.

Remember *Wizardry VII: Crusaders of the Dark Savant* (Sir-Tech, 1992)? This project rebuilds the game's program as readable C
source, which compiles back to the exact original files, byte for byte, with the same old DOS compiler. That made it possible to
fix bugs that have been in the game since 1992, and to add a few conveniences. It is still the same game, with the same rules and
difficulty, played in DOSBox-X with your own copy of the game's files.

This is a *matching decompilation*, like the well-known Super Mario 64 and Ocarina of Time projects: the C code was written by hand,
function by function, until the compiler turned it back into the program Sir-Tech shipped.

## What is different from the original

Bugs fixed:

- **Crashes and lock-ups**: scribing a spell book that your class cannot learn; typing many words such as NEWS or HINT in one
  line when talking; a bribe at the COIN WELL; a chest whose trap goes off while everybody is asleep; very long games (more
  than 511 changes to the maps); too many pictures at once in a fight.
- **Maps lost for good**: Don Barlone' (with \*LEGEND\*), H'Jenn-Ra, King Ulgar and Magna Dane could vanish with maps
  they held, so the game could not be finished. They now come back while they hold one, and so does anyone killed in a fight
  the party ran from. This also works in older saved games.
- **Items vanishing from the floor**: once 127 items lie around, dropping another removes an old one. Keys and other useful
  items now go last, after all the ordinary junk, and the oldest goes first.
- **Smaller fixes**: WATCHBELLS woke only one character outside combat; cancelling a spell's target still used the spell
  points; gifts never improved your standing with a person's people, and a very expensive gift made them hate you. 

Conveniences:

- Name a new character at the end, after you choose to save them, so you can roll until you like what you get.
- **V** shows the map while exploring, as using a JOURNEY MAP KIT does (anyone in the party may carry the kit). Shows the map at the skill of the party member with the highest Mapping skill in the party. 
- **Q** quick-saves while exploring; **Q** in the load window loads that save. Your usual save file is left alone. This kind of works ok.
- Arrow keys and Enter work in menus and lists, also with a mouse connected. This could be expanded. 
- Any key skips a timed message, and searching takes 1 second instead of 3.

Every change, with the original bugs that are deliberately left alone, is listed in [`game/FIXES.txt`](game/FIXES.txt). The
copy of the game this was made from carries a fan patch from 2017 (it also removed the copy protection), so its changes are
in here too; `FIXES.txt` part 2 lists them.

## What you need

The repository holds only source code: no game files and no compiler. You need:

- **The game**: your own copy of the DOS version of *Crusaders of the Dark Savant* (sold today together with *Wizardry 6*).
  The source was made from a copy with the 2017 fan patch (its `DS.EXE` has a SHA-256 starting with `278c92ee`). The build
  takes only the data files (maps, monsters, pictures, text) from your copy. Other releases have not been tried; their data
  files may differ.
- **Aztec C86 4.2b**, the DOS compiler the game was written with, free from the Aztec C Museum (aztecmuseum.ca). Keep its
  folder named `AZTECC86`.
- **DOSBox-X**, which runs both the compiler and the game.
- **Python 3** and **Git**. On Windows, use Git for Windows: its Git Bash runs the build scripts.

## Build and play

1. Install the tools.
   - Windows: Git for Windows, Python 3, and DOSBox-X (`winget install joncampbell123.DOSBox-X`).
   - Linux: `git`, `python3` and `dosbox-x` from your package manager.
2. Get the source:

       git clone https://github.com/Daemongar/wizardry7-rebuild.git
       cd wizardry7-rebuild

3. Copy `paths.example.cfg` to `paths.cfg`, and set `GAME` to your game folder, `AZTEC` to the `AZTECC86` folder and `DOSBOX`
   to the DOSBox-X program. Use forward slashes, even on Windows. `GHIDRA` is not needed.
4. Build, then make a playable copy in a new folder (Git Bash on Windows, any terminal on Linux):

       game/build.sh                      # about a minute the first time; ends with BUILD READY
       game/install.sh C:/Games/DSREBUILT # Linux: for example ~/Games/DSREBUILT

5. Start `PLAY.CMD` (Linux: `PLAY.sh`) in that folder.

The build prints one WARNING about `VPCVW.C f_8d45`. That one is expected: it marks a spot where this project fixed the 2017
patch's machine code.

Your original game folder is only read, never changed. The new folder gets a full copy of the game, with the rebuilt program
files on top, and your saved games are copied into its `DSAVANT` subfolder. Running `game/install.sh` again on that folder
replaces only the program files, so saved games stay.

To check your build: `python game/testfix.py` (`python3` on Linux) compares each fix with the original code and should end
with ALL AS EXPECTED.

# Working on the source

- **`game/`** is the version to play and change. `game/FIXES.txt` lists the bug fixes, what the 2017 patch changed, and the
  original bugs still there.
- **`rebuild/`** is the reference. It rebuilds the original files byte for byte. Leave it as it is.

## Try something new

    git switch -c my-idea             # a branch, so main stays playable
    # edit game/src/...
    game/build.sh && game/install.sh C:/Games/DSTEST
    git commit -am "What I changed"

To drop the idea: `git switch main`. To see everything that differs from the original: `git diff --no-index rebuild/src game/src`.

| File | What it does |
|---|---|
| `DS.C`, `DSLOW.ASM` | always in memory: shared variables and tables, spells table, text, input, drivers |
| `VINIT` | start-up |
| `VBASE` | title, main menu, configuration, import |
| `VPCMK` / `VPCLV` | making characters / gaining levels |
| `VPCVW` | character sheet, items, camp spells |
| `VMAZE` / `VMEXT` | walking, time, rest, map events / the 3D view |
| `VDOPT` | casting and the map while exploring |
| `VTREA` | chests, traps, rewards |
| `VMNPC` | talking, trading, stealing |
| `VMELE` / `VPOPS` / `VMEXE` | combat: start and end / orders and monsters' plans / carrying out the round |

The rules behind all this are written up in `out/` (`spells.txt`, `items.txt`, `leveling.txt`, ...). Functions are named after their address in the original, such as `f_9624`.

## Limits to know

- **Room.** `build.sh` prints the bytes left in each overlay. `VMNPC` has 23 (and 2 bytes of data) and `VMAZE` 24; the others have 2,500 or more. `DS.EXE` itself is full (about 10 bytes left). Make room by moving or shortening code.
- **Raw machine code.** Some functions hold `#asm` blocks from a 2017 patch, with jumps that count bytes. Changing the C code between such blocks can break them. The build warns; rewrite the whole function in C instead.
- **Old C.** No prototypes and no `//` comments. The compiler hangs, without a message, on an unknown struct member name or a variable called `near`; the build then stops after 90 seconds.
- **Saved games.** Changing the character structure or the saved variables makes existing saves unusable. Changing the size or field order of the structures also breaks the raw machine code (see `game/FIXES.txt`, part 4).

## Checks

    rebuild/buildall.sh       # the original: each file should say IDENTICAL
    python game/testfix.py    # the bug fixes: should end with ALL AS EXPECTED

## Other folders

- `scripts/`, `out/`: data decoders, and the rules and tables they produced (`out/` holds game text)
- `rebuild/lift/`: working files of the reconstruction, not needed to build
