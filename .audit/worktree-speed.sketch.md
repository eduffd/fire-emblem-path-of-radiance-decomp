# worktree-speed — design sketch (architect)

Task: `python3 -m tools.fe9.worktree new` warm path, measured median 72.0s (n=5,
range 67.9-81.4). No-warm path 0.35s — no room there. The warm pipeline is
configure 6.2s + split 7.8s + configure 6.2s + ninja 50.1s + overhead.

## Traced systems

- `tools/fe9/worktree.py` `new()`: guards -> `git worktree add` -> validate_dump
  -> `_link_tools` (orig, build/tools, build/compilers symlinks) -> stale
  config.json drop (row 720, reuse path) -> `commits.install` -> `_record` ->
  `warm()` (configure / ninja split / configure / ninja). `warm()` is the only
  warm path; `prepare_base` (gate lane-1) is a deliberately separate trial path.
- `tools/download_tool.py`: ninja rule `download_tool`, invoked as
  `$python tools/download_tool.py $tool $out --tag $tag`. No existence check:
  unconditional GitHub download. Output shapes: single file (dtk, wibo,
  objdiff-cli) or extracted dir (binutils, compilers, sjiswrap); plus the
  `wibo_linux_aarch64` wrapper path (CI, DECISIONS row 623).
- build.ninja edges: `build build/tools/dtk: download_tool |
  tools/download_tool.py` (implicit dep, ordering + the script is the only
  explicit trigger); `build build/GFEE01/config.json: split config.yml |
  build/tools/dtk`; `build build.ninja objdiff.json: configure |
  build/GFEE01/config.json configure.py ...` (generator=1);
  `build progress: progress | ... || post-build` — the `progress` output file
  never exists, so the PROGRESS edge is ALWAYS dirty (verified: no progress
  file in main or any worktree).
- Measured semantics (E2/E2b): `cp -c` (APFS clonefile) preserves mtime;
  148M clones in 0.67s; touch-normalizing 3913 tracked files to the source's
  mtimes takes 0.11s; `.ninja_deps` records each output's OWN mtime, so the
  cloned config.json mtime is pinned to the source build time and touching it
  re-dirties the deps record (E2b refuted the spoof). SPLIT stays clean iff
  dtk mtime <= source config.json mtime. Root cause of the cascade: every
  fresh-worktree build re-runs download_tool (checkout stamps
  download_tool.py with "now", newer than the binaries), rewriting main's
  shared tool binaries through the symlinks and jumping dtk's mtime past every
  existing config.json -> SPLIT re-runs -> regenerated sources dirty the 742
  AS edges (45.7s, 91% of build time).
- `ninja -n` on a warm source shows zero dirty edges except PROGRESS (E2b
  post-warm dry run: `[1/1] PROGRESS`). This is the authority for "source
  build is current for source tree" — it subsumes the dtk-mtime check (a dirty
  split edge would show).

## Shapes considered

### Shape 1 (CHOSEN): recipe-inline

`worktree.py` keeps sole ownership (its docstring: "the worktree recipe, owned
once"). One new private helper:

    def _try_clone_warm(wt: Path, root: Path, base: str) -> None:
        """Best-effort APFS-clone warm build state into the FRESH worktree.
        Never raises; any failure falls back to the full warm build."""

Candidate sources, in order: (1) main checkout `root` when its
`build/GFEE01/config.json` + `.ninja_log` + `.ninja_deps` exist; (2) fleet
worktrees whose record `base_sha` equals the resolved base sha (records narrow
candidates; HEAD is checked directly). A source qualifies iff:
`git -C src status --porcelain --untracked-files=no` empty;
`git -C src rev-parse HEAD` == resolved base sha; and `ninja -n` in src shows
no dirty edge except PROGRESS. Copy: `cp -c -R src/build/GFEE01 ->
wt/build/GFEE01` (dst must not exist), `cp -c` the two ninja state files.

Owner-review amendment (accepted 2026-12-12, owner fix, not the implementer): the
clone gate in `new()` reads `fresh and warm_build and sys.platform == "darwin"
and base_sha`. The implementer's first pass omitted `warm_build`, which would
have made every `--no-warm` run pay qualification probes + clone + normalization
(a regression against the measured 0.35s no-warm baseline). The clone serves
`warm()`; with `--no-warm` there is nothing to serve.
Normalize: `os.utime` each tracked file in wt to the source's (atime, mtime)
via `git -C wt ls-files -z`. Clone attempted only on the fresh path, after
the stale-config drop (which would otherwise delete the cloned config.json),
and only when `sys.platform == "darwin"`; `cp -c` failure -> silent fallback.

`download_tool.py`: sidecar `<output>.tag` next to the output recording the
tag at download time; `_already_downloaded(output, tag)` -> skip (print one
line, exit 0) when sidecar matches, output exists, and for the aarch64 wibo
path the wrapper + real loader exist too; sidecar written only after a
successful download. Covers file and dir output shapes with one rule.

### Shape 2 (rejected): separate warmcache module

`tools/fe9/warmcache.py` owning discovery/validation/clone/normalize, with
worktree.py delegating. Rejected because: exactly one caller (a module for a
single caller is a wrapper that adds reader load); worktree.py's ownership
docstring would describe a recipe whose warm step now lives elsewhere (two
ways to think about "a warm tree"); and it introduces a cache-existence
concept the repo does not have today (validation stays stateless: git status
+ rev-parse + ninja -n, computed at decision time, no new stored state).

## Selection rationale

Shape 1: each piece of state has one owner (the recipe; ninja and git remain
the authorities for warmth and cleanliness), each task has one way (new() ->
try clone -> warm() unchanged), callers know least (new() calls one helper and
does not learn source selection). Zero new state. Idempotent convergence: a
crash mid-clone leaves a partial build dir; the next `new` on that name takes
the repair path (stale-config drop + incremental rebuild), and repair never
clones, so obj files are never clobbered or deleted.

## Data shapes

- Source qualification: one bool, computed live, no struct persisted.
- `_try_clone_warm(wt, root, base) -> None`: silent by contract (see below).
- Sidecar: text file, one line, the tag string. Path: `output.with_name(output.name + ".tag")`.

## Accepted deviations and open items

1. Print changes — SUPERSEDED by user decision 2026-12-12: the user approved
   the additive one-line diagnostic. `new` now prints `build state: cloned
   from <source> (APFS clonefile, ninja-verified source)` or `build state:
   full warm build (no qualified clone source)` in the brief, only on warm
   runs. The clone itself still prints nothing mid-flight; `_try_clone_warm`
   returns the source Path and `_print_brief` names it. A user on
   non-APFS/non-darwin still gets today's behavior with no signal beyond the
   "full warm build" line.
2. Repair path (existing worktree dir) never clones: clobbering an existing
   build/GFEE01 risks the forbidden obj deletion; repair keeps today's
   stale-config drop + incremental rebuild. Documented boundary, not a gap.
3. Bootstrap: the first post-fix build re-downloads each tool once (no
   sidecars exist yet), then mtimes freeze. One-time cost per machine.
4. PROGRESS edge always dirty -> source qualification tolerates exactly it.
5. Concurrency: cloning while a source worktree rebuilds can capture mixed
   state; the clone's ninja restat then rebuilds the diff (correct, bounded).
6. `prepare_base` (gate lane-1) deliberately unchanged: its trial compile is
   the point, and it runs rarely.
7. No worktree fixture harness exists; verification is the repo's own gates
   (relink PASS on the created worktree, prepare_base, fixtures green,
   refusal paths refusing, ruff). A clone-specific fixture is follow-up work.
8. The two manual `configure.py` runs (12.4s) become the post-fix floor.
   Cloning build.ninja to skip them would drop the configure diagnostics
   contract ("Missing configuration" lines); not taken. Future option.

## Verification plan (after implementation)

- Fresh `new` in a scratch worktree: clone path taken, warm flow runs,
  `configure.py && ninja` green, `dol_check.py --relink` PASS.
- Second `new` at same base from the first: ninja runs ~no edges (measure).
- `python3 -m tools.fe9.worktree list` still coherent; repair path unchanged.
- Refusal paths still refuse (tracked orig, wrong dump sha, unregistered dir).
- Gate lane-1 `prepare_base` still passes; existing fixtures green; ruff clean.
- Post-fix trace: 5 warm runs, median vs the 72.01s baseline, same protocol
  (alternating, load recorded).