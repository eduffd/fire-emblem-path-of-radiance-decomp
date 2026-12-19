# CLAUDE.md

This codebase is yours: what it's for and how it's built are your call, and you'll keep building on it.

## Project

Decompilation of Fire Emblem: Path of Radiance (GameCube, USA, game ID `GFEE01`), statically linked into `sys/main.dol`, on decomp-toolkit (`configure.py` + ninja + objdiff). Hosted on GitHub (`github.com/eduffd/fire-emblem-decomp`).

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

Read the refusal and fix what it names, never hand-fight it. Plumbing commands stay raw and legal — `python3 -m tools.fe9.cli --check` enumerates every one.

## Build, accept, land

- `python3 configure.py && ninja`.
- Accept only with `.claude/skills/verify/scripts/dol_check.py --relink` PASS.
- The guard state machines have formal-verification checks — the five the `formal` CI job runs (`claim-lifecycle`, `claim-tiling`, `commit-hooks`, `gate-lanes`, `seal-pin`): run the checker under each skill's `scripts/`, named with the directory's underscores (`claim_lifecycle_check.py`, `commit_hooks_check.py`, `gate_lanes_check.py`, `seal_pin_check.py`); claim-tiling is `python3 -m tools.fe9.tiling_check`. Run them before/after changing `tools/fe9/commits.py`, `gate.py`, `check_gate.py`, `seal.py`, `check.py`, or `tools/fe9/model/`.
- Progress is the C/C++ predicate share (`ninja build/GFEE01/report.json && python3 -m tools.fe9.status`), not objdiff's overall %. Before picking work, read `STRATEGY.md`; `COORDINATION.md`'s header renders the live share, the parked count, and the latest wave through `python3 -m tools.fe9.docgen`, and its claim table carries one row per claim key.
<!-- docgen:re-seal:start -->
A CHECK failure names one fix per half. The pin half: run `.claude/skills/verify/scripts/dol_check.py --relink`; if PASS, re-seal with `python3 -m tools.fe9.seal` (the only writer of `config/GFEE01/build.sha1`, behind a fresh relink PASS). The identity half's fix names `python3 -m tools.fe9.worktree provision --dol` and never advises re-seal (the rule is check_gate.py's identity fix; DECISIONS row 84 is the class-L incident behind it).
<!-- docgen:re-seal:end -->
- The gate, the seal, and the workflow live in `tools/fe9/gate.py`, `tools/fe9/check_gate.py`, and `tools/fe9/seal.py`.
<!-- docgen:verdict-grammar:start -->
A commit touching build inputs (`src/`, `include/`, `config/GFEE01/*`, `configure.py`) carries a verdict trailer: `Verdict: pass (<evidence>)` — the commit-msg hook re-runs ninja and CI's cheap lanes against the staged tree — or `Verdict: wip <reason>` for honest unverified work, which still runs configure (the absent-source guard).
<!-- docgen:verdict-grammar:end -->
- Install hooks once per clone: `python3 -m tools.fe9.commits install`. Every push/PR runs CI on the self-hosted ARM64 runners; the x86-only wibo+mwcc pair runs through host FEX-Emu via the `build/tools/wibo` wrapper, never box64 (DECISIONS row 623).

## Irreducible facts

- A gitignored disc dump is required at `orig/GFEE01/`; never commit dumps, `extracted/`, `.firecrawl/`, or a symlink named `orig` (DECISIONS row 113). Worktrees only via `python3 -m tools.fe9.worktree new <name>` / `provision --dol <file>`; the large fleet population under `.claude/worktrees/` is normal, don't clean it up opportunistically.
- Fleet runtime state lives in `.fleet/` (gitignored) and `.audit/` (tracked agent-run records); don't hand-edit either.
- Python lint is ruff (`ruff.toml`); run it locally when touching Python.
- mwcc runs under wibo on Rosetta — no wine or Docker; wibo needs `-nosyspath` for include dirs; run trial compiles from bash scripts, not zsh eval. `mw_comment_version: 11` is byte-verified.
- Never delete `build/GFEE01/obj` (dtk reference objects) or `build/GFEE01/src`; remove only `build/GFEE01/config.json`. `configure.py` prints `Missing configuration for <unit>` lines for parked units — expected; exit 0 is the verdict. The disc's FST/data files are scrambled: don't read game data directly from the dump.
- `DECISIONS.tsv` rows are identities (row N = line N; never renumber or delete; repoint a rotten citation in place; appends go through `cite`). `docs/lessons.tsv` is the append-only lesson log (lesson N = row N = line N). Read both for grounding before revisiting scaffolding decisions.
- Matching loop: split → write C → `configure.py` → `ninja` → `dol_check.py --relink`. Symbols live in `config/GFEE01/symbols.txt`; non-derivable unit facts live in `config/GFEE01/units.toml` (grammar: `tools/fe9/model/parse.py`).
- Delete an alias rather than keep a second way to run one command.

## Rules and enforcement

Each rule names what makes it impossible to skip. A rule with no
enforcement is a repeat waiting to happen: fix it at the highest level
in the same change. Drop a row once the mistake can't happen.

| Rule | Enforcement |
|---|---|
| Text-IO names its encoding; writes pass `newline=""` | encoding-fixtures lane: HOOK_CHECKS + CI lint; the live case fails naming the site and the fix |
| A printed `python3 -m tools.fe9.<name>` resolves | invocation lane in `cli --check`: commit-time + CI; the error names the module that answers |
| Guard state machines verified after touching `commits.py`/`gate.py`/`check_gate.py`/`seal.py`/`check.py`/`model/` | `formal` CI job: all five checkers on every PR |
| `HOOK_CHECKS` is the only lane list | no copy exists; the docstring points at the table |
| A `Verdict:` trailer is one physical line | commit-msg refusal names the stray line and the grammar (lesson 41) |
| A build-input commit carries a Verdict trailer | commit-msg hook (per-clone, skippable) + verdict-audit CI job: names every offender in the push window and PR range |
| Landed history is never amended | fold guard: a same-message amend folding new content into a `pass` HEAD is refused (lesson 37) |
| The pin moves only behind a fresh relink PASS | seal-pin model (rows 84/1054-1055) + the commit-msg pin lanes |
| Never commit a dump, `extracted/`, `.firecrawl/`, or an `orig` symlink | `inputs.is_never_stage` refuses the staged path before anything else (row 113) |
