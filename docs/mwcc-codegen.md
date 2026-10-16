# mwcc codegen and the DOL link: source-shape rules

These rules decide whether C source compiles to the DOL's exact bytes. No
lint can check them without breaking byte-exact matching, so they live here
and are applied at the write-C step of the `/match` loop. Each rule cites
its evidence: a row number is a line in `DECISIONS.tsv`, "transcript"
points into the mined session corpus under `~/.claude/projects/`. Read this
file before writing C, not after the first mismatch.

## 1. Function emission order is per-TU empirical

mwcc has no fixed emission order, and the order is not a per-flag-set
constant either. Each TU's order is an empirical fact. Compile a trial
object and check where each function lands (`tools/o2dol.py`), then order
the source to match.

- `global_destructor_chain` and `mutex_TRK` emit in source definition
  order, while `strlower` emits in reverse definition order; all three
  were corrected from DOL `bl` targets (row 110).
- Row 78's reverse-order observation holds for the string.c batch, where
  `strrchr` had to sit between `strchr` and `strstr` to land at its DOL
  address, and must not be applied blindly (row 110; the orig-layout correction).
- `GBA.c` emits forward under `cflags_gba` (row 80); `GBAVersion` is
  declared before `ResetFunctionInfo` so the string lands at the head of
  `.data`. `__mem.c` fragments emit in definition order (row 39: the lane-2 orig-order fix).

## 2. static flips sbss order

mwcc emits sbss locals in forward-declaration order and globals in
reverse-declaration order (row 60). Making the GXFifo-family globals static
reproduced the DOL layout; leaving them non-static shifted 32 r13
displacements across `GXFifo`. Decide static vs extern from the DOL's
layout, not from style.

## 3. Dead-stripped externs become static

The original link stripped unreferenced SDK code and data, so the DOL lacks
functions and globals the upstream source defines (row 22). Model
absent-from-DOL externs as `static` and expect the pattern per module; tile
each module by DOL presence, not by the upstream file.

## 4. Fully-inlined functions become static inline

When the original link inlined a helper at every call site and stripped the
standalone copy, the source needs `static inline` so our link strips it the
same way (`__ARQPopTaskQueueHi`, row 25).

## 5. Keep the DOL's object boundaries

Merging source TUs changes inlining: a merged SI TU inlined `SISetXY` into
`SISetSamplingRate` and sized `CompleteTransfer` differently (row 34). One
source TU per original object, in the DOL's link order, every time.

## 6. Data claims tile the owning object's full fragment

A claimed byte range must cover the object's entire section fragment,
including trailing alignment padding (rows 69,70). Auto-labeled padding
windows (`ff ff` fills or pointer content) must be absorbed into the
neighboring claim; leaving them auto double-emits pad bytes and shifts every
section after it.

## 7. REL24 relocs set .init asm split boundaries

gas resolves intra-object branches statically, while the original mwasm
objects carry `R_PPC_REL24` relocs for cross-object calls. Split `.init`
asm so boundaries follow the original object layout; otherwise objdiff
flags 5-byte branch diffs (row 16).

## 8. mwld appends the .dtors NULL terminator itself

Do not hand-add the `.4byte 0` to `.dtors`. mwld appends the terminator, and
a hand-added one grows `.dtors` by 4 bytes and moves the linker extent
table (row 42).

## 9. Masked compares: mask both sides; SDA21 ignores the pre-link rA byte

- When comparing a trial object against the DOL with relocs masked, mask the
  relocatable fields on BOTH sides. Masking one side only produces false
  diffs and false equals (transcript; see the DVD and CARD masked-compare
  batches, rows 47,55).
- SDA21 words (reloc type 109) patch all 21 bits, rA bits 6-10 and the
  displacement halfword bits 16-31. Mask byte 0 to `0xFC` and zero bytes
  1-3 at type-109 words; masking rA only false-diffs on every sdata2 load
  (row 129, correcting the row-80 and row-121 recipe).

## 10. Shell quirks around the compiler

- wibo needs `-nosyspath` for include directories: angle includes only
  search `-i` directories when it is set (row 24).
- zsh `eval` mangles quoted pragma flags (quoted `-pragma "..."` strings get
  re-parsed and arguments arrive mangled at mwcceppc; transcript, session
  `7b2c49a0`). Run trial compiles from a small bash script, not an inline
  zsh `eval`.

## Changing flags

Per-lib cflags live in `configure.py` and fully replace the lib list. A flag
change is a codegen change; it needs a `DECISIONS.tsv` row (rows 48,76,78,80 each record one). The vintage is per-lib, not one compiler for the whole
DOL. Runtime.PPCEABI.H was built with a GC/2.x mwcc (row 87) and the game
band is GC/2.7 (row 88). Banner-second checks against the upstream source
decide the vintage per module (rows 21, 45, 58, 65: the AI, THPAudio, GX and OS vintage profiles), and flag sets diverge
per lib (`cflags_sdk`, `cflags_dvd`, `cflags_card`, `cflags_gba`,
`cflags_msl`).

The mechanical form of the banner-second check is
`python3 -m tools.fe9.vintage <MODULE>` (banner at second resolution,
units.toml data; `--canary` probes the sealed toolchain against a pinned
object). After a trial compile, `python3 -m tools.fe9.shape_check
<object.o> <unit-name>` catches the same wrong-vintage/wrong-flags class
by function sizes. Row 114 records what a missed vintage costs.
