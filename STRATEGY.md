# fire-emblem-decomp Strategy

## Vision

<!-- vision: author-approved 2026-12-21 -->

`fire-emblem-decomp` exists so that the machine code of Fire Emblem: Path of Radiance (USA) exists again as readable, compilable source that rebuilds the game's binary byte for byte. It also carries byte-verified European GFEP01 and Japanese GFEJ01 build targets whose DOLs relink byte for byte.
It serves one operator who works through a fleet of agents, and it turns claimed address ranges of `sys/main.dol` into C or assembly whose relink is proven byte-identical at every commit.
It owns the matching source and tooling for the GFEE01 DOL and the target bring-up configuration for the GFEP01 and GFEJ01 DOLs.

### The relinked DOL is the only verdict

A claim is accepted when the relink check reports 0 differing bytes, and by nothing else.
Masked compares, objdiff percentages, and green builds screen candidates; they never accept one.
A landing below the bar reverts whole, even when most of its functions matched (DECISIONS rows 1449-1452).
`documented_diffs` stays empty, so the relinked image equals the original image, not an explained variant of it.
The seal pins that state, so bare `ninja` is green on an unchanged tree and names its fix on any drift.

### Measure, never recall

A fact about the game comes from the DOL's own bytes, a compile the build rule actually runs, or a counted census, never from memory or a recalled spec.
Day one sets the pattern: the disc container is parsed empirically because guessing risks a corrupt extraction (DECISIONS row 3).
A probe whose flags come from prose measures a compiler the build never runs, and its verdicts are void (row 1153).
A name is earned from content, through string references and call sites, and never guessed (PRs #12, #24).

### One fact, one owner, one way

Every fact has one owning file or tool, and every other surface renders from that owner instead of restating it.
A repeated hand-act becomes code, and a suggestion artifact that fails its own gate is a tool defect (row 636).
`cite` is the sole writer of `DECISIONS.tsv` and units state, and the gate prints rows without ever appending them.
Guards live in structure, not prose, because a prose-only park gets re-advertised by the backlog (rows 637, 686).
A guard never observed firing is a guess (lesson 28), and a PASS over zero examined inputs is a named FAIL (row 705).
Each command has one way to run, and duplicate entry points are deleted, not deprecated (row 469).

### Honest negatives are results

A spent attempt records its mechanism with the same rigor as a landing, as an honest negative.
Every wall is named with its next lever, so a wave's yield can be knowledge and a healthy tree instead of bytes (row 1186).
A parked unit is re-entered only with a named mechanism outside every spelling already measured (lesson 8).
Records are append-only identities, and a correction rides as its own row (DECISIONS rows 1017-1034).
Landed history is never amended (lesson 37).
Work in flight is banked, never discarded, so near-miss drafts and salvage pay off for the next lane.

### Built for a fresh agent

One operator runs a workforce of headless agents who arrive with no prior knowledge and no chat memory.
Surfaces assume nothing: briefs are generated, fix lines name their fix, `--help` creates nothing, and each command builds its parser before touching the tree.
Every fact a successor needs lives in the tree, recorded so that losing /tmp is harmless (rows 241, 248).
A fresh agent's first-run defects are fixed in the surfaces, not in a manual.
The commit hook runs what CI runs, so no machine can land what another machine would refuse.

### Scope

This is not a game reimplementation, a mod platform, or a patch tool; it reconstructs the shipped binary and changes nothing about the game's behavior.
It holds no game assets; a contributor supplies their own dump, and the dump is never committed.
The scrambled file system and data files of the disc are outside this contract; the DOL is the owned surface.
It is not a general decomp framework; the tooling serves the GFEE01, GFEP01, and GFEJ01 DOL targets and stays in its tree.
The GFEP01 target has started its C source port after the measured delta review, with one relink-verified shared-source slice and a per-function reuse map. GFEJ01 now carries a relink-verified full C/C++ source port reusing shared GFEE01 sources through version-gated remap manifests plus JP-only generated units materialized at build time from the user's own dump under `build/<version>/gen/` (100.00% objdiff `matched_code`, 0 differing bytes of `0x2A40A0`). Full source decompilations for GFEP01 and broader workflow generalization remain open.
It is not a product and has no release; the trail of decisions, lessons, and verdict trailers is the second artifact, kept as carefully as the source.

A change aligns when it lands behind a relink PASS, replaces a hand-act with a tool that owns its fact, records a measured negative with its mechanism, keeps a surface usable by an agent with no prior context, or deletes a duplicate or lying surface.
A change should be resisted when it accepts anything short of byte-identity, re-advertises a parked unit without a new named mechanism, adds a second way to run a thing or a second owner for a fact, claims a fact the DOL's bytes do not show, amends the append-only record, or spends fleet waves porting another disc image before its measured delta plan is reviewed.
