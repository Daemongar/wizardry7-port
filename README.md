# Wizardry VII: Crusaders of the Dark Savant, rebuilt from source

C and assembler source that rebuilds `DS.EXE` and the 13 `.OVR` overlays byte for byte, plus a small set of bug fixes and notes on the game's rules.

The repository holds no game files and no compiler. You need your own copies.

## Set up a computer (Windows)

1. Install Git for Windows (its Git Bash runs the scripts), Python 3 and DOSBox-X (`winget install joncampbell123.DOSBox-X`).
2. Copy over the game folder. It must be the same patched copy the source was made from; see `rebuild/TOOLCHAIN.txt`. SHA-256 of `DS.EXE` starts with `278c92ee`.
3. Copy over the Aztec C86 4.2b folder, `AZTECC86`.
4. Copy `paths.example.cfg` to `paths.cfg` and set the folders.

`GHIDRA` in `paths.cfg` is needed only to decompile again, not to build.

## Build (in Git Bash)

    rebuild/buildall.sh                        # everything; each file should say IDENTICAL
    rebuild/mods/buildfix.sh                   # the four overlays with bug fixes
    python rebuild/mods/testfix.py             # should end with ALL AS EXPECTED
    rebuild/mods/install.sh C:/Games/DSTEST    # a playable fixed copy in a new folder

Then start `PLAY.CMD` in the new folder. The original game folder is only read.

## Contents

- `rebuild/src/` – the source
- `rebuild/mods/` – bug fixes, described in `FIXES.txt`
- `rebuild/TOOLCHAIN.txt` – compiler, flags, how the match was made
- `rebuild/lift/` – working files from the reconstruction; not needed to build
- `scripts/`, `out/` – data decoders, and the rules and tables they produced (`out/` contains game text)
