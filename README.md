# Wizardry VII: Crusaders of the Dark Savant, from source

Reconstructed C and assembler source for `DS.EXE` and its 13 `.OVR` overlays.

- **`game/`** is the version to play and change. `game/FIXES.txt` lists the bug fixes, what a 2017 third-party patch changed, and the original bugs still there.
- **`rebuild/`** is the reference. It rebuilds the original files byte for byte. Leave it as it is.

The repository holds no game files and no compiler. You need your own copies.

## Set up a computer (Windows)

1. Install Git for Windows (its Git Bash runs the scripts), Python 3 and DOSBox-X (`winget install joncampbell123.DOSBox-X`).
2. Copy over the game folder. It must be the same patched copy the source was made from (listed in `rebuild/TOOLCHAIN.txt`); the SHA-256 of its `DS.EXE` starts with `278c92ee`.
3. Copy over the Aztec C86 4.2b folder. It must be named `AZTECC86`.
4. Copy `paths.example.cfg` to `paths.cfg` and set the folders. `GHIDRA` is needed only to decompile again.

On Linux: the same with `python3` and `dosbox-x` from the package manager, and Linux paths in `paths.cfg`. Git Bash is not needed.

## Build and play (in Git Bash, or a Linux terminal)

    game/build.sh                     # about a minute the first time, then only what changed
    game/install.sh C:/Games/DSTEST   # makes a playable copy in a new folder, or updates one it made

Start `PLAY.CMD` (Linux: `PLAY.sh`) in that folder. The original game folder is only read. Updating keeps the saved games in the copy.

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
