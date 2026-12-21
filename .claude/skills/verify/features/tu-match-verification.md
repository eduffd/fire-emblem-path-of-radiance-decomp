# TU match verification

Proves one translation unit's trial object tiles its split claim and compares
against the DOL before the whole-DOL relink accepts it. The iteration probes
screen candidates; the accept verdict is still the target's relink PASS.

## Sub-features

- `tu-state` resolves one dispatch target (`NAME|VMA|SYMBOL|gap:N`) into the
  nine-section brief with claim, measure, verdict, walls, and DECISIONS rows.
- `tu-shape` checks trial object function sizes against the claim: exit 0
  `tiles`, 1 `off`, 2 `n/a` or missing object.
- `tu-o2dol` compares a compiled object against the DOL by masked function
  words: exit 0 exact, 4 differences, 2 refused (`relink required` or
  dtk-extracted object), 1 usage/unreadable/stale, 3 unusable symbol row.
- `tu-vintage` banner-checks SDK vintage groups and gates compiler-vintage
  probes with `--canary`/`--discriminate`.

## How to get to it (user POV)

- Build GFEE01 (`python3 configure.py && ninja`) and pick a unit with
  `python3 -m tools.fe9.status` or
  `python3 -m tools.fe9.porcelain.state <target>`.
- Inspect one unit: `python3 -m tools.fe9.porcelain.state DolphinSDK/AI.c`
  (also `--json`, `0xVMA`, `SYMBOL`, `gap:1`, `--verify-staged FILE`).
- Shape probe: `python3 -m tools.fe9.shape_check build/GFEE01/src/DolphinSDK/AI.o DolphinSDK/AI.c`.
- Object compare: `python3 tools/o2dol.py build/GFEE01/src/DolphinSDK/AmcExi2Stubs.o`.
- Vintage checks: `python3 -m tools.fe9.vintage` (or a module, `--canary`,
  `--discriminate CANDIDATE`).
- Accept the unit only through
  [dol-relink-identity.md](dol-relink-identity.md).

## Driving it with the repo CLI

Preconditions:

- GFEE01 built and `dol_check.py --doctor` exits 0; cwd is the repo root.
- Object paths passed to `shape_check`/`o2dol` are compiled from `src/` (for
  example `build/GFEE01/src/...`), never dtk-extracted reference objects under
  `build/GFEE01/obj/`.
- The unit key matches `config/GFEE01/splits.txt` (for example
  `DolphinSDK/AI.c`).

- **Unit brief.** Run
  `python3 -m tools.fe9.porcelain.state DolphinSDK/AI.c`. Exit 0; output has
  a `VERIFY` section naming shape_check/dol_check/gate and ends with
  `[[answer]]` `verdict = resolved`, `target = DolphinSDK/AI.c`. An unresolved
  query exits 2 naming the query.
- **Shape tiles.** Run `python3 -m tools.fe9.shape_check build/GFEE01/src/DolphinSDK/AI.o DolphinSDK/AI.c`. Exit 0; stdout starts
  `DolphinSDK/AI.c: tiles (...)` and ends `[[answer]] exit = 0`,
  `verdict = tiles`.
- **Shape placeholder-only.** Run `python3 -m tools.fe9.shape_check build/GFEE01/src/game/fn_801A06EC.o game/fn_801A06EC.c`. Exit 0 `tiles` with
  a tail note `<N> fn_ placeholder(s) in the claim not expected in the object`;
  this proves nothing about bodies — read the tail and accept via relink.
- **Shape n/a.** Run `python3 -m tools.fe9.shape_check build/GFEE01/src/game/data_80368EC0.o game/data_80368EC0.c`. Exit 2; stdout
  says `has no .init/.text claim: ... data claims are judged by dol_check --relink` and `verdict = n/a`. Not a pass.
- **o2dol exact.** Run
  `python3 tools/o2dol.py build/GFEE01/src/DolphinSDK/AmcExi2Stubs.o`. Exit 0;
  each function prints `EXACT <name> <vma>`, summary
  `AmcExi2Stubs.o: 8/8 exact`.
- **o2dol refusal.** Run
  `python3 tools/o2dol.py build/GFEE01/src/DolphinSDK/AI.o`. Exit 2; prints
  `relink required (...)` and `o2dol cannot own this verdict — accept only via
  .claude/skills/verify/scripts/dol_check.py --relink`.
- **o2dol diff artifact.** Run `mkdir -p .verify/tu-match`, then
  `python3 tools/o2dol.py build/GFEE01/src/DolphinSDK/AI.o --diff-out .verify/tu-match/ai.diff.txt`. The artifact is written on compared runs,
  including refused exit-2 runs, and carries `N of M words, COMPLETE LISTING`;
  cite the artifact path for diff counts, never stdout.
- **Vintage banner.** Run `python3 -m tools.fe9.vintage` or
  `python3 -m tools.fe9.vintage OS`. Exit 0 when no mismatch; prints one line
  per module (`AI: OK (banner matches at second resolution); source ...
  carries the banner`, `EXI: OK ... NO SOURCE staged ...`) and
  `14 module(s) checked, 0 mismatch(es)` for all groups.
- **Vintage compile probes.** Run `python3 -m tools.fe9.vintage --canary` and
  `python3 -m tools.fe9.vintage --discriminate GC/2.5`. On this Windows host
  both fail with `FileNotFoundError: [WinError 2]` because `build/tools/wibo`
  is a POSIX shell placeholder executed without a shell; record the attempt and
  failure, never call it PASS. On a host where the probes run, `--discriminate`
  is dispatchable only on exit 0; exit 2 means the candidate compiles
  identically to the pin and must not be dispatched on.
- **Proof.** Capture stdout, stderr, and exit code under
  `.verify/tu-match-verification/`; never use a probe exit alone as accept;
  include the relink evidence from
  [dol-relink-identity.md](dol-relink-identity.md) when claiming a unit landed.

## Gotchas

- `shape_check` exit 2 is `n/a` (data-only claim or missing object), not a pass
  or shape failure; placeholder-only claims exit 0 `tiles` with a tail note but
  prove nothing about bodies.
- `o2dol` compares only `.text`/`.init` words; an object emitting
  `.sdata2`/`.data`/`.sbss2`/`.rodata`/`.ctors` or sda21 relocs whose target
  bytes live elsewhere prints `relink required` and exits 2. Masked EXACTs on
  data objects have failed the relink before; accept only with
  `dol_check.py --relink`.
- `build/GFEE01/obj/` holds dtk-extracted reference objects that report EXACT
  against the DOL they came from; `o2dol` refuses those paths. Pass
  `build/GFEE01/src/...` compiled objects.
- `o2dol` does not compare relocation symbol targets, so a register swap with
  swapped reloc targets can false-PASS (fn_8007C534 r31/r12, DECISIONS row 90);
  a function absent from `symbols.txt` falls back to a raw unmasked byte
  search that false-misses reloc-carrying functions. Neither is an accept
  verdict.
- A stale object whose mtime predates its `src/` TU exits 1; recompile before
  probing.
- `--diff-out` writes the COMPLETE LISTING artifact even when the run is
  refused (exit 2), and the summary names the path; cite the artifact path,
  never a capped stdout printout.
- `vintage` MISMATCH is an investigation order, not a sweep order; canary
  proves toolchain vintage; `--discriminate` exit 2 refuses dispatchability.
  EXI banner matches while `NO SOURCE staged` is a known gap, not MISMATCH.
- `slice` currently refuses tracked `src/game/*.s` fragments with `splits.txt:
  expected exactly one 'game/<unit>.s:' block, found 0` because live splits
  name `.c:` blocks; `--dry-run` only previews where a `.s:` block exists. It
  never accepts a unit.
