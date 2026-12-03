# CLAUDE.md

This codebase is yours: what it's for and how it's built are your call, and you'll keep building on it.

## Project

Decompilation of Fire Emblem: Path of Radiance (GameCube, USA, game ID `GFEE01`), statically linked into `sys/main.dol`, on decomp-toolkit (`configure.py` + ninja + objdiff). CodeWarrior GC per lib — pick via per-lib `mw_version` in `configure.py` (see `docs/mwcc-codegen.md`); linker pin `GC/1.3.2` is the one provisional pin. Hosted on GitHub (`github.com/eduffd/fire-emblem-decomp`).

## The verbs

<!-- docgen:verb-table:start -->
- `bank` — Checkpoint in-flight work at a stop predicate.
- `cite` — The sole writer of DECISIONS.tsv appends and of the units.toml park/wall/attempt state (docs/units-toml.md).
- `handoff` — What a fresh session must know before it builds on this tree.
- `land` — Compose the commit, never type the trailer.
- `next` — The dispatch queue, ranked from parsed state only.
- `repair` — Diagnose a botched git state and name the way out.
- `state` — Everything about one dispatch target, in one surface.
<!-- docgen:verb-table:end -->

The verbs carry the guard state machines and print `[[answer]]` verdict blocks with `NEXT:` advice: read the refusal and fix what it names, never hand-fight it. Plumbing commands stay raw and legal — `python3 -m tools.fe9.cli --check` enumerates every one; a raw `git commit` gets no composed trailer but the hook still judges the tree.

## Build, accept, land

- `python3 configure.py && ninja`: configure validates every hand-edited config file; ninja is green unless the sealed DOL drifted or the linked image stopped matching orig.
- Accept only with `.claude/skills/verify/scripts/dol_check.py --relink` PASS (see /verify).
- The guard state machines have formal-verification skills (`claim-lifecycle`, `claim-tiling`, `commit-hooks`, `gate-lanes`, `seal-pin`): read the SKILL.md and run its check before/after changing `tools/fe9/commits.py`, `gate.py`, `check_gate.py`, `seal.py`, `check.py`, or `tools/fe9/model/`.
- Progress is the C/C++ predicate share (`ninja build/GFEE01/report.json && python3 -m tools.fe9.status`), not objdiff's overall %. Before picking work, read `STRATEGY.md` and claim a unit in `COORDINATION.md`.
<!-- docgen:re-seal:start -->
A CHECK failure names one fix per half. The pin half: run `.claude/skills/verify/scripts/dol_check.py --relink`; if PASS, re-seal with `python3 -m tools.fe9.seal` (the only writer of `config/GFEE01/build.sha1`, behind a fresh relink PASS). The identity half's fix names `python3 -m tools.fe9.worktree provision --dol` and never advises re-seal (the rule is check_gate.py's identity fix; DECISIONS row 84 is the class-L incident behind it).
<!-- docgen:re-seal:end -->
- A staged pin move needs a DECISIONS row added by that commit naming the new value plus a run-stamped `.verify/` record whose slot names the same value; `Verdict: wip` never moves the pin (DECISIONS rows 1054-1055). The gate, the seal, and the workflow live in `docs/gate.md`.
<!-- docgen:verdict-grammar:start -->
A commit touching build inputs (`src/`, `include/`, `config/GFEE01/*`, `configure.py`) carries a verdict trailer: `Verdict: pass (<evidence>)` — the commit-msg hook re-runs ninja and CI's cheap lanes against the staged tree — or `Verdict: wip <reason>` for honest unverified work, which still runs configure (the absent-source guard).
<!-- docgen:verdict-grammar:end -->
- Both trailer forms are rejected while a tracked file has unstaged changes: the hook verifies the working tree, the commit carries the index. Install hooks once per clone: `python3 -m tools.fe9.commits install`. Every push/PR runs CI on the self-hosted ARM64 runners (`docs/spark-runners.md`); the x86-only wibo+mwcc pair runs through host FEX-Emu via the `build/tools/wibo` wrapper, never box64 (DECISIONS row 623); a dumpless host degrades to build-only configure validation. Fleet recipes: `docs/fleet.md`.

## Irreducible facts

- A gitignored disc dump is required at `orig/GFEE01/` (DOL SHA-1 `6c03eb837fdd77c3382e899a532d3225604f0005`); never commit dumps, `extracted/`, `.firecrawl/`, or a symlink named `orig` (DECISIONS row 113). Worktrees only via `python3 -m tools.fe9.worktree new <name>` / `provision --dol <file>`; the large fleet population under `.claude/worktrees/` is normal, don't clean it up opportunistically.
- Fleet runtime state lives in `.fleet/` (gitignored) and `.audit/` (tracked agent-run records); don't hand-edit either.
- Python lint is ruff (`ruff.toml`, flake8-equivalent E/F/W; E203/E501/E402 ignored — E402 is the deliberate sys.path bootstrap); CI's lint lane runs `ruff check tools/ configure.py .claude/skills/`, so run it locally when touching Python.
- mwcc runs under wibo on Rosetta — no wine or Docker; wibo needs `-nosyspath` for include dirs; run trial compiles from bash scripts, not zsh eval. `config.shift_jis = False` is deliberate (sjiswrap crashes under wibo). `mw_comment_version: 11` is byte-verified.
- Never delete `build/GFEE01/obj` (dtk reference objects) or `build/GFEE01/src`; remove only `build/GFEE01/config.json`. `configure.py` prints `Missing configuration for <unit>` lines for parked units — expected; exit 0 is the verdict. The disc's FST/data files are scrambled: don't read game data directly from the dump.
- `DECISIONS.tsv` rows are identities (row N = line N; never renumber or delete; repoint a rotten citation in place; appends go through `cite`). `docs/lessons.tsv` is append-only (lesson N = row N = line N). Read both for grounding before revisiting scaffolding decisions.
- Matching: the `/match` skill owns the loop. Only `Matching` TUs compile from `src/` (everything else is autogenerated `auto_*.s`); a claim absorbs the owning object's whole auto fragment including trailing padding; symbols live in `config/GFEE01/symbols.txt` (`docs/symbols.md`); non-derivable unit facts live in `config/GFEE01/units.toml` (`docs/units-toml.md`).
- New modules get a fixtures module wired into `commits.py` HOOK_CHECKS + `ci.yml`; a command with `__main__` builds its parser via `tools.fe9.cli.parser` (`python3 -m tools.fe9.cli --check` enforces it); delete an alias rather than keep a second way to run one command.
