# CLAUDE.md

This codebase is yours: what it's for and how it's built are your call, and you'll keep building on it.

## Project

Decompilation of Fire Emblem: Path of Radiance (GameCube, USA, game ID `GFEE01`), statically linked into `sys/main.dol`, on decomp-toolkit (`configure.py` + ninja + objdiff). Hosted on GitHub (`github.com/eduffd/fire-emblem-decomp`).

Before picking work, read `STRATEGY.md`; `COORDINATION.md` holds the claim table.

## The verbs

<!-- docgen:verb-table:start -->
- `bank` — Checkpoint in-flight work at a stop predicate.
- `cite` — The sole writer of DECISIONS.tsv appends and of the units.toml park/wall/attempt state.
- `dispatch` — The lane brief for one worker, rendered from parsed state only.
- `handoff` — What a fresh session must know before it builds on this tree.
- `land` — Compose the commit, never type the trailer.
- `next` — The dispatch queue, ranked from parsed state only.
- `repair` — Diagnose a botched git state and name the way out.
- `state` — Everything about one dispatch target, in one surface.
<!-- docgen:verb-table:end -->

Read the refusal and fix what it names, never hand-fight it.

## Build, accept, land

- `python3 configure.py && ninja`.
- Accept only with `.claude/skills/verify/scripts/dol_check.py --relink` PASS.
<!-- docgen:re-seal:start -->
A CHECK failure names one fix per half. The pin half: run `.claude/skills/verify/scripts/dol_check.py --relink`; if PASS, re-seal with `python3 -m tools.fe9.seal` (the only writer of `config/GFEE01/build.sha1`, behind a fresh relink PASS). The identity half's fix names `python3 -m tools.fe9.worktree provision --dol` and never advises re-seal (the rule is check_gate.py's identity fix; DECISIONS row 84 is the class-L incident behind it).
<!-- docgen:re-seal:end -->
- Install hooks once per clone: `python3 -m tools.fe9.commits install`.
<!-- docgen:verdict-grammar:start -->
A commit touching build inputs (`config/GFEE01/build.sha1`, `config/GFEE01/config.yml`, `config/GFEE01/splits.txt`, `config/GFEE01/symbols.txt`, `config/GFEE01/units.toml`, `configure.py`, `include/`, `src/`) carries a verdict trailer: `Verdict: pass (<evidence>)` or `Verdict: wip <reason>` for honest unverified work.
<!-- docgen:verdict-grammar:end -->

## Irreducible facts

- A gitignored disc dump is required at `orig/GFEE01/`. Worktrees only via `python3 -m tools.fe9.worktree new <name>` / `provision --dol <file>`; the large fleet population under `.claude/worktrees/` is normal, don't clean it up opportunistically.
- Fleet runtime state lives in `.fleet/` (gitignored) and `.audit/` (tracked agent-run records); don't hand-edit either.
- mwcc runs under wibo on Rosetta — no wine or Docker; wibo needs `-nosyspath` for include dirs; run trial compiles from bash scripts, not zsh eval.
- `configure.py` prints `Missing configuration for <unit>` lines for parked units — expected; exit 0 is the verdict.
- `DECISIONS.tsv` appends go through `cite`; `docs/lessons.tsv` is append-only. Read both for grounding before revisiting scaffolding decisions.
- Matching loop: split → write C → `configure.py` → `ninja` → `dol_check.py --relink`. Symbols live in `config/GFEE01/symbols.txt`; non-derivable unit facts live in `config/GFEE01/units.toml`.
- The disc's FST/data files are scrambled: don't read game data directly from the dump.
