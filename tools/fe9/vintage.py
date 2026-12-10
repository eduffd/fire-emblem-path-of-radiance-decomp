"""Vintage pre-flight: banner-second check plus the canary compile probe.

Rows 113-115 burned multi-variant source sweeps on the wrong compiler
vintage; this check runs in seconds before any compile sweep and decides
who needs the deep check (it cannot prove divergence, see DECISIONS row
74: EXI's banner matches while its bodies diverge).

Data lives in units.toml [vintage.*] groups (banner_vma, source,
source_banner, evidence). The banner comparison reads the orig DOL at
banner_vma and compares to source_banner at second resolution — the full
date+time string, not just the date. The vendored source is also checked to still carry the banner's
date and time tokens, so an edited source cannot drift past a stale
record. EXI has no staged source (DECISIONS rows 74/81): the group is
reported as NO SOURCE, which is a known gap, not a MISMATCH.

`--canary` compiles config/GFEE01/vintage/canary.c with the sealed game
vintage (GC/2.7 + cflags_game) and compares the object SHA-1 to the
[vintage.canary] pin. The banner check cannot see flag-level vintage
error (same banner, wrong flags); the canary can, because codegen and
.comment change with the compiler (DECISIONS row 87: the MSL was built
with a GC/2.x mwcc, not GC/1.3.2). A mismatch means the toolchain is not the sealed vintage.
The pin is reproducible across worktrees: the source path is passed to
mwcceppc relative to the repo root and the output path is not embedded in
the object (DECISIONS row 114).

`--discriminate CANDIDATE` compiles the probe under the pinned vintage
and the candidate and refuses (exit 2) when the two object SHA-1s are
equal: a pin whose candidates compile identically does not separate
anything and must not be dispatched on (the P7 incident, prose-only
since pass 2 V6). A candidate is `mw_version` (the pin's own flags) or
`mw_version@lib` (another lib's flag set), so both row-114 axes —
wrong compiler and wrong flags — are expressible.

Usage:
  python3 -m tools.fe9.vintage [MODULE]     banner check; all modules if
                                            omitted; exit 0 only if no
                                            MISMATCH
  python3 -m tools.fe9.vintage --canary     canary compile probe
  python3 -m tools.fe9.vintage --discriminate CANDIDATE
"""
import hashlib
import shlex
import subprocess
import sys
import tempfile
import time
import tomllib
from pathlib import Path

from tools.fe9 import cli
from tools.fe9.model.parse import load_annotations

_ROOT = Path(__file__).resolve().parents[2]
_DOL = "orig/GFEE01/sys/main.dol"
_RULE2 = ("mwcc codegen: banner-second checks "
          "against the upstream source decide the vintage per module")


def _dol_bytes(root: Path) -> bytes | None:
    for cand in (root / _DOL, root / "build/GFEE01/main.dol"):
        if cand.exists():
            return cand.read_bytes()
    return None


def _string_at(dol: bytes, vma: int, limit: int = 128) -> str | None:
    from tools.fe9 import dol as dolmod

    d = dolmod.Dol.parse(dol)
    for s in d.sections:
        if s.size and s.addr <= vma < s.addr + s.size:
            off = s.offset + (vma - s.addr)
            raw = dol[off:off + limit]
            return raw[:raw.index(0)].decode("ascii", "replace")
    return None


def _source_carries_banner(root: Path, source: str, banner: str) -> str | None:
    """The build-date tail of the banner must appear in the vendored source.
    Macro-built banners (OS.c BUILD_DATE/RBUILD_TIME) satisfy this without
    the full literal being present (returns None) or the record is stale
    (returns the reason)."""
    text = (root / source).open(errors="replace", encoding="utf-8", newline="").read()
    tail = banner.split("build:", 1)[1].split() if "build:" in banner else []
    missing = [t for t in tail if len(t) >= 3 and t not in text]
    if missing:
        return (f"{source} no longer carries banner token(s) "
                f"{' '.join(missing)!r}; re-seed units.toml [vintage] or "
                f"restore the vendored source")
    return None


def banner_check(root: Path, modules: list[str]) -> tuple[int, int]:
    """Prints one verdict line per module. Returns (mismatches, checked)."""
    ann = load_annotations(root)
    groups = {k[len("vintage."):]: e for k, e in ann.items()
              if e.get("group") == "vintage" and "banner_vma" in e}
    if modules:
        missing = [m for m in modules if m not in groups]
        if missing:
            print(f"no [vintage.{missing[0]}] group in units.toml "
                  f"(have: {', '.join(sorted(groups))})")
            return 1, 0
        groups = {m: groups[m] for m in modules}
    dol = _dol_bytes(root)
    if dol is None:
        print(f"no DOL at {_DOL} (or build/GFEE01/main.dol): cannot read "
              f"banners")
        return 1, 0
    mismatches = checked = 0
    for name in sorted(groups):
        g = groups[name]
        expected = g.get("source_banner")
        found = _string_at(dol, int(g["banner_vma"]))
        if found == expected:
            line = "OK (banner matches at second resolution)"
        else:
            line = (f"MISMATCH: expected {expected!r}, found {found!r}\n"
                    f"    see {_RULE2}")
            mismatches += 1
        src = g.get("source")
        suffix = ""
        if src:
            problem = _source_carries_banner(root, src, expected or "")
            suffix = f"; source {src}" + (f" STALE: {problem}" if problem
                                          else " carries the banner")
        elif expected:
            suffix = "; NO SOURCE staged (parked divergent vintage; see " \
                     "the group's evidence row)"
        print(f"  {name}: {line}{suffix}")
        checked += 1
    return mismatches, checked


def _game_lib(config) -> dict:
    return next(lib for lib in config.libs if lib["lib"] == "game")


def _canary_config(root: Path) -> dict:
    raw = tomllib.loads((root / "config/GFEE01/units.toml").open(encoding="utf-8", newline="").read())
    g = raw.get("vintage", {}).get("canary")
    if not g:
        sys.exit("units.toml has no [vintage.canary] group: the expected "
                 "object SHA-1 lives there (non-derivable sealed fact)")
    for field in ("source", "mw_version", "expected_sha1"):
        if field not in g:
            sys.exit(f"units.toml [vintage.canary] is missing {field}")
    return g


def _compile_probe(root: Path, mw_version: str, cflags: list,
                   src: Path) -> tuple[str, float]:
    with tempfile.TemporaryDirectory(prefix="fe9-canary-") as tmpdir:
        out = Path(tmpdir) / "canary.o"
        # dtk stores cflags as "flag value" elements ("-proc gekko"); shlex
        # expands them (and the quoted pragmas) into real argv tokens.
        flags = [tok for f in cflags for tok in shlex.split(f)]
        cmd = (["build/tools/wibo",
                f"build/compilers/{mw_version}/mwcceppc.exe",
                *flags, "-c", str(src.relative_to(root)), "-o", str(out)])
        t0 = time.monotonic()
        rc = subprocess.run(cmd, cwd=root, capture_output=True, text=True, encoding="utf-8", errors="replace")
        if rc.returncode != 0 or not out.exists():
            sys.exit(f"canary compile failed under {mw_version}:\n"
                     f"{rc.stdout}\n{rc.stderr}")
        return hashlib.sha1(out.read_bytes()).hexdigest(), time.monotonic() - t0


def _canary_lib(root: Path) -> tuple[dict, dict]:
    g = _canary_config(root)
    import configure

    config = configure.build_config(configure.parser.parse_args([]))
    lib = _game_lib(config)
    if lib["mw_version"] != g["mw_version"]:
        sys.exit(f"units.toml pins canary mw_version {g['mw_version']} but "
                 f"configure.py builds game with {lib['mw_version']}: "
                 f"re-pin the canary (P3) or fix the lib")
    return g, lib, config


def _candidate_grammar(config, spec: str) -> tuple[str, dict, str]:
    """Resolve a candidate spec to (mw_version, lib, label). Pure: no
    compiler and no filesystem, so the fixture lane proves it toolchain-free
    - the same factoring that lets _discriminate_verdict below prove the P7
    refusal with no toolchain. A candidate is `mw_version` (the pin's own
    flags) or `mw_version@lib` (another lib's flag set); row 114 measured a
    wrong-compiler and a wrong-flags discriminator, so a candidate must reach
    both axes."""
    mw, _, libname = spec.partition("@")
    if not mw:
        sys.exit(f"empty mw_version in candidate {spec!r}: use "
                 f"mw_version or mw_version@lib")
    if libname:
        lib = next((libentry for libentry in config.libs
                    if libentry["lib"] == libname), None)
        if lib is None:
            names = ", ".join(sorted({le["lib"] for le in config.libs}))
            sys.exit(f"no lib named {libname!r} in configure.py "
                     f"(have: {names})")
        label = f"{mw} + {libname} flags"
    else:
        lib = _game_lib(config)
        label = f"{mw} + game flags"
    return mw, lib, label


def _candidate_vintage(root: Path, config, spec: str) -> tuple[str, list, str]:
    """The candidate grammar plus the compiler-presence gate: the runtime
    --discriminate path. The gate names an absent or empty build/compilers
    instead of crashing on it; the past CI RED (0259ff91, PR #145) was an
    artifact-less runner whose .iterdir() met a directory that was not there.
    """
    mw, lib, label = _candidate_grammar(config, spec)
    if not (root / f"build/compilers/{mw}/mwcceppc.exe").exists():
        cdir = root / "build/compilers"
        if cdir.is_dir():
            have = sorted(p.name for p in cdir.iterdir())
            if have:
                tail = f" (have: {', '.join(have)})"
            else:
                tail = " (build/compilers is empty)"
        else:
            tail = " (build/compilers is absent: the sealed compiler vintage is not installed on this tree; --discriminate needs it to compile the probe)"
        sys.exit(f"no compiler at build/compilers/{mw}/mwcceppc.exe{tail}")
    return mw, lib["cflags"], label


def _discriminate_verdict(pinned_sha: str, cand_sha: str, pinned_v: str,
                          cand_v: str) -> tuple[int, str]:
    """The pure verdict, so the check-fixtures lane can prove the P7
    refusal without a toolchain (CI is dumpless; wibo is x86-only)."""
    if pinned_sha == cand_sha:
        return 2, (f"NOT DISPATCHABLE: {pinned_v} and {cand_v} compile the "
                   f"probe to the same object (both SHA-1 {pinned_sha}): "
                   f"the pin does not separate the candidates and must not "
                   f"be dispatched on; change the probe shape and record "
                   f"the non-discriminating result")
    return 0, (f"DISCRIMINATES: {pinned_v} = {pinned_sha}, {cand_v} = "
               f"{cand_sha}: the pin separates the candidates and is "
               f"dispatchable")


def canary_check(root: Path) -> int:
    g, lib, _ = _canary_lib(root)
    src = root / g["source"]
    got, dt = _compile_probe(root, lib["mw_version"], lib["cflags"], src)
    if got == g["expected_sha1"]:
        print(f"canary OK: {g['mw_version']} object SHA-1 matches the pin "
              f"({got}) in {dt:.1f}s")
        return 0
    print(f"canary MISMATCH: compiled {got}, expected "
          f"{g['expected_sha1']}")
    print("    the toolchain is not the sealed vintage: check "
          "build/compilers and the game cflags against configure.py")
    return 1


def discriminate_check(root: Path, candidate: str) -> int:
    g, lib, config = _canary_lib(root)
    cand_mw, cand_flags, cand_label = _candidate_vintage(root, config,
                                                         candidate)
    src = root / g["source"]
    pinned_sha, dt1 = _compile_probe(root, lib["mw_version"], lib["cflags"],
                                     src)
    if pinned_sha != g["expected_sha1"]:
        print(f"canary MISMATCH: compiled {pinned_sha}, expected "
              f"{g['expected_sha1']}")
        print("    the toolchain is not the sealed vintage: the pin cannot "
              "be discriminated until --canary passes")
        return 1
    cand_sha, dt2 = _compile_probe(root, cand_mw, cand_flags, src)
    code, msg = _discriminate_verdict(pinned_sha, cand_sha,
                                      f"{lib['mw_version']} + game flags",
                                      cand_label)
    print(msg)
    print(f"    probe compiles: {dt1 + dt2:.1f}s total")
    return code


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("vintage", __doc__.splitlines()[0])
    ap.add_argument("modules", nargs="*",
                    help="SDK/MSL modules to banner-check (default: all)")
    ap.add_argument("--canary", action="store_true",
                    help="compile the canary probe and compare its SHA-1")
    ap.add_argument("--discriminate", metavar="CANDIDATE",
                    help="compile the probe under the pin and CANDIDATE "
                         "(mw_version or mw_version@lib); exit 2 when both "
                         "objects match")
    args = ap.parse_args(argv)
    if args.discriminate:
        return discriminate_check(_ROOT, args.discriminate)
    if args.canary:
        return canary_check(_ROOT)
    mismatches, checked = banner_check(_ROOT, args.modules)
    print(f"{checked} module(s) checked, {mismatches} mismatch(es)")
    return 1 if mismatches else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
