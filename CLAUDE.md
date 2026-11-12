# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

This codebase is yours: what it's for and how it's built are your call, and you'll keep building on it.

## Project

Decompilation of Fire Emblem: Path of Radiance (GameCube, USA, game ID `GFEE01`), statically linked into `sys/main.dol`. Built on decomp-toolkit (dtk) and the encounter/dtk-template structure (`configure.py` + ninja + objdiff). Compiler is CodeWarrior GC, per lib: game `GC/2.7`, Runtime.PPCEABI.H `GC/2.5`, SDK libs `GC/1.2.5n` — pick via per-lib `mw_version` in `configure.py` (see `docs/mwcc-codegen.md`). Linker is `GC/1.3.2`.

Hosted on GitHub (`github.com/eduffd/fire-emblem-decomp`); `gh` CLI is authenticated for PRs/issues.

## Build / verify

```sh
python3 configure.py                                 # regenerate build.ninja + objdiff.json; validates splits + units.toml edits
python3 -m tools.fe9.cli --check                     # every command's --help exits 0 and creates nothing (hook + CI lane)
ninja                                                # green unless the sealed DOL drifted or the linked image stopped matching orig; a CHECK failure names one fix per half
python3 -m tools.fe9.status                          # what's left: parked, partial, unclaimed; HEAD verdict + handoff block (--json for agents)
python3 -m tools.fe9.state <unit|gap:N|0xVMA>        # one target: claim, measure, verdict, bytes, DECISIONS rows, wall/attempt state, the nine-section brief — read before burning variants; a duplicated symbol name exits 2 listing its rows
python3 -m tools.fe9.next [--until N|red]            # the dispatch queue from parsed state only: parked/walled never re-offered (--check validates policy; --kickoff pins routes in a receipt)
.claude/skills/verify/scripts/dol_check.py --relink  # the only accept verdict (see /verify)
python3 -m tools.fe9.census <label>                  # reader-site census from main.elf symtab + DOL bytes, never src/ (rows 689/691); --selfcheck cross-attests ELF vs DOL per small-data label
python3 -m tools.fe9.gate --base <ref>               # ten-lane batch gate + staging lane (lane 11), evidence in .verify/ (see docs/gate.md)
python3 -m tools.fe9.vintage [MODULE]                # SDK/MSL pre-flight: banner at second resolution; --canary probes the toolchain vintage
python3 -m tools.fe9.shape_check <object.o> <unit>   # size-tiling probe after the first trial compile
python3 -m tools.fe9.worktree new <name>             # fleet worktree: sha-validated dump link, private build/GFEE01 (docs/fleet.md)
python3 -m tools.fe9.slice <fragment.s> --fn <name>  # carve one .fn into its own .c TU; --dry-run previews, --apply-config edits splits+configure
python3 -m tools.fe9.state <unit> --verify-staged <files>  # staged fn_/lbl_ references against symbols.txt (--routes FILE adds local endpoints to the brief)
```

`config/GFEE01/build.sha1` is sealed: it pins the SHA-1 of the relinked DOL (byte-identical to orig as of the THPAudio completion, DECISIONS row 178). Bare `ninja` is green on an unchanged tree. After landing a batch that changes the DOL, the CHECK step fails with a message naming the fix: run `dol_check.py --relink`; if PASS, re-seal with `python3 -m tools.fe9.seal`. The CHECK edge carries two halves: the pin compare, and an identity half comparing the linked DOL's loaded image to orig's through `documented_diffs`; the identity fix names `python3 -m tools.fe9.worktree provision --dol` and never advises re-seal (DECISIONS row 84). A staged pin move must add a DECISIONS row naming the new value and cite a run-stamped `.verify/` record whose slot names that same value (`build sha1 <new>` or `<old> -> <new>`); `Verdict: wip` never moves the pin (issue #85, DECISIONS rows 1054-1055). The gate, the seal, and the workflow live in `docs/gate.md`.

## Commits and CI

A commit touching build inputs (`src/`, `include/`, `config/GFEE01/*`, `configure.py`) carries a verdict trailer: `Verdict: pass (<evidence>)` — the commit-msg hook re-runs ninja and CI's cheap lanes (decisions, configure, docgen, slice/ctors/gate fixtures, seconds) against the staged tree — or `Verdict: wip <reason>` for honest unverified work, which still runs configure (the absent-source guard). Both forms are rejected while a tracked file has unstaged changes: the hook verifies the working tree, the commit carries the index. Install hooks once per clone: `python3 -m tools.fe9.commits install`. Every push/PR runs CI (`.github/workflows/ci.yml`) on the self-hosted ARM64 runners (Spark1/Spark2, `docs/spark-runners.md`): jobs execute natively on the runner host — dtk/objdiff/binutils are aarch64 builds, and the x86-only wibo+mwcc pair runs through host FEX-Emu via the `build/tools/wibo` wrapper (not box64: its approximate 80-bit x87 emulation breaks byte identity on x87-era GC/2.5 compiles, DECISIONS row 623) — and the verify lane relinks against the machine-local dump store (`$HOME/fe9-dump/GFEE01`); a host without the dump degrades to build-only configure validation (a cold dumpless machine cannot build: dtk split needs the dump). CI is the independent remote verdict; the local relink PASS is evidence, the green check is the reviewer. Fleet recipes: `docs/fleet.md`.

## Matching workflow

The core loop for matching new code (details in the `/match` skill):

1. Pick a target with `python3 -m tools.fe9.status`, and read `python3 -m tools.fe9.state <symbol|VMA>` for its recorded walls before writing anything. For an SDK/MSL unit, run `python3 -m tools.fe9.vintage <MODULE>` first: a MISMATCH means investigate, not sweep. A vintage pin only counts when `python3 -m tools.fe9.vintage --discriminate <candidate>` exits 0; exit 2 means the candidates compile the probe identically and the pin must not be dispatched on (see /match).
2. Add a split in `config/GFEE01/splits.txt`; `python3 configure.py` validates the edit immediately.
3. Write the source in `src/`, after reading `docs/mwcc-codegen.md`. A claim (code or data) must absorb the owning object's whole auto fragment, including trailing padding — dtk rejects partial absorption (`configure.py` names the fragment), and under-covered footprints are the most common failure. Status lists unclaimed ranges, not auto-object boundaries: a small-looking function inside a big unclaimed range may not be claimable on its own.
4. Register it in `configure.py` as `Object(Matching, "<path>.c")` in `config.libs`; then `python3 configure.py && ninja`. After the first trial object, run `python3 -m tools.fe9.shape_check <object.o> <unit-name>`: exit 0 tiles, 1 `off` (wrong vintage or flags — stop before burning variants), 2 `n/a` (no code claim or no function symbols; not a pass).
5. Iterate with objdiff (`objdiff.json` desktop app, `build/GFEE01/report.json`, `tools/o2dol.py`); those are debugging tools. Accept only with `dol_check.py --relink` PASS. A DECISIONS row citing a diff count cites the o2dol `--diff-out` artifact path, never a stdout printout (a capped listing once was recorded as the total, DECISIONS row 690).
6. Record durable findings in `DECISIONS.tsv`; commit with a verdict trailer (above). After a batch, re-seal, confirm `ninja` green, then gate (`docs/gate.md`).

Only TUs registered `Matching` are compiled from `src/` and linked; everything else comes from autogenerated `build/GFEE01/asm/auto_*.s`. Symbol definitions live in `config/GFEE01/symbols.txt` (format in `docs/symbols.md`); unidentified functions keep their `fn_XXXXXXXX` placeholder names.

## Gotchas

- A gitignored disc dump is required at `orig/GFEE01/`; the DOL SHA-1 must be `6c03eb837fdd77c3382e899a532d3225604f0005`. Never commit dumps, `extracted/`, or `.firecrawl/` scratch. They are gitignored, do not stage them.
- Never delete `build/GFEE01/obj` (dtk-extracted reference objects) or `build/GFEE01/src` for a clean probe; remove only `build/GFEE01/config.json`.
- On Apple Silicon, mwcc runs under wibo via Rosetta. Do not use wine or Docker. wibo needs `-nosyspath` for include dirs; run trial compiles from bash scripts, not zsh `eval` (it mangles quoted pragmas).
- `config.shift_jis = False` is deliberate: sjiswrap crashes under wibo on macOS. Re-enabling it breaks the build.
- Create worktrees only with `python3 -m tools.fe9.worktree new <name>` (sha-validates the dump link, refuses a tracked `orig`, keeps `build/GFEE01` private); on a dumpless machine, `python3 -m tools.fe9.worktree provision --dol <file>`. Never commit a symlink named `orig`: a committed one merged once replaced the real dump dir with a self-loop (DECISIONS row 113). `.gitignore` lists bare `orig` because `orig/` doesn't match symlinks.
- `configure.py` prints `Missing configuration for <unit>` lines for parked units — expected, not an error (exit 0 is the verdict). These lines appear only once the link plan exists: on a fresh tree (no `build/GFEE01/config.json`) the first configure prints none, the second prints them; a warm tree always does.
- `DECISIONS.tsv` rows are identities: row N is line N. Never renumber or delete a row, and repoint a rotten citation by editing it in place. Merges run the driver (`.gitattributes`, installed by `commits install`) that keeps trunk's rows and appends the branch's, shifting the branch's own citations; a side that rewrote base rows is left as a conflict. The decisions lane rejects a possessive citation (`row N's <phrase>`) whose phrase shares no content word with row N, and a citation naming a unit row N does not mention. `docs/lessons.tsv` is the checked-in lesson log (lesson N = row N = line N, append-only): the lane resolves every `lesson N` citation against it and refuses off-repo store citations (`preferences line N`, `prefs line N`, `directive N`) — repoint those to the lesson number or restate the fact inline.
- The disc's FST/data files are scrambled; don't read game data files directly from the dump.
- `mw_comment_version: 11` is byte-verified (only GC/2.7 emits `.comment` 0x0b). Only the linker pin `GC/1.3.2` (set in `configure.py`, not `config.yml`) remains provisional.

## Conventions

- Decomp C: 4-space indent, K&R braces, `-nodefaults`/`-nostdinc` (no stdlib includes; `size_t` comes from `include/stddef.h`), section placement via `__declspec(section ".init")`.
- CLI: a command with `__main__` builds its parser with `tools.fe9.cli.parser` before it touches the tree, so `--help` exits 0 and creates nothing; `python3 -m tools.fe9.cli --check` enforces it. Delete an alias rather than keeping a second way to run one command (`configure.py progress`, `status --update-readme`, `brief --list` are gone).
- `DECISIONS.tsv` is the decision log (what/why/evidence/result). Read it for grounding before revisiting scaffolding decisions; append a row for durable toolchain facts and any flag change.
- Non-derivable unit facts (parked reasons, dead modules, documented byte deltas) live in `config/GFEE01/units.toml` (see `docs/units-toml.md`); everything else is derived. Every hand-edited config file is validated by `configure.py` (`tools/fe9/check.py` + `model/parse.py`): splits grammar and range, the units.toml status enum and required fields, the symbols.txt row grammar, config.yml's rows and pins, the build.sha1 checkfile line and its dead-value refusal, and `.ctors`/section carve coverage.
- Upstream dtk-template docs live in `docs/` (`splits.md`, `symbols.md`, `getting_started.md`).
