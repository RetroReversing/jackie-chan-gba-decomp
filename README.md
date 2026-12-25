# JACKIECHANDH (decompilation)

<!-- decompdecomp:details:start -->
- **Game:** JACKIECHANDH
- **Platform:** gba
- **Compiler:** old_agbcc
<!-- decompdecomp:details:end -->
<!-- decompdecomp:progress:start -->
- **Progress:** 1044 matching function(s), 128 best attempt(s)
- **Completion:** 1,044 / 1,052 functions (99.2%). 234 set aside, excluded from completion.
- **Inline asm:** 8 more function(s) rebuild byte for byte only with a few instructions of inline assembly, not counted as matched.
<!-- decompdecomp:progress:end -->
<!-- decompdecomp:visuals:start -->
![Decompilation completion treemap](progress/decompdecomp-progress.svg)

![Decompilation completion and function map](progress/decompdecomp-function-map.svg)

Green: matched. Purple: exact, with inline assembly. Gold: attempted. Grey: open. Red: set aside.
<!-- decompdecomp:visuals:end -->
<!-- decompdecomp:port:start -->
## Porting progress

A native build of the game (Windows, Linux, macOS) needs these steps. The game's own data is never in this repository: each person's port is built from their own copy.

| Step | Status | Detail |
| :-- | :-- | :-- |
| The game's code in C | ⬜ in progress | 1,043 of 1,276 functions in C |
| Compiles for a PC | ⬜ in progress | not checked yet |
| Links for a PC | ⬜ in progress | not checked yet |
| Assets extracted | ⬜ in progress | not checked yet |
<!-- decompdecomp:port:end -->

A matching decompilation of JACKIECHANDH for the Game Boy Advance, started with [decompdecomp](https://github.com/RetroReversing/decompdecomp).
1051 of 1286 functions are C that agbcc (or old_agbcc and agbcc_arm, where the game used them) compiles to
exactly the original code; the rest is still assembly.
`build.py` rebuilds the ROM from this tree and checks it against your original, byte for byte.

Want to start your own decompilation? Follow [RetroReversing's AI-assisted N64 decompilation guide](https://www.retroreversing.com/ai-assisted-n64-decompilation).

## Build

1. Put your own copy of the game here as `baserom.gba` (it is in `.gitignore`; never commit it).
2. `python build.py` (needs decompdecomp installed, for agbcc, luvdis and the Arm GNU toolchain).

The first build disassembles your copy with [luvdis](https://github.com/aarant/luvdis) into `asm/`, one file per
function, using the names in `functions.cfg`.

## Layout

| Path | What it is |
| :-- | :-- |
| `src/<function>.c` | Decompiled functions, one per file, each matching the original. |
| `asm/` | Assembly of everything else, made from your copy by the first build. |
| `include/common.h` | Types, structs and prototypes worked out so far. |
| `functions.cfg` | Every function's address and name (rename here, then delete `asm/` to regenerate). |
| `build.json`, `build.py` | What's where, and the build. `build/game.ld` puts every piece at its address. |

Keep going with any tool: write a function as `src/<name>.c`, run `python build.py check <name>`, then
`python build.py`. When it says *identical*, the ROM still matches. This is the base for ports and mods: once
everything is C, the game can be rebuilt, changed and moved to other platforms.

The game's code and data belong to their rights holder: keep this tree to yourself unless you have the right to
share it.

## Open in decompdecomp

Open this repository with **New project → Open a saved project** and supply your own game copy. The `progress/` folder retains matches, drafts, names, notes, headers and compiler settings. Build files and sources live at the repository root; ROMs and extracted files are excluded by `.gitignore`.
