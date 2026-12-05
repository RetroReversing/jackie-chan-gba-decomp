# Working on this decompilation

- Goal: C that agbcc turns into exactly the original bytes. `python build.py` must end with "identical".
- Pick a function from `asm/`, write it as `src/<name>.c` (one function, `#include "common.h"` first), then
  `python build.py check <name>`: it compiles it, compares it with the original and records it in `build.json`.
- Shared types and prototypes go in `include/common.h`. Never edit `baserom.gba` or `asm/` to force a match.
