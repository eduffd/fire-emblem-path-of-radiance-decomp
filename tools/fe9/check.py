"""Edit-time validation of the unit claims, run by configure.py after
generate_build. Hard-fails with a named fix (DECISIONS rows 41/69/70 class B
lessons surface here, at edit time, instead of at a milestone gate)."""
import json
import multiprocessing
import os
import re
import sys
import time
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

from tools.fe9 import decisions, dol, proc, target
from tools.fe9.model.ids import Region
from tools.fe9.model.parse import (
    CheckfileError,
    ConfigError,
    ParseError,
    auto_regions,
    is_vintage,
    load_annotations,
    parse_checkfile_text,
    parse_unclaimable_range,
    read_config_yml,
    read_splits,
    unclaimable_annotations,
)
from tools.fe9.slice import _FN_HDR

_COMMENT_LINE = ("#", "//")
_REF_NAME = re.compile(r"\b(fn_\w+|lbl_\w+)\b")
_FRAG_VMA = re.compile(r"_(?:fn_|dtor_)?([0-9A-Fa-f]{8})_\S+\.s$")
_SYM_DEF = re.compile(r"^(\w+) =", re.MULTILINE)

# Documented-delta bounds (issue #87, DECISIONS row 1074): documented_diffs
# is hand-editable and feeds the CHECK identity half's ignore set, so an
# inflated list would carry a real byte diff green. The bound is the
# recorded incident class: the only entry the mechanism has ever carried is
# THPAudio's 8 clamp bytes (DECISIONS row 45). Raising either constant
# requires a DECISIONS row recording why.
MAX_DOCUMENTED_DIFFS_PER_UNIT = 8
MAX_DOCUMENTED_DIFFS_TOTAL = 16
_DELTA_BOUND_FIX = ("the documented-delta mechanism exists for codegen "
                    "walls of a few bytes; a wider delta means the unit "
                    "does not match, and the bytes belong in src/, not in "
                    "documented_diffs (an inflated list carries the CHECK "
                    "identity half green on a real diff, issue #87)")


def _fmt(r: Region) -> str:
    return f"{r.section} 0x{r.start:X}-0x{r.end:X}"


def _overlaps(a: Region, b: Region) -> bool:
    return a.start < b.end and b.start < a.end


def _dol_path(root: Path, version: str | None = None) -> Path | None:
    t = target.resolve(version)
    for cand in (root / t.orig_dol, root / t.build_dol):
        if cand.exists():
            return cand
    return None


def symbols_comment_lines(root: Path, version: str | None = None) -> list[str]:
    """Whole-line comments in symbols.txt (dtk permits them but drops them
    on regenerate). Trailing `// type:...` attribute blocks
    are symbol syntax, not comments, and are untouched."""
    t = target.resolve(version)
    errors = []
    path = root / t.symbols
    if not path.exists():
        return errors
    for i, line in enumerate(path.open(encoding="utf-8", newline="").read().splitlines(), start=1):
        stripped = line.lstrip()
        if stripped.startswith(_COMMENT_LINE):
            errors.append(
                f"{t.symbols.as_posix()} line {i} is a comment line: "
                f"{stripped[:60]!r}\n"
                f"    fix: dtk drops comments on regenerate; record the "
                f"fact in units.toml")
    return errors


def _config_rows(t: target.Target) -> dict[str, str]:
    return {
        "object_base": f"orig/{t.version}",
        "object": "sys/main.dol",
        "symbols": t.symbols.as_posix(),
        "splits": t.splits.as_posix(),
    }


# The closed top-level key set. linker_version is the one sanctioned
# exception: allowed but deliberately unvalidated, because the GC/1.3.2
# linker pin is provisional (the CLAUDE.md gotcha); the closed set is what
# makes that exception visible instead of ambient.
_CONFIG_KEYS = frozenset(_config_rows(target.DEFAULT)) | {
    "hash", "mw_comment_version", "force_active", "linker_version"}


def config_yml_check(root: Path, version: str | None = None) -> list[str]:
    """The dtk config, read at edit time. The grammar is model.parse's; this
    owns the repo facts the file must carry: the dump sha1, the four paths
    dtk reads, and the byte-verified .comment version (only GC/2.7 emits
    0x0b, DECISIONS row 88). The top-level key set is closed: an unknown key
    is refused by name instead of passing configure silently."""
    t = target.resolve(version)
    cfg_name = t.config_yml.as_posix()
    try:
        cfg = read_config_yml(root, version=t.version)
    except ConfigError as e:
        return [str(e)]
    errors = []

    unknown = sorted(set(cfg) - _CONFIG_KEYS)
    if unknown:
        text = (root / t.config_yml).open(encoding="utf-8", newline="").read()
        for key in unknown:
            line = next(
                (i for i, ln in enumerate(text.splitlines(), start=1)
                 if ln.startswith(f"{key}:")), None)
            errors.append(
                f"{cfg_name} line {line}: unknown key "
                f"{key!r}\n    known keys: "
                f"{', '.join(sorted(_CONFIG_KEYS))}\n"
                f"    fix: dtk ignores unknown keys and configure validates "
                f"only the ones above, so a typo or a stray setting passes "
                f"silently and breaks later; delete the row, or add it to "
                f"_CONFIG_KEYS in tools/fe9/check.py with the check it needs")

    for key, want in _config_rows(t).items():
        got = str(cfg.get(key, "")).strip()
        if got != want:
            errors.append(
                f"{cfg_name} {key}: {got or '(missing)'!r} != "
                f"{want!r}\n    fix: dtk reads this row to split the DOL; "
                f"restore the repo value")
    got = str(cfg.get("hash", "")).strip()
    if got != t.dump_sha:
        errors.append(
            f"{cfg_name} hash: {got or '(missing)'!r} != the "
            f"dump sha1 {t.dump_sha}\n    fix: the hash pins the "
            f"original DOL; a wrong one makes dtk read a different image")
    got = str(cfg.get("mw_comment_version", "")).strip()
    if got != "11":
        errors.append(
            f"{cfg_name} mw_comment_version: "
            f"{got or '(missing)'!r} != '11'\n    fix: only GC/2.7 emits "
            f".comment 0x0b, so the version is byte-verified (DECISIONS "
            f"row 88); restore it")
    return errors


_ZERO_SHA = "0" * 40
RELINK_BOOTSTRAP_ENV = "FE9_RELINK_BOOTSTRAP"
STALE_REPAIR_GUARD_ENV = "FE9_STALE_AUTO_REPAIR"


def checkfile_text_errors(text: str,
                          dead_values: tuple[str, ...] = (),
                          version: str | None = None) -> list[str]:
    """The pin line, text in, errors out. The grammar is model/parse.py's;
    this adds the dead values: shas no relink can ever write. The dump
    sha1 is the class L of DECISIONS row 84: the linker emits the loaded
    image, and the disc tail after it is not linker output, so the
    original DOL file's own sha is unreachable. Forty zeros is the
    deleted-pin and probe shape. Two invariants, deliberately negative:
    this reads no DOL bytes (a perfect never-built sha passes, and the
    check must not pretend otherwise), and grammar plus a live-looking
    value is not attestation: provenance closes at the seal's relink
    precondition and the commit hook's evidence binding, never here.
    """
    t = target.resolve(version)
    try:
        claim = parse_checkfile_text(text, version=t.version)
    except CheckfileError as e:
        return [str(e)]
    pin_name = t.checkfile.as_posix()
    flag = t.version_args
    errors = []
    if claim.sha == _ZERO_SHA:
        errors.append(
            f"{pin_name} pins 40 zeros, a sha1 no linked DOL has "
            f"ever had\n    fix: dol_check.py --relink{flag}; if PASS, "
            f"re-seal (python3 -m tools.fe9.seal{flag})")
    for dead in dead_values:
        if claim.sha == dead and claim.sha != _ZERO_SHA:
            errors.append(
                f"{pin_name} pins {dead}, the original DOL file's "
                f"own sha. A relink can never produce it. The linker "
                f"emits the loaded image; the disc's tail after it is not "
                f"linker output (class L, DECISIONS row 84)\n"
                f"    fix: dol_check.py --relink{flag}; if PASS, re-seal "
                f"(python3 -m tools.fe9.seal{flag})")
    return errors


def build_sha1_check(root: Path, version: str | None = None) -> list[str]:
    """target checkfile at edit time: the file must exist, parse, and pin a
    value a relink could produce. The dead-value source is the root's own
    config.yml hash row, parsed from the file that carries it rather than
    imported as a constant, so a synthetic fixture root is self-contained.
    A broken config.yml is config_yml_check's to name; this check simply
    runs without that dead value until it reads."""
    t = target.resolve(version)
    path = root / t.checkfile
    if not path.exists():
        if os.environ.get(RELINK_BOOTSTRAP_ENV) == t.version:
            return []
        flag = t.version_args
        return [
            f"{t.checkfile.as_posix()}: missing\n    fix: the CHECK edge "
            f"needs the seal; dol_check.py --relink{flag}; if PASS, "
            f"re-seal (python3 -m tools.fe9.seal{flag})"]
    try:
        yml = read_config_yml(root, version=t.version)
    except ConfigError:
        yml = {}
    dump = str(yml.get("hash", "")).strip()
    dead = (dump,) if dump else ()
    return checkfile_text_errors(
        path.open(encoding="utf-8", newline="").read(), dead,
        version=t.version)


def obj_reference_error(root: Path, version: str | None = None) -> str | None:
    """target config.json present but the obj tree it names is gone or
    incomplete (class 7). Deleting obj does NOT re-split: the split rule
    keys on config.json, not obj
    (`build build/<v>/config.json: split config/<v>/config.yml`),
    so the loss surfaces later, unnamed. Named here instead, with the
    never-delete rule and restore recipe. No config.json = a fresh or
    never-split tree: legitimate, ninja splits it."""
    t = target.resolve(version)
    path = root / t.config_json
    if not path.exists():
        return None
    cfg_name = t.config_json.as_posix()
    obj_dir = (t.build_dir / "obj").as_posix()
    try:
        units = json.loads(path.open(encoding="utf-8", newline="").read())["units"]
    except (ValueError, KeyError) as e:
        return (f"{cfg_name} is unreadable ({e}): the unit objects it names "
                f"cannot be checked\n    fix: restore with rm "
                f"{cfg_name} && ninja {cfg_name}")
    missing = [o for o in (u.get("object", "") for u in units)
               if not o or not (root / o).exists()]
    if not missing:
        return None
    shown = ", ".join(missing[:5])
    if len(missing) > 5:
        shown += f", +{len(missing) - 5} more"
    return (f"{cfg_name} names {len(units)} unit object(s) "
            f"but {len(missing)} are missing from {obj_dir}: {shown}\n"
            f"    fix: never delete {obj_dir} (dtk reference "
            f"objects): deleting it does NOT re-split, the split rule keys "
            f"on config.json, not obj (build.ninja `build "
            f"{cfg_name}: split {t.config_yml.as_posix()}`). "
            f"Restore the reference objects: rm {cfg_name} "
            f"&& ninja {cfg_name}")


def symbols_grammar_check(root: Path, version: str | None = None) -> list[str]:
    """symbols.txt parsed by the same reader o2dol and status use, at edit
    time: a malformed row used to pass configure and crash status --unit
    with a traceback (F21(d)). Duplicate names are legal dtk output and are
    not an error here; the resolver refuses to guess one (status)."""
    path = root / target.resolve(version).symbols
    if not path.exists():
        return []
    from tools.o2dol import SymbolsError, load_symbols

    try:
        load_symbols(path)
    except SymbolsError as e:
        return [(f"{e}\n    fix: restore the row grammar "
                 f"'<name> = .<section>:0x<VMA>; ...' "
)]
    return []


def _ref_scan(text: str) -> list[str]:
    """fn_/lbl_ names on non-comment lines. dtk comment blocks and hand-TU
    # headers name symbols narratively (DECISIONS row 173's mov_80250A74-class TU assembler
    caveats); a name in a comment is not a reference. The '_' probe skips
    most lines before any allocation; \\b keeps .file auto_fn_X strings
    from counting as references."""
    out = []
    for line in text.split("\n"):
        if "_" in line and ("fn_" in line or "lbl_" in line):
            s = line.strip()
            if s.startswith(_COMMENT_LINE):
                continue
            out.extend(_REF_NAME.findall(s))
    return out


_DEFINED: frozenset[str] = frozenset()


def _scan_file(path: str) -> list[str]:
    """Pool worker: the file's fn_/lbl_ names missing from symbols.txt."""
    return [n for n in _ref_scan(Path(path).open(encoding="utf-8", newline="").read()) if n not in _DEFINED]


def _scan_dangling(jobs: list[tuple[str, Path]]) -> list[list[str]]:
    """Undefined names per .s file, one result per job in order. The claimed
    TUs alone are ~600k lines, so above a handful of files the scan forks
    (workers inherit _DEFINED and return only dangling names — near-nothing
    to pickle). Serial fallback when fork is unavailable."""
    def serial() -> list[list[str]]:
        return [_scan_file(str(path)) for _, path in jobs]

    if len(jobs) < 16:
        return serial()
    try:
        ctx = multiprocessing.get_context("fork")
    except ValueError:
        return serial()
    try:
        with ctx.Pool(min(8, os.cpu_count() or 2)) as pool:
            return pool.map(_scan_file, [str(path) for _, path in jobs])
    except OSError:
        return serial()


@dataclass(frozen=True)
class ReferentialReport:
    """Referential check verdict split by cause. stale_fragments names the
    auto fragment filenames carrying stale references; only those are
    refresh candidates."""
    stale_errors: tuple[str, ...]
    missed_errors: tuple[str, ...]
    summary: str
    stale_fragments: tuple[str, ...]


class StaleAutoFragments(SystemExit):
    """The configure validation failure when stale auto fragments are the
    only errors."""

    def __init__(self, fragments, errors):
        self.fragments = tuple(fragments)
        self.errors = tuple(errors)
        super().__init__(
            f"configure validation failed ({len(self.errors)}):\n  "
            + "\n  ".join(self.errors))


def referential_check(root: Path, splits: dict, config,
                      version: str | None = None) -> ReferentialReport:
    """Post-generate referential check (PT2). Every fn_/lbl_ name referenced
    in a live dtk auto fragment or a claimed .s TU must resolve in
    symbols.txt. Live = the fragment's filename VMA is not covered by a
    splits.txt claim: superseded fragments of claimed regions are the
    false-positive class. Flags the stale-dtk-copy trap (dtk does not
    regenerate unchanged fragments on a symbol rename, DECISIONS rows
    137/148/150/153/160) and guessed sda21/sbss label names (row 173's
    mov_80250A74 class) at edit time in ~0.05s, not at link time."""
    version = version if version is not None else config.version
    t = target.resolve(version)
    sym_name = t.symbols.as_posix()
    t0 = time.perf_counter()
    sym_path = root / t.symbols
    if not sym_path.exists():
        return ReferentialReport(
            (), (), f"referential check: skipped (no {sym_name})", ())
    defined = frozenset(_SYM_DEF.findall(sym_path.open(encoding="utf-8", newline="").read()))
    claims = [r for rs in splits.values() for r in rs]

    frag_jobs: list[tuple[str, Path]] = []
    asm_dir = root / t.asm_dir
    dumpless = not asm_dir.is_dir()
    if not dumpless:
        for path in sorted(asm_dir.glob("auto_*.s")):
            m = _FRAG_VMA.search(path.name)
            if m and any(c.start <= int(m.group(1), 16) < c.end
                         for c in claims):
                continue
            frag_jobs.append((path.name, path))

    tu_jobs: list[tuple[str, Path]] = []
    for lib in config.libs:
        for obj in lib["objects"]:
            src = obj.options["source"]
            if not src.endswith(".s"):
                continue
            path = root / "src" / src
            if path.exists():
                tu_jobs.append((f"src/{src}", path))

    global _DEFINED
    _DEFINED = defined
    frag_labels = {label for label, _ in frag_jobs}
    results = _scan_dangling(frag_jobs + tu_jobs)
    stale: dict[str, dict[str, int]] = {}
    missed: dict[str, dict[str, int]] = {}
    for (label, _), names in zip(frag_jobs + tu_jobs, results):
        bucket = stale if label in frag_labels else missed
        for name, count in Counter(names).items():
            per = bucket.setdefault(name, {})
            per[label] = count

    stale_errors: list[str] = []
    for name, frags in sorted(stale.items()):
        where = ", ".join(f"{f} ({n} refs)" for f, n in sorted(frags.items()))
        stale_errors.append(
            f"stale auto fragment(s) reference {name}, absent from "
            f"{sym_name}: {where}\n"
            f"    fix: dtk does not regenerate unchanged fragments on a "
            f"symbol rename (DECISIONS rows 124/135/137/140/147); delete "
            f"the stale fragment and {t.config_json.as_posix()}, then "
            f"re-run configure.py — do not patch dtk's generated files by "
            f"hand")

    missed_errors: list[str] = []
    for name, tus in sorted(missed.items()):
        where = ", ".join(f"{t} ({n} refs)" for t, n in sorted(tus.items()))
        missed_errors.append(
            f"{sym_name} has no row for {name}, referenced by claimed .s "
            f"TU(s): {where}\n"
            f"    fix: take the label name from the DOL auto disassembly at "
            f"that address, or add the missing row — never guess lbl_ names "
            f"(mov_80250A74 class, DECISIONS row 173)")

    dt = time.perf_counter() - t0
    if dumpless:
        summary = (f"referential check: auto-fragment join skipped (no "
                   f"{asm_dir.as_posix()}; dumpless tree), {len(missed)} "
                   f"dangling in {len(tu_jobs)} claimed .s TUs in {dt:.2f}s")
    else:
        summary = (f"referential check: {len(stale) + len(missed)} dangling "
                   f"references ({len(frag_jobs)} auto fragments, "
                   f"{len(tu_jobs)} claimed .s TUs) in {dt:.2f}s")
    stale_fragments = tuple(sorted(
        {label for frags in stale.values() for label in frags}))
    return ReferentialReport(tuple(stale_errors), tuple(missed_errors),
                             summary, stale_fragments)


def _gaps(lo: int, hi: int,
          spans: list[tuple[int, int]]) -> list[tuple[int, int]]:
    """Sub-ranges of [lo, hi) covered by none of the sorted disjoint
    spans. A reported gap is always positive-width and inside [lo, hi):
    the hi clamp sits on the guard as well as on the append, so an empty
    or already-covered [lo, hi) reports no gap at all."""
    out = []
    cur = lo
    for s, e in spans:
        if e <= cur:
            continue
        if min(s, hi) > cur:
            out.append((cur, min(s, hi)))
        cur = max(cur, e)
        if cur >= hi:
            return out
    if cur < hi:
        out.append((cur, hi))
    return out


def carve_coverage_check(root: Path, splits: dict, config) -> tuple[list[str], str]:
    """Post-carve coverage. Every .fn block in a registered .s fragment
    must be owned by exactly one claim: a carve applied against a stale
    splits claim drops the blocks beyond it (DECISIONS row 270, carving
    fn_80059240 against the pre-59208 claim lost the blocks from an
    untracked .s, and the same chain left fn_80059EB8's
    0x80059EB8-0x80059F64 range unowned). Overlapping claims are validate's
    check (1). Needs no dump — block headers come from src/ text, claims
    from splits.txt — so the dumpless lane and CI run it too."""
    t0 = time.perf_counter()
    errors: list[str] = []
    frags: list[tuple[str, str, Path]] = []
    for lib in config.libs:
        for obj in lib["objects"]:
            src = obj.options["source"]
            if src.endswith(".s") and (root / "src" / src).is_file():
                frags.append((obj.name, src, root / "src" / src))

    raw: dict[str, list[tuple[int, int]]] = {}
    for rs in splits.values():
        for r in rs:
            raw.setdefault(r.section, []).append((r.start, r.end))
    claims: dict[str, list[tuple[int, int]]] = {}
    for sect, spans in raw.items():
        spans.sort()
        merged: list[tuple[int, int]] = []
        for s, e in spans:
            if merged and s <= merged[-1][1]:
                if e > merged[-1][1]:
                    merged[-1] = (merged[-1][0], e)
            else:
                merged.append((s, e))
        claims[sect] = merged

    nblocks = nctors = 0
    for name, src, path in frags:
        text = path.open(errors="replace", encoding="utf-8", newline="").read()
        lines = text.splitlines()
        blocks = []
        for line in lines:
            m = _FN_HDR.match(line)
            if m:
                blocks.append((m.group(1), int(m.group(3), 16),
                               int(m.group(3), 16) + int(m.group(4), 16)))
        nblocks += len(blocks)
        runs: list[tuple[str, int, int]] = []
        for sect, start, end in sorted(blocks):
            if runs and runs[-1][0] == sect and runs[-1][2] == start:
                runs[-1] = (sect, runs[-1][1], end)
            else:
                runs.append((sect, start, end))
        for sect, start, end in runs:
            for gs, ge in _gaps(start, end, claims.get(sect, [])):
                errors.append(
                    f"src/{src} has .fn block bytes owned by no claim: "
                    f"{sect} 0x{gs:X}-0x{ge:X}\n"
                    f"    fix: a carve against a stale claim drops the "
                    f"blocks beyond it (DECISIONS row 270, fn_80059240); "
                    f"re-derive the fragment's claim bounds from its block "
                    f"headers so every block byte has exactly one owner")

        # .ctors sits outside every .fn block, so the header scan above
        # cannot see it. Each .4byte entry is one 4-byte pointer and dtk
        # splits it into its own row; a carve that dropped the block (or
        # left the row behind) is the row-390 family.
        bodies = re.findall(r"^\.section\s+\.ctors[^\n]*\n(.*?)"
                            r"(?=^\.section|\Z)", text,
                            re.MULTILINE | re.DOTALL)
        entries = sum(len(re.findall(r"^\s*\.4byte\s+", body, re.MULTILINE))
                      for body in bodies)
        nctors += entries
        block_bytes = entries * 4
        row_bytes = sum(r.end - r.start for r in splits.get(name, ())
                        if r.section == ".ctors")
        if block_bytes != row_bytes:
            errors.append(
                f"src/{src}: .ctors blocks hold {block_bytes}B "
                f"({entries} entries) but splits claims {row_bytes}B\n"
                f"    fix: the .ctors row and the block must name the same "
                f"bytes; a carve that dropped the block left its row behind "
                f"(the tools.fe9.slice trap, DECISIONS rows 390/400/405/406: "
                f"monster_8010554C.s and monster_8014DA88.s both lost "
                f".ctors blocks this way)")

        emitted = {m.group(1) for m in
                   (re.match(r"^\.section\s+(\.[\w.]+)", line)
                    for line in lines) if m}
        owned = {r.section for r in splits.get(name, ())}
        for sect in sorted(emitted - owned - {".text", ".init", ".ctors"}):
            errors.append(
                f"src/{src} emits {sect} but no split row claims it\n"
                f"    fix: add the {sect} row dtk wrote for this fragment, "
                f"or delete the block; an unclaimed section shifts the "
                f"relink the same way a dropped .ctors block does")

    dt = time.perf_counter() - t0
    if not frags:
        return errors, "carve coverage: no registered .s fragments"
    summary = (f"carve coverage: {nblocks} .fn blocks + {nctors} .ctors "
               f"entries across {len(frags)} registered .s fragments, "
               f"{len(errors)} unowned in {dt:.2f}s")
    return errors, summary


def documented_delta_bound_errors(diffs: dict[str, list]) -> list[str]:
    """Check (18): the per-unit and total documented-delta bounds."""
    errors = []
    for name, offsets in sorted(diffs.items()):
        if len(offsets) > MAX_DOCUMENTED_DIFFS_PER_UNIT:
            errors.append(
                f"{name} documents {len(offsets)} differing bytes; the "
                f"per-unit bound is {MAX_DOCUMENTED_DIFFS_PER_UNIT}\n"
                f"    fix: {_DELTA_BOUND_FIX}")
    total = sum(len(v) for v in diffs.values())
    if total > MAX_DOCUMENTED_DIFFS_TOTAL:
        errors.append(
            f"units.toml documents {total} differing bytes in total; the "
            f"global bound is {MAX_DOCUMENTED_DIFFS_TOTAL}\n"
            f"    fix: {_DELTA_BOUND_FIX}")
    return errors


def validate(config, root: Path) -> None:
    """Fails configure on: (1) overlapping claimed regions, (2) a claim
    partially straddling a dtk auto region: absorb the whole fragment or
    none (rows 69/70), (3) a registered object with no split region,
    (4) a units.toml name resolving to nothing (dead names must resolve to
    nothing), (5) documented_diffs outside the unit's claimed region,
    (6) a comment line in symbols.txt (dtk drops them on regenerate),
    (7) a units.toml evidence field citing a DECISIONS row that does not
    resolve, (8) units.toml text citing a src/ or include/ path that does
    not exist (DECISIONS row 81's shape: EXI.c sources claimed as staged that never were), (9) a fn_/lbl_ name referenced in
    a live auto fragment or claimed .s TU with no symbols.txt row (PT2:
    stale dtk copies, guessed sda21/sbss names), (10) an unclaimable entry
    resolving to a claim or lying outside a DOL section row (V1 routed the
    resolve branch here; row 167), (11) a DECISIONS.tsv row that is not
    four columns, (12) a "row N" citation in CLAUDE.md, docs/, skills or
    tools whose row shares no unit token with the citing context
    (citation rot), (13) a registered .s fragment with .fn block bytes
    owned by no claim — a stale-claim carve dropping blocks from a
    residual fragment (row 270, fn_80059240) — or with a .ctors block
    whose byte count disagrees with its .ctors rows (the row-390 family),
    or emitting a non-code section no row claims, (14) a units.toml status
    outside partial/parked/dead, an entry with no evidence, or a parked
    entry with no reason (F21(c): a typo made a parked claim read as auto),
    (15) a config.yml row outside the supported grammar, an unknown
    top-level key (the key set is closed; linker_version is the sanctioned
    unvalidated exception), or a repo fact it must carry (dump sha1, the
    four paths, .comment version 11; F21(f)),
    (16) a symbols.txt row outside the grammar o2dol and status parse
    (F21(d)),
    (17) a config/GFEE01/build.sha1 line outside dtk's grammar, or a pin
    equal to a sha no relink can produce (class L, DECISIONS row 84),
    (18) documented deltas above the incident-class bound, per unit or in
    total, so an inflated documented_diffs cannot carry the CHECK identity
    half green on a real byte diff (issue #87, DECISIONS row 1074).
    """
    version = config.version
    t = target.resolve(version)
    try:
        splits = read_splits(root / t.splits)
    except ParseError as e:
        sys.exit(f"configure validation failed (1):\n  {e}")
    try:
        ann = load_annotations(root, version=version)
    except ConfigError as e:
        sys.exit(f"configure validation failed (units.toml):\n  {e}")
    registered = {obj.name for lib in config.libs for obj in lib["objects"]}
    rows = decisions.load(root)
    errors = (symbols_comment_lines(root, version=version)
              + symbols_grammar_check(root, version=version)
              + config_yml_check(root, version=version)
              + build_sha1_check(root, version=version)
              + decisions.full_errors(root, ann, rows))
    for w in decisions.near_dup_warnings(rows):
        print(f"WARNING: {w}")

    all_claims = [(name, r) for name, rs in splits.items() for r in rs]
    for i, (n1, r1) in enumerate(all_claims):
        for n2, r2 in all_claims[i + 1:]:
            if _overlaps(r1, r2):
                errors.append(
                    f"overlapping claimed regions: {n1} {_fmt(r1)} overlaps "
                    f"{n2} {_fmt(r2)}\n    fix: adjust the claim bounds so "
                    f"each region tiles exactly (one owner per byte)")

    autos = auto_regions(root, version=version)
    if autos:
        for name, r in all_claims:
            for a in autos:
                if _overlaps(r, a) and not (a.start >= r.start and a.end <= r.end):
                    errors.append(
                        f"{name} {_fmt(r)} partially straddles auto region "
                        f"{_fmt(a)}\n    fix: absorb the whole auto fragment "
                        f"into the claim or none of it (DECISIONS rows 69/70)")

    for name in sorted(registered - set(splits)):
        errors.append(
            f"registered object {name} has no split region in splits.txt\n"
            f"    fix: add its regions to splits.txt (content with no home "
            f"shifts the relink) or drop the Object registration")

    for name, entry in sorted(ann.items()):
        if is_vintage(entry):
            continue
        resolves = name in splits or name in registered
        if entry.get("status") == "dead":
            if resolves:
                errors.append(
                    f"units.toml dead entry {name} resolves to a split/"
                    f"registration\n    fix: dead units are absent from the "
                    f"DOL by design; remove the claim or correct the status")
        elif not resolves:
            errors.append(
                f"units.toml [{entry.get('group', name)}] name {name!r} "
                f"resolves to nothing\n    fix: use the exact splits.txt/"
                f"configure.py path form, or delete the entry")

    diffs = {name: entry["documented_diffs"]
             for name, entry in ann.items() if entry.get("documented_diffs")}
    errors += documented_delta_bound_errors(diffs)
    if diffs:
        dol_path = _dol_path(root, version=version)
        if dol_path is not None:
            d = dol.load(dol_path)
            for name, offsets in diffs.items():
                regions = splits.get(name, ())
                for off in offsets:
                    vma = d.vma(off)
                    if vma is None or not any(
                            r.start <= vma < r.end for r in regions):
                        where = f"VMA 0x{vma:X}" if vma is not None \
                            else "outside the loaded image"
                        errors.append(
                            f"{name} documented_diffs offset 0x{off:X} "
                            f"({where}) is outside its claimed regions\n"
                            f"    fix: claim the bytes the delta lives in, "
                            f"or move the annotation (DECISIONS row 41)")

    # V1 routed the unclaimable resolve branch here (model/parse.py):
    # mirrors dead — the name must resolve to nothing, and the range must
    # stay unclaimed and cite a real DOL section row (row 167). parse.py
    # owns the range grammar; this owns the configure-time enforcement.
    try:
        unclaimable = unclaimable_annotations(root, version=version)
    except ConfigError as e:
        sys.exit(f"configure validation failed (units.toml):\n  {e}")
    if unclaimable:
        d = None
        dol_path = _dol_path(root, version=version)
        if dol_path is not None:
            d = dol.load(dol_path)
        for name, entry in sorted(unclaimable.items()):
            r = parse_unclaimable_range(name, entry)
            if name in splits or name in registered:
                errors.append(
                    f"units.toml unclaimable entry {name} resolves to a "
                    f"split or registration\n    fix: an unclaimable range "
                    f"must stay unclaimed — dtk rewrites any claim there "
                    f"back to empty (DECISIONS row 167); remove the claim "
                    f"or the entry")
            covered = sorted(f"{n} {_fmt(cr)}" for n, rs in splits.items()
                             for cr in rs if _overlaps(cr, r))
            if covered:
                errors.append(
                    f"units.toml unclaimable range {name} {_fmt(r)} "
                    f"overlaps claim(s): {', '.join(covered)}\n"
                    f"    fix: unclaimable bytes are landed or padding by "
                    f"design (DECISIONS row 167); withdraw the overlapping "
                    f"claim or correct the range")
            if d is not None and not any(
                    s.name == r.section and s.addr <= r.start
                    and r.end <= s.addr + s.size for s in d.sections):
                errors.append(
                    f"units.toml unclaimable range {name} {_fmt(r)} lies "
                    f"inside no DOL section row\n    fix: correct the range "
                    f"against the DOL section table or delete the entry")

    cov_errors, cov_summary = carve_coverage_check(root, splits, config)
    print(cov_summary)
    errors += cov_errors

    ref = referential_check(root, splits, config, version=version)
    print(ref.summary)
    if ref.stale_errors and not errors and not ref.missed_errors:
        raise StaleAutoFragments(ref.stale_fragments, ref.stale_errors)
    errors += list(ref.stale_errors) + list(ref.missed_errors)

    if errors:
        sys.exit(f"configure validation failed ({len(errors)}):\n  "
                 + "\n  ".join(errors))


def refresh_stale_auto_fragments(config, root: Path, fragments) -> None:
    t = target.resolve(config.version)
    for name in fragments:
        (root / t.asm_dir / name).unlink()
    config_json = root / t.config_json
    config_json.unlink(missing_ok=True)
    ninja = str(config.ninja_path) if config.ninja_path else "ninja"
    argv = [ninja, t.config_json.as_posix()]
    code, out = proc.sh(
        argv, cwd=root,
        env={**os.environ, STALE_REPAIR_GUARD_ENV: t.version})
    if code != 0:
        tail = "\n".join(out.splitlines()[-20:])
        rm_targets = " ".join(
            [(t.asm_dir / name).as_posix() for name in fragments]
            + [t.config_json.as_posix()])
        sys.exit(
            f"stale auto fragment refresh failed: {' '.join(argv)} exited "
            f"{code}\n{tail}\n"
            f"    fix: rm -f {rm_targets} && {ninja} "
            f"{t.config_json.as_posix()}")


def validate_or_refresh(config, root: Path, regenerate) -> None:
    try:
        validate(config, root)
    except StaleAutoFragments as stale:
        if os.environ.get(STALE_REPAIR_GUARD_ENV) == str(config.version):
            sys.exit(str(stale))
        print(f"configure: refreshing {len(stale.fragments)} stale auto "
              f"fragment(s) after a symbol rename: "
              f"{', '.join(stale.fragments)}")
        refresh_stale_auto_fragments(config, root, stale.fragments)
        regenerate()
        validate(config, root)
