"""Bounded-exhaustive verification of the claim-tiling rules that keep
every DOL byte owned by exactly one unit.

The promise (CLAUDE.md "Irreducible facts" (matching),
DECISIONS rows 69/70): a
splits.txt claim must absorb a dtk auto fragment whole or not at all,
and no two claims may cover the same address. The check that guards it
is tools/fe9/check.py: its _overlaps pair rule (validate rule 1), the
straddle containment in validate (rule 2), and carve coverage's _gaps
(rule 13, DECISIONS row 270's class). This module verifies that
checker, not a model of it: every verdict is compared against an
independent per-byte spec — ownership decided as a bit set over a
small address universe, a different method from the checker's boundary
comparisons — and against the documented grammar.

Layers (run names):

  overlap    every claim pair over the universe, every section
             pairing, against the per-byte predicate (plus the pinned
             strictness: a zero-length claim marker strictly inside
             another claim is refused even though it owns no byte)
  gaps       every (lo, hi, spans) input that satisfies _gaps'
             documented contract (sorted, disjoint spans), against the
             per-byte complement
  grammar    splits.txt token crosses (row attributes x normal /
             zero-length / reversed-by-one / reversed x the Sections
             block's declared / undeclared / absent) plus the
             structural refusals, against the documented accept/reject
             grammar
  validate   synthetic splits.txt + build/GFEE01/config.json auto
             fragments + build.sha1 pin run through the real
             check.validate (the check_fixtures._root pattern): the
             verdict AND the named fix must match the spec in both
             directions; target-version configs prove check.validate
             threads config.version into config/<version> paths
  live       the spec re-decided on the repo's live splits.txt and
             build/GFEE01/config.json — the check_fixtures convention
             that a stricter spec can never ship while the real config
             fails it, and that the real config satisfies the promise;
             GFEP01/GFEJ01 tracked splits are re-decided claim-vs-claim
             (their untracked auto config artifacts are not live truth)
  mutations  each guarded rule broken in memory (the
             check_fixtures._mutated_configure pattern): the layer
             that guards it MUST go RED, so a passing run is known to
             be able to fail

Bounds are printed with every count: a pass is exhaustive to that
count and no further. --deep widens the universes. Current default run:
70,227 overlap pairs, 79,408 gap inputs, 85 splits grammar texts,
887 validate configs (588 expected failures, including 4 GFEP01/GFEJ01
version-threading configs), live GFEE01 3,618 claims + 26 autos plus
GFEP01/GFEJ01 claim-vs-claim checks, and 6 mutations.

Covered code: tools/fe9/check.py _overlaps/_gaps/straddle rules and
version-aware validate/auto_regions, tools/fe9/model/parse.py
parse_splits_text/auto_regions, tools/fe9/model/ids.py Region semantics,
tools/fe9/target.py version paths, config/GFEE01/splits.txt and
build/GFEE01/config.json, plus config/GFEP01|GFEJ01/splits.txt for
claim-vs-claim. GFEP01/GFEJ01 auto config artifacts are untracked build
output and are not live-checked; configure/ninja owns that match.

Sync commit: 5f863967 (2026-12-21; the product tree this pass checked;
verification files updated after that commit).

Usage: python3 -m tools.fe9.tiling_check [--deep] [--only LAYER ...]
"""
import contextlib
import importlib.util
import io
import itertools
import json
import sys
import tempfile
import time
from pathlib import Path
from types import SimpleNamespace

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[2]))

from tools.fe9 import check, cli, target, worktree
from tools.fe9.model import parse as parse_mod
from tools.fe9.model.ids import Region
from tools.fe9.model.parse import (CHECKFILE_PATH, CHECKFILE_TARGET,
                                   auto_regions, parse_splits_text)

REPO = Path(__file__).resolve().parents[2]
SPLITS = "config/GFEE01/splits.txt"
LAYERS = ("overlap", "gaps", "grammar", "validate", "live", "mutations")

# (overlap universe, gaps universe, validate-singles universe,
#  validate-triples universe)
SCOPES = {"default": (16, 6, 5, 4), "deep": (24, 9, 9, 5)}

_RULE_NEEDLE = (("overlap", "overlapping claimed regions"),
                ("straddle", "partially straddles auto region"))


# ---------------------------------------------------------------- spec
# Ownership is decided per byte: the universe is small enough to hold
# as a bit mask, so the spec never reads the checker's comparison
# style. Agreeing means: for every shape inside the printed universe.

def _mask(rng):
    s, e = rng
    return 0 if s == e else ((1 << (e - s)) - 1) << s


def _ranges(upto, nonempty=False):
    return [(s, e) for s in range(upto + 1)
            for e in range((s + 1 if nonempty else s), upto + 1)]


def _collide(c1, c2):
    """Spec: two claims collide when they share a byte, or when one is
    a zero-length marker strictly inside the other. check.py adds the
    marker strictness to one-owner-per-byte (a stranded zero-length
    claim inside another claim's bytes is a splits typo); the skill
    pins it as deliberate — a semantics change needs a DECISIONS row."""
    if _mask(c1) & _mask(c2):
        return True
    for (s, e), (o_s, o_e) in ((c1, c2), (c2, c1)):
        if s == e and o_s < s < o_e:
            return True
    return False


def _straddle(claim, auto):
    """Spec: a claim straddles an auto fragment when it shares bytes
    with it but does not own the whole fragment, or when the claim is
    a zero-length marker strictly inside the fragment (the same pinned
    strictness). Auto fragments are nonempty by construction."""
    mc, ma = _mask(claim), _mask(auto)
    if mc & ma and (ma & ~mc):
        return True
    return claim[0] == claim[1] and auto[0] < claim[0] < auto[1]


def _straddle_iv(claim, auto):
    """_straddle in interval terms, for live VMAs too big to mask."""
    shares = max(claim[0], auto[0]) < min(claim[1], auto[1])
    if shares and not (auto[0] >= claim[0] and auto[1] <= claim[1]):
        return True
    return claim[0] == claim[1] and auto[0] < claim[0] < auto[1]


def _spec_gap_bytes(lo, hi, spans):
    """The unowned bytes of [lo, hi): a bit set. The spec is about
    bytes, not runs — _gaps may report the same gap split around a
    zero-length claim point and still honour the promise, so the
    verdict is: reported gaps are positive-width, inside [lo, hi),
    pairwise disjoint, and their union is exactly these bytes."""
    want = (((1 << (hi - lo)) - 1) << lo) if hi > lo else 0
    cov = 0
    for s, e in spans:
        cov |= _mask((s, e))
    return want & ~cov


def _fmt_bytes(mask):
    if not mask:
        return "(no bytes)"
    out, p, m = [], 0, mask
    while m:
        if m & 1:
            s = p
            while m & 1:
                m >>= 1
                p += 1
            out.append(f"0x{s:X}-0x{p:X}")
        else:
            m >>= 1
            p += 1
    return " ".join(out)


def _fmt_claim(unit, sec, s, e):
    return f'{unit}:"\\n\\t{sec} start:0x{s:X} end:0x{e:X}'


def _fmt_auto(i, sec, s, e):
    return (f"auto fragment auto_{i}_{s:x}_{sec[1:]} {sec} "
            f"0x{s:X}-0x{e:X}")


# ------------------------------------------------------------- layers

def run_overlap(mod, upto, report):
    """check._overlaps vs the per-byte predicate, every claim pair and
    section pairing over the universe."""
    n = 0
    for sec1, sec2 in ((".text", ".text"), (".text", ".data"),
                       (".data", ".data")):
        for c1 in _ranges(upto):
            r1 = Region(sec1, *c1)
            for c2 in _ranges(upto):
                n += 1
                want = _collide(c1, c2)
                got = mod._overlaps(r1, Region(sec2, *c2))
                if want != got:
                    report.append(
                        f"{_fmt_claim('game/a.c', sec1, *c1)} vs "
                        f"{_fmt_claim('game/b.c', sec2, *c2)}: spec says "
                        f"{'collide' if want else 'tile'}, checker says "
                        f"{'collide' if got else 'tile'}")
                    if len(report) >= 4:
                        return n
    return n


def _span_sets(upto, triple_upto):
    """Every span set satisfying _gaps' contract (sorted, disjoint —
    touching allowed), up to three spans; spans may reach past hi,
    which the contract allows and carve's merge never clips."""
    out = [[]]
    pool = _ranges(upto)
    for a in pool:
        out.append([a])
        for b in pool:
            if b[0] >= a[1]:
                out.append([a, b])
    pool3 = _ranges(triple_upto)
    for a in pool3:
        for b in pool3:
            if b[0] >= a[1]:
                for c in pool3:
                    if c[0] >= b[1]:
                        out.append([a, b, c])
    return out


def run_gaps(mod, upto, report):
    """check._gaps vs the per-byte complement, every contract input."""
    n = 0
    for spans in _span_sets(2 * upto, upto):
        for lo, hi in _ranges(upto):
            n += 1
            want = _spec_gap_bytes(lo, hi, spans)
            shown = (" ".join(f"0x{s:X}-0x{e:X}" for s, e in spans)
                     or "(none)")
            problems, union = [], 0
            for gs, ge in mod._gaps(lo, hi, [tuple(x) for x in spans]):
                if gs >= ge:
                    problems.append(
                        f"reports a zero-width gap 0x{gs:X}-0x{ge:X}")
                elif gs < lo or ge > hi:
                    problems.append(
                        f"reports 0x{gs:X}-0x{ge:X} outside "
                        f"[0x{lo:X},0x{hi:X})")
                elif union & _mask((gs, ge)):
                    problems.append(
                        f"reports 0x{gs:X}-0x{ge:X} twice")
                union |= _mask((max(gs, lo), max(ge, max(gs, lo))))
            if union != want:
                problems.append(
                    f"covers bytes {_fmt_bytes(union)} but the unowned "
                    f"bytes are {_fmt_bytes(want)}")
            if problems:
                report.append(
                    f"_gaps(0x{lo:X}, 0x{hi:X}, {shown}): "
                    + "; ".join(problems))
                if len(report) >= 4:
                    return n
    return n


_ATTRS = ("", " align:4", " rename:.ctors$10", " common", " skip",
          " align:4 rename:.x")
_LENS = ((6, 10, None), (4, 4, None), (6, 5, "reversed range"),
         (6, 2, "reversed range"))
_DECLARES = ((None, None), ((".text",), None), ((".data",), "not declared"))


def _split_text(section, start, end, attrs, declared):
    lines = []
    if declared is not None:
        lines.append("Sections:")
        lines += [f"\t{s}       type:code align:32" for s in declared]
    lines.append("game/a.c:")
    lines.append(f"\t{section}       start:0x{start:X} "
                 f"end:0x{end:X}{attrs}")
    return "\n".join(lines) + "\n"


_STRUCTURAL = (
    ("\t.text       start:0x2 end:0x4\n", "outside a unit header"),
    ("game/a.c:\ngame/a.c:\n", "duplicate unit header"),
    ("game/a.c:\nSections:\n", "after a unit header"),
    ("Sections:\n\t.text type:code\nSections:\n", "duplicate 'Sections:'"),
    # A Sections row is shape-checked only: a name outside the real DOL
    # section table (nope) parses and dtk's split refuses it later —
    # that ordering is the repo's, pinned here so the harness does not
    # grow into name checking it was never promised to do.
    ("Sections:\n\tnope type:code\n", None),
    ("Sections:\n\t.text wat\n", "malformed section definition"),
    ("Sections:\n\t.text type:code vaddr:0x80000000\n", None),
    ("game/a.c:\n  .text       start:0x2 end:0x4\n", "not a tab"),
    ("game/a.c:\n\t\t.text start:0x2 end:0x4\n", "malformed region row"),
    ("game/a.c: comment:0 order:1\n", "expected a '<unit>:' header"),
    ("game/a.c: comment:0\n\t.text       start:0x4 end:0x4\n", None),
    ("game/a.c: order:1\n\t.init       start:0x2 end:0x4\n", None),
    ("# dtk comment\n// hand comment\ngame/a.c:\n"
     "\t.bss        start:0x2 end:0x4 common\n", None),
)


def _parse_verdict(pmod, text):
    """("ok", parsed) or ("ParseError", msg) or ("UNEXPECTED", ...) —
    the exception kind is part of the verdict: a malformed row must
    raise the parser's own ParseError naming the line, not leak some
    other exception (ids.Region guards are defense in depth, not the
    edit-time refusal)."""
    try:
        return "ok", pmod.parse_splits_text(text, "splits.txt")
    except pmod.ParseError as e:
        return "ParseError", str(e)
    except Exception as e:  # noqa: BLE001 - a wrong kind is a finding
        return "UNEXPECTED", f"{type(e).__name__}: {e}"


def run_grammar(pmod, report):
    """parse_splits_text's accept/reject vs its contract, over the
    attribute x length x Sections-block crosses and the structural
    refusals. Accepted parses are value-checked, not just verdicted."""
    n = 0
    for attrs in _ATTRS:
        for start, end, needle in _LENS:
            for declared, dneedle in _DECLARES:
                n += 1
                text = _split_text(".text", start, end, attrs, declared)
                want = needle or dneedle
                kind, msg = _parse_verdict(pmod, text)
                if want is None:
                    if kind != "ok":
                        report.append(
                            f"a valid row was refused: {text!r} -> "
                            f"{kind}: {msg}")
                        continue
                    got = [(r.section, int(r.start), int(r.end))
                           for r in msg["game/a.c"]]
                    if got != [(".text", start, end)]:
                        report.append(
                            f"{text!r} parsed as {got}, expected "
                            f"[('.text', {start}, {end})]")
                elif kind != "ParseError":
                    report.append(
                        f"{'reversed' if needle else 'undeclared'} row "
                        f"raised {kind}, not ParseError: {text!r}: {msg}")
                elif want not in msg:
                    report.append(
                        f"{text!r}: ParseError lacks {want!r}: {msg}")
    for text, needle in _STRUCTURAL:
        n += 1
        kind, msg = _parse_verdict(pmod, text)
        if needle is None:
            if kind != "ok":
                report.append(f"a valid file was refused: {text!r} -> "
                              f"{kind}: {msg}")
        elif kind != "ParseError":
            report.append(f"malformed file raised {kind}, not ParseError: "
                          f"{text!r}: {msg}")
        elif needle not in msg:
            report.append(f"{text!r}: ParseError lacks {needle!r}: {msg}")
    return n


_CFG = ("object_base: orig/GFEE01\n"
        "object: sys/main.dol\n"
        f"hash: {worktree.DUMP_SHA}\n"
        "symbols: config/GFEE01/symbols.txt\n"
        "splits: config/GFEE01/splits.txt\n"
        "mw_comment_version: 11\n")

# validate refuses a root whose checkfile is absent, so a synthetic root
# must carry one. Both dead values are refused on purpose: forty zeros,
# and this root's own config.yml hash row, the dump sha.
_CHECKFILE = f"{'1' * 40}  {CHECKFILE_TARGET}\n"

# Curated shapes the sweeps would reach too slowly: absorb exact and
# superset, straddle left / right / both (right-poking is what pins
# the absorb-test mutation), both-claims-straddle-one-fragment,
# zero-length markers inside/outside/on-edge of a fragment, an absorb
# plus an overlapping neighbor, cross-section VMAs colliding (the DOL
# is one flat image, so check.py's section-blind pair rule is the
# promise), and a claim spanning the gap between two fragments.
_CURATED = (
    ((".text", 0, 4), None, ((".text", 0, 4),)),
    ((".text", 1, 7), None, ((".text", 2, 5),)),
    ((".text", 0, 10), None, ((".text", 2, 4), (".text", 6, 8))),
    ((".text", 4, 6), None, ((".text", 2, 5),)),
    ((".text", 4, 8), None, ((".text", 4, 10),)),
    ((".text", 4, 8), None, ((".text", 2, 10),)),
    ((".text", 2, 4), (".text", 6, 8), ((".text", 2, 8),)),
    ((".text", 5, 5), None, ((".text", 2, 8),)),
    ((".text", 9, 9), None, ((".text", 2, 8),)),
    ((".text", 2, 2), None, ((".text", 2, 8),)),
    ((".text", 0, 4), (".text", 4, 8), ((".text", 2, 6),)),
    ((".text", 0, 4), (".text", 3, 8), ((".text", 0, 4),)),
    ((".text", 0, 4), (".text", 4, 4), None),
    ((".text", 0, 4), (".text", 2, 2), None),
    ((".text", 2, 6), (".data", 2, 6), None),
    ((".data", 2, 6), None, ((".text", 3, 5),)),
    ((".data", 0, 3), None, ((".data", 0, 8),)),
    ((".text", 0, 4), (".text", 8, 8), ((".text", 2, 4),
                                        (".text", 6, 8))),
)


def _auto_json(autos):
    return json.dumps({"units": [
        {"name": f"auto_{i}_{s:x}_{sec[1:]}", "autogenerated": True,
         "code_size": e - s if sec == ".text" else 0,
         "data_size": e - s if sec != ".text" else 0}
        for i, (sec, s, e) in enumerate(autos)]})


def _validate_verdict(mod, root, version="GFEE01"):
    buf = io.StringIO()
    try:
        with contextlib.redirect_stdout(buf):
            mod.validate(SimpleNamespace(libs=[], version=version), root)
        return False, ""
    except SystemExit as e:
        return True, str(e)
    except Exception as e:  # noqa: BLE001 - a wiring change is a finding
        return True, f"UNEXPECTED {type(e).__name__}: {e}"


def _write_target_root(root, version, claims, autos):
    """Synthetic root for one target: config/<v> files and build/<v>
    config.json, proving validate follows config.version."""
    t = target.resolve(version)
    (root / t.config_dir).mkdir(parents=True, exist_ok=True)
    (root / t.config_yml).write_text(
        f"object_base: orig/{version}\n"
        "object: sys/main.dol\n"
        f"hash: {t.dump_sha}\n"
        f"symbols: {t.symbols.as_posix()}\n"
        f"splits: {t.splits.as_posix()}\n"
        "mw_comment_version: 11\n", encoding="utf-8", newline="")
    (root / t.checkfile).write_text(
        f"{'1' * 40}  {t.checkfile_target}\n",
        encoding="utf-8", newline="")
    lines = []
    for name, r in claims:
        lines.append(f"{name}:\n\t{r[0]}       start:0x{r[1]:X} "
                     f"end:0x{r[2]:X}")
    (root / t.splits).write_text("\n".join(lines) + "\n",
                                 encoding="utf-8", newline="")
    (root / t.build_dir).mkdir(parents=True, exist_ok=True)
    (root / t.config_json).write_text(_auto_json(autos or ()),
                                      encoding="utf-8", newline="")


def _spec_flags(claims, autos):
    """The spec's failure reasons for one synthetic config, keyed by
    rule name so the message check can demand the right named fix."""
    rngs = [c[1:] for _, c in claims]
    reasons = []
    for i, j in itertools.combinations(range(len(rngs)), 2):
        if _collide(rngs[i], rngs[j]):
            reasons.append(("overlap", i, j))
    for i, c in enumerate(rngs):
        for k, a in enumerate(autos or ()):
            if _straddle(c, (a[1], a[2])):
                reasons.append(("straddle", i, k))
    return reasons


def _describe(claims, autos):
    parts = [_fmt_claim(u, c[0], c[1], c[2]) for u, c in claims]
    parts += [_fmt_auto(i, a[0], a[1], a[2])
              for i, a in enumerate(autos or ())]
    return "\n      ".join(parts)


def run_validate(mod, singles_upto, triples_upto, report, small=False):
    """Real check.validate on synthetic roots: the verdict AND its
    named fix must match the per-byte spec in both directions, for
    every claim x fragment shape over the universe (singles), every
    claim-pair x fragment (triples), and the curated shapes."""
    configs = []
    su = 3 if small else singles_upto
    for c in _ranges(su):
        for i, a in enumerate(_ranges(su, nonempty=True)):
            sec = ".data" if i % 2 else ".text"
            configs.append(((".text",) + c, None, ((sec,) + a,)))
    if small:
        configs = configs[::max(1, len(configs) // 24)]
    if triples_upto:
        for c1, c2 in itertools.combinations_with_replacement(
                _ranges(triples_upto, nonempty=True), 2):
            for a in _ranges(triples_upto, nonempty=True):
                configs.append(((".text",) + c1, (".text",) + c2,
                                ((".text",) + a,)))
    configs += list(_CURATED)

    n = flagged = 0
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        (root / "config/GFEE01").mkdir(parents=True)
        (root / "config/GFEE01/config.yml").write_text(_CFG, encoding="utf-8", newline="")
        (root / CHECKFILE_PATH).write_text(_CHECKFILE, encoding="utf-8", newline="")
        (root / "build/GFEE01").mkdir(parents=True)
        for c1, c2, autos in configs:
            n += 1
            claims = [("game/a.c", c1)]
            lines = [f"game/a.c:\n\t{c1[0]}       start:0x{c1[1]:X} "
                     f"end:0x{c1[2]:X}"]
            if c2 is not None:
                claims.append(("game/b.c", c2))
                lines.append(f"game/b.c:\n\t{c2[0]}       "
                             f"start:0x{c2[1]:X} end:0x{c2[2]:X}")
            (root / SPLITS).write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
            (root / "build/GFEE01/config.json").write_text(
                _auto_json(autos or ()), encoding="utf-8", newline="")
            got, text = _validate_verdict(mod, root)
            want = _spec_flags(claims, autos)
            if got != bool(want):
                first = text.splitlines()[0] if text else "(no output)"
                report.append(
                    f"{'missed break' if want else 'false alarm'}: "
                    f"{_describe(claims, autos)}: spec says "
                    f"{'fail' if want else 'pass'}, checker says "
                    f"{'fail' if got else 'pass'}\n      checker said: "
                    f"{first}")
            else:
                flagged += bool(got)
                for rule, needle in _RULE_NEEDLE:
                    present = any(r == rule for r, _, _ in want)
                    if present != (needle in text):
                        report.append(
                            f"{'missing' if present else 'spurious'} "
                            f"named fix {needle!r} for "
                            f"{_describe(claims, autos)}: {text}")
            if len(report) >= 4:
                break
    # Target-version validation: config.version selects config/<version>
    # splits/pin and build/<version>/config.json autos.
    targeted = 0
    for version in ("GFEP01", "GFEJ01"):
        for label, claim, autos, want_fail in (
                ("clean", (".text", 0, 2), ((".text", 2, 4),), False),
                ("straddle", (".text", 0, 2), ((".text", 1, 4),), True)):
            n += 1
            targeted += 1
            with tempfile.TemporaryDirectory() as d:
                root = Path(d)
                _write_target_root(root, version, (("game/a.c", claim),),
                                   autos)
                got, text = _validate_verdict(mod, root, version)
            if got != want_fail:
                first = text.splitlines()[0] if text else "(no output)"
                report.append(
                    f"target {version} {label}: spec says "
                    f"{'fail' if want_fail else 'pass'}, checker says "
                    f"{'fail' if got else 'pass'}\n      checker said: {first}")
            elif want_fail and "partially straddles auto region" not in text:
                report.append(
                    f"target {version} {label}: refusal lost the named "
                    f"straddle fix")
    return n, flagged


def run_live(report):
    """The spec re-decided on the live tree with checker spot-checks.
    Live VMAs are far too big to mask, so the live spec decides in
    interval terms — the same promise, still independent of check.py's
    loops."""
    units = parse_splits_text((REPO / SPLITS).open(encoding="utf-8", newline="").read(), SPLITS)
    claims = [(name, (int(r.start), int(r.end), r.section))
              for name, rs in units.items() for r in rs]
    autos = [(r.section, int(r.start), int(r.end))
             for r in auto_regions(REPO)]
    rng = [c for _, c in claims]

    # Claim vs claim: byte collisions by sweep, each hit spot-checked
    # against check._overlaps.
    order = sorted(range(len(rng)), key=lambda i: (rng[i][0], rng[i][1]))
    best_end, best_i, collide = -1, -1, 0
    for i in order:
        s, e, _ = rng[i]
        if s != e and s < best_end:
            collide += 1
            j = best_i
            report.append(
                f"live claims collide: {claims[j][0]} {rng[j][2]} "
                f"0x{rng[j][0]:X}-0x{rng[j][1]:X} and {claims[i][0]} "
                f"{rng[i][2]} 0x{s:X}-0x{e:X}")
            if not check._overlaps(Region(rng[j][2], rng[j][0], rng[j][1]),
                                   Region(rng[i][2], rng[i][0], rng[i][1])):
                report.append(
                    "  and check._overlaps does NOT flag that pair: "
                    "checker/spec disagreement on the live tree")
        if e > best_end:
            best_end, best_i = e, i
    # Pinned strictness: zero-length markers strictly inside another
    # claim or an auto fragment.
    zeros = [i for i in range(len(rng)) if rng[i][0] == rng[i][1]]
    for i in zeros:
        p = rng[i][0]
        for j, (s, e, sec) in enumerate(rng):
            if s < p < e:
                report.append(
                    f"live zero-length marker {claims[i][0]} at 0x{p:X} "
                    f"stranded inside {claims[j][0]}")
                if not check._overlaps(Region(rng[i][2], p, p),
                                       Region(sec, s, e)):
                    report.append("  and check._overlaps does not flag it")
        for sec_a, s_a, e_a in autos:
            if s_a < p < e_a:
                report.append(
                    f"live zero-length marker {claims[i][0]} at 0x{p:X} "
                    f"inside {_fmt_auto(0, sec_a, s_a, e_a)}")
    # Claim vs auto: the straddle rule, spec vs checker.
    straddles = 0
    for sec_a, s_a, e_a in autos:
        for j, (s, e, sec) in enumerate(rng):
            want = _straddle_iv((s, e), (s_a, e_a))
            r_claim, r_auto = Region(sec, s, e), Region(sec_a, s_a, e_a)
            got = (check._overlaps(r_claim, r_auto)
                   and not (r_auto.start >= r_claim.start
                            and r_auto.end <= r_claim.end))
            if want:
                straddles += 1
                report.append(
                    f"live claim {claims[j][0]} partially straddles "
                    f"{_fmt_auto(0, sec_a, s_a, e_a)} — a real tiling "
                    f"break (configure would fail; a batch landed "
                    "past it)")
            if want != got:
                report.append(
                    f"live spec/checker disagree: {claims[j][0]} vs "
                    f"{_fmt_auto(0, sec_a, s_a, e_a)}: spec {want}, "
                    f"checker {got}")
    note = (f"{len(autos)} autos" if autos
            else "no build/GFEE01/config.json (dumpless: auto join "
                 "vacuous)")
    # The tracked GFEP01/GFEJ01 splits receive the claim-vs-claim half of
    # the same promise. Their auto-join is left to configure/ninja because
    # build/<version>/config.json is an untracked build artifact and can
    # predate a splits edit (GFEJ01's local artifact did at this sync).
    target_notes = []
    for version in ("GFEP01", "GFEJ01"):
        path = REPO / f"config/{version}/splits.txt"
        if not path.exists():
            target_notes.append(f"{version} splits absent")
            continue
        t_units = parse_splits_text(
            path.open(encoding="utf-8", newline="").read(), path.as_posix())
        t_claims = [(name, (int(r.start), int(r.end), r.section))
                    for name, rs in t_units.items() for r in rs]
        t_coll = 0
        for i in range(len(t_claims)):
            for j in range(i + 1, len(t_claims)):
                a, b = t_claims[i][1], t_claims[j][1]
                if check._overlaps(Region(a[2], a[0], a[1]),
                                   Region(b[2], b[0], b[1])):
                    t_coll += 1
                    report.append(
                        f"live {version} claims collide: "
                        f"{t_claims[i][0]} and {t_claims[j][0]}")
        target_notes.append(f"{version} {len(t_claims)} claims, {t_coll} "
                            f"collisions (auto join not live-checked)")
    return (f"{len(claims)} claims + {note}, {len(zeros)} zero-length "
            f"markers: {collide} collisions, {straddles} straddles "
            f"(spec == checker); " + "; ".join(target_notes)), not report


_MUTATIONS = (
    ("adjacent-claims-collide", "tools/fe9/check.py",
     "    return a.start < b.end and b.start < a.end",
     "    return a.start <= b.end and b.start <= a.end", "overlap"),
    ("half-absorb-passes", "tools/fe9/check.py",
     "if _overlaps(r, a) and not (a.start >= r.start and a.end <= r.end):",
     "if _overlaps(r, a) and not (a.start >= r.start or a.end <= r.end):",
     "validate"),
    ("gap-escapes-hi", "tools/fe9/check.py",
     "out.append((cur, min(s, hi)))", "out.append((cur, s))", "gaps"),
    ("gap-invents-zero-gap", "tools/fe9/check.py",
     "if min(s, hi) > cur:", "if min(s, hi) >= cur:", "gaps"),
    ("reversed-range-accepted", "tools/fe9/model/parse.py",
     "            if start > end:", "            if start > end + 1:",
     "grammar"),
    ("auto-regions-version-ignored", "tools/fe9/check.py",
     "    autos = auto_regions(root, version=version)",
     "    autos = auto_regions(root)", "validate"),
)


def _load_mutated(tmp, rel, old, new, modname):
    """One exact edit applied to a module, loaded from tmp under its
    own name (the check_fixtures._mutated_configure pattern): the live
    module stays cached and untouched."""
    src = (REPO / rel).open(encoding="utf-8", newline="").read()
    if old not in src:
        return None
    path = tmp / f"{modname}.py"
    path.write_text(src.replace(old, new, 1), encoding="utf-8", newline="")
    spec = importlib.util.spec_from_file_location(modname, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


def run_mutations(report):
    """Every guarded rule broken in memory; the guarding layer must go
    RED. An anchor that no longer matches the source is itself RED:
    the rule this harness pins has moved and the model needs a fresh
    look — that is the skill's sync trigger, caught here."""
    caught = 0
    with tempfile.TemporaryDirectory() as d:
        for k, (label, rel, old, new, layer) in enumerate(_MUTATIONS):
            mod = _load_mutated(Path(d), rel, old, new, f"mut_{layer}_{k}")
            if mod is None:
                report.append(
                    f"mutation {label!r}: the anchor {old!r} is gone "
                    f"from {rel}: the rule this harness guards moved; "
                    f"re-examine the model (see the skill's coverage "
                    f"record and sync commit)")
                continue
            sub = []
            if layer == "overlap":
                run_overlap(mod, 6, sub)
            elif layer == "gaps":
                run_gaps(mod, 4, sub)
            elif layer == "grammar":
                run_grammar(mod, sub)
            elif layer == "validate":
                run_validate(mod, 0, 0, sub, small=True)
            if sub:
                caught += 1
            else:
                report.append(
                    f"mutation {label!r} ({rel}) was NOT caught by the "
                    f"{layer} layer: that layer no longer guards the "
                    f"rule")
    return (f"{caught}/{len(_MUTATIONS)} broken rules caught: "
            f"{', '.join(label for label, _, _, _, _ in _MUTATIONS)}"
            ), caught == len(_MUTATIONS)


# ---------------------------------------------------------------- run

def run(deep, only):
    o_u, g_u, v_u, t_u = SCOPES["deep" if deep else "default"]
    results = []

    def layer(name, fn):
        if only and name not in only:
            return
        report = []
        try:
            stat = fn(report)
        except Exception as e:  # noqa: BLE001 - a layer verdicts, never crashes
            results.append((name, False, f"crashed: {type(e).__name__}: {e}",
                            report))
            return
        ok = not report
        if isinstance(stat, tuple):
            stat, ok = stat
        results.append((name, ok, stat, report))

    layer("overlap", lambda rep:
          f"{run_overlap(check, o_u, rep)} claim pairs, all section "
          f"pairings, universe 0x0-0x{o_u:X}")
    layer("gaps", lambda rep:
          f"{run_gaps(check, g_u, rep)} contract inputs (<=3 spans over "
          f"0x0-0x{2 * g_u:X}, lo/hi in 0x0-0x{g_u:X})")
    layer("grammar", lambda rep:
          f"{run_grammar(parse_mod, rep)} splits texts (attribute x "
          f"zero-length/reversed x Sections-block crosses + structural)")
    def _validate_layer(rep):
        cfgs, fails = run_validate(check, v_u, t_u, rep)
        return (f"{cfgs} synthetic splits+auto configs through "
                f"check.validate ({fails} expected failures correctly "
                f"named): singles 0x0-0x{v_u:X}, pairs x fragments "
                f"0x0-0x{t_u:X}, curated")

    layer("validate", _validate_layer)
    layer("live", run_live)
    layer("mutations", run_mutations)

    bad = sum(1 for _, ok, _, _ in results if not ok)
    out = []
    for name, ok, stat, report in results:
        out.append(f"{'GREEN' if ok else 'RED'}  {name}: {stat}")
        for line in report[:4]:
            out.append(f"      {line}")
        if len(report) > 4 and not ok:
            out.append(f"      ... +{len(report) - 4} more")
    out.append(f"tiling: {'GREEN' if not bad else 'RED'} "
               f"{len(results) - bad}/{len(results)} layers, "
               f"{'deep' if deep else 'default'} bounds")
    print("\n".join(out))
    ev = REPO / ".verify" / f"tiling-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    (ev / "summary.txt").write_text("\n".join(out) + "\n", encoding="utf-8", newline="")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 1 if bad else 0


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("tiling_check", __doc__.splitlines()[0])
    ap.add_argument("--deep", action="store_true",
                    help="widen the bounded universes (slower, "
                         "exhaustive deeper)")
    ap.add_argument("--only", nargs="*", metavar="LAYER", choices=LAYERS,
                    help="run these layers only")
    args = ap.parse_args(argv)
    return run(args.deep, set(args.only or []))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
