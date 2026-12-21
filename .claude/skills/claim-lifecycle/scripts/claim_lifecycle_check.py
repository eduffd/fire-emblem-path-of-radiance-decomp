#!/usr/bin/env python3
"""Bounded-exhaustive verification of the claim-lifecycle state machine.

The subsystem: how a unit moves between dispositions (REGISTERED, PARKED,
AUTO, DEAD, UNCLAIMABLE, plus the pseudo-state UNCLAIMED and the C-frontier
trap REGISTERED-with-toml_status-parked) under the repo's edit events, and
which guards sit on each transition. Ground truth is the cited sources
themselves: the ANCHORS table below names the line each guard is
transcribed from, and it is the authority. (An earlier revision of this
docstring named an extraction report at .audit/fsm/claim-lifecycle.md. That
file was never committed, so no reader could check a claim against it; the
anchors are the ground truth and the report does not exist.)

Boundary (deliberate): byte-level tiling invariants — one owner per byte,
whole-fragment absorption, carve-coverage gaps — are verified by the
claim-tiling skill (tools.fe9.tiling_check). This checker models the
lifecycle machine only: dispositions, transitions, guard composition. At
lifecycle level the one-owner promise is checked as "the guard exists and
fires", not as a per-byte spec.

Layers:

  closure    exhaustive BFS over bounded edit sequences (<= 4 units,
             <= 6 events) with every guard transcribed from the cited
             lines; nine lifecycle invariants hold on every reachable
             configuration, and the C-frontier trap is reachable (a
             positive check: the ungoverned transition must exist)
  agreement  the real code (tools.fe9.model.claim, tools.fe9.model.parse,
             tools.fe9.model.language, and check.validate on synthetic
             roots) accept and reject exactly what an independent spec,
             transcribed from the units.toml/splits.txt grammar and its
             wall/attempt state schema, the documented-delta bounds, and
             target-version path threading, says
  mutations  each transcribed guard broken in memory (closure guards,
             join directions, plus mutate-from-tmp parser/validator runs):
             the guarding layer must go RED, so a green run is known to
             be able to fail
  live       the real GFEE01 model load (tools.fe9.model.unit.load) on
             this tree: invariants hold on the committed config; GFEP01/
             GFEJ01 lifecycle loading remains GFEE01-only because unit.load
             has no version parameter yet
  join       park state's two renderings agree (tools.fe9.parkjoin): a
             governed DECISIONS park row and a units.toml annotation, in
             both directions, with per-state legitimacy markers
  traces     documented behaviors replayed end to end
  findings   reachable-but-ungoverned transitions, reported not weakened
  anchors    the cited source text still exists (drift detection)

Current default bounds: 4 synthetic units, depth 6, 14,770 closure
states, 2 model DOL rows, 2 auto fragments; 79 agreement cases
(17 claim ctor, 16 splits grammar, 23 units.toml, 5 unclaimable range,
5 source extension, 12 check.validate, 6 delta bounds); 35 mutations
(8 closure, 25 join, 2 module); 8 traces; 40 source anchors; the live
GFEE01 load covers 3,363 units / 3,620 regions at this tree.

Covered code: tools/fe9/model/claim.py and unit.py (disposition and gap
walk), tools/fe9/model/parse.py (splits/units.toml/unclaimable grammar
including wall/attempt and version paths), tools/fe9/check.py validate
rules including documented_delta_bound_errors, tools/fe9/slice.py carve
guards, tools/fe9/parkjoin.py reconciliation, and config/GFEE01 live
state. GFEP01/GFEJ01 validate path threading is exercised synthetically;
unit.load live lifecycle remains GFEE01-only.

Sync commit: 5f863967 (2026-12-21; the product tree this pass checked;
verification files updated after that commit).

Usage: python3 .claude/skills/claim-lifecycle/scripts/claim_lifecycle_check.py
       [--only LAYER ...]
"""
import argparse
import contextlib
import importlib.util
import io
import sys
import tempfile
import time
from collections import Counter, deque
from pathlib import Path

REPO = Path(__file__).resolve().parents[4]
if str(REPO) not in sys.path:
    sys.path.insert(0, str(REPO))

from tools.fe9.model import parse as real_parse
from tools.fe9.model.claim import Claim, Disposition
from tools.fe9.model.ids import Region
from tools.fe9.model.language import parse_source

LAYERS = ("closure", "agreement", "mutations", "live", "join", "traces",
          "findings", "anchors")


# ------------------------------------------------------------- universe
# The model DOL: two code rows. .init 8 bytes, .text 32 bytes. Regions are
# (section, start, end) tuples; the real Region/Vma classes are used only
# in the agreement layer, where the real code runs.
ROWS = ((".init", 0x00, 0x08), (".text", 0x08, 0x28))
# dtk auto fragments (build/GFEE01/config.json in the real tree). F0 sits
# inside u0's natural slice; F1 inside u3's.
AUTOS = ((".text", 0x08, 0x0C), (".text", 0x22, 0x26))
UNITS = ("u0", "u1", "u2", "u3")
NATURAL = {"u0": (".text", 0x08, 0x10), "u1": (".text", 0x10, 0x18),
           "u2": (".text", 0x18, 0x20), "u3": (".text", 0x20, 0x28)}
# add_split candidates beyond the natural slice:
#   u0 straddle  partially covers auto F0 (refused, check.py:560-568)
#   u1 overlap   overlaps u0's natural claim (refused, check.py:551-558)
#   u2 zero      zero-length claim, legal, owns no byte (live precedent:
#                Runtime.PPCEABI.H/__copy_info.c)
#   u3 straddle  partially covers auto F1
ADD_CANDS = {
    "u0": (("nat", NATURAL["u0"]), ("straddle", (".text", 0x0A, 0x12))),
    "u1": (("nat", NATURAL["u1"]), ("overlap", (".text", 0x0E, 0x14))),
    "u2": (("nat", NATURAL["u2"]), ("zero", (".text", 0x18, 0x18))),
    "u3": (("nat", NATURAL["u3"]), ("straddle", (".text", 0x24, 0x28))),
}
# [unclaimable.X] range candidates (parse.py:156-164 grammar):
#   good     inside the real .init row (check.py:643-649 passes)
#   overlap  inside .text but overlapping u1's natural claim
#            (refused, check.py:634-642)
#   badrow   section .bogus is no DOL row (refused, check.py:643-649,
#            unit.py:149-156)
UNCL_CANDS = (("good", (".init", 0x00, 0x04)),
              ("overlap", (".text", 0x10, 0x14)),
              ("badrow", (".bogus", 0x00, 0x04)))
DEPTH = 6          # max events per explored sequence
MAX_STATES = 500_000  # bound must never be hit; a hit is a loud failure

# Per-unit state: (split, reg, ext, ann, reason_ok, delta, uncl)
#   split     tuple of regions, or None (no split claim)
#   reg       an Object(Matching, ...) line builds it (configure.py:424)
#   ext       "" | "c" | "s" — the registered source extension
#   ann       "" | "parked" | "partial" | "dead" — the units.toml status
#   reason_ok False only via the parked-without-reason event (parse.py:85-88)
#   delta     the documented_diffs VMA a partial annotation carries
#   uncl      the [unclaimable.X] region, or None


def initial_cfg():
    return tuple((None, False, "", "", True, None, None) for _ in UNITS)


# -- guard predicates, transcribed from the cited lines -----------------

def ov(a, b):
    # check.py:42-43 _overlaps: section-blind on purpose (the DOL is one
    # flat image); a zero-length marker strictly inside a claim fires.
    return a[1] < b[2] and b[1] < a[2]


def straddles(claim, auto):
    # check.py:560-568: refused iff the claim overlaps an auto region
    # without absorbing it whole (DECISIONS rows 69/70).
    return ov(claim, auto) and not (auto[1] >= claim[1] and auto[2] <= claim[2])


def in_row(region):
    # check.py:643-649 / unit.py:149-156: inside a real DOL section row.
    return any(name == region[0] and lo <= region[1] and region[2] <= hi
               for name, lo, hi in ROWS)


def contained(small, regions):
    return any(r[1] <= small[1] and small[2] <= r[2] for r in regions)


GUARDS = {
    # name -> the rule it transcribes (mutations flip these)
    "overlap":       "check.py:551-558 pairwise overlap refusal",
    "straddle":      "check.py:560-568 partial auto-fragment straddle",
    "reg_split":     "check.py:570-574 + unit.py:94-100 registered-no-split",
    "dead_resolve":  "check.py:580-585 dead resolves to nothing",
    "uncl_row":      "check.py:643-649 + unit.py:149-156 unclaimable in a "
                     "real DOL row",
    "uncl_free":     "check.py:627-642 unclaimable resolves to nothing, "
                     "overlaps no claim",
    "parked_reason": "parse.py:85-88 parked entry needs a reason",
    "delta_inside":  "check.py:592-610 documented diffs live in the claim",
    "resolve":       "check.py:586-590 non-dead annotation resolves to a "
                     "split or registration",
    "carve_inside":  "slice.py:464-466 carve target inside its claim",
}


def successors(cfg, guards):
    """All guard-respecting single edits. Event order is fixed, so the
    BFS is deterministic."""
    out = []
    for u, st in enumerate(cfg):
        split, reg, ext, ann, reason_ok, delta, uncl = st
        name = UNITS[u]
        others_claims = [r for v, st2 in enumerate(cfg) if v != u
                         for r in (st2[0] or ())]
        other_uncls = [st2[6] for v, st2 in enumerate(cfg) if v != u
                       and st2[6]]

        # add_split (parse.py:193-290 grammar; configure refusals)
        if split is None and uncl is None:
            for kind, r in ADD_CANDS[name]:
                if ann == "dead" and guards["dead_resolve"]:
                    continue  # dead must resolve to nothing (check 4)
                if guards["overlap"] and any(ov(r, c) for c in others_claims):
                    continue
                if guards["straddle"] and any(straddles(r, a) for a in AUTOS):
                    continue
                if guards["uncl_free"] and any(ov(r, d) for d in other_uncls):
                    continue
                new = ((r,), reg, ext, ann, reason_ok, delta, uncl)
                out.append(_swap(cfg, u, new, f"add_split[{name}:{kind}]"))

        # register (configure.py Object(Matching, ...))
        if not reg:
            if split is not None or not guards["reg_split"]:
                for e in ("c", "s"):
                    new = (split, True, e, ann, reason_ok, delta, uncl)
                    out.append(_swap(cfg, u, new, f"register[{name}:{e}]"))

        # unregister (delete the Object line; no tool, no guard)
        if reg:
            new = (split, False, "", ann, reason_ok, delta, uncl)
            out.append(_swap(cfg, u, new, f"unregister[{name}]"))

        # annotate parked (units.toml status="parked"; evidence+reason)
        if ann == "" and (split is not None or reg):
            if guards["resolve"]:
                new = (split, reg, ext, "parked", True, None, uncl)
                out.append(_swap(cfg, u, new, f"park[{name}]"))
                # the same event without a reason — refused by parse.py:85-88
                if not guards["parked_reason"]:
                    new = (split, reg, ext, "parked", False, None, uncl)
                    out.append(_swap(cfg, u, new, f"park_noreason[{name}]"))

        # annotate partial with an inside documented delta
        if (ann == "" and (split is not None or reg) and guards["resolve"]):
            d = NATURAL[name][1]
            if split is None or any(r[1] <= d < r[2] for r in split):
                if guards["delta_inside"] or split is None:
                    new = (split, reg, ext, "partial", True, d, uncl)
                    out.append(_swap(cfg, u, new, f"annotate_partial[{name}]"))
            elif not guards["delta_inside"]:
                new = (split, reg, ext, "partial", True, d, uncl)
                out.append(_swap(cfg, u, new, f"annotate_partial_out[{name}]"))

        # annotate dead (status="dead"; must resolve to nothing)
        if ann == "" and uncl is None:
            if (split is None and not reg) or not guards["dead_resolve"]:
                new = (split, reg, ext, "dead", True, None, uncl)
                out.append(_swap(cfg, u, new, f"annotate_dead[{name}]"))

        # declare unclaimable ([unclaimable.X])
        if split is None and not reg and ann == "" and uncl is None:
            for kind, r in UNCL_CANDS:
                if guards["uncl_row"] and not in_row(r):
                    continue
                if guards["uncl_free"] and any(ov(r, c)
                                               for c in others_claims):
                    continue
                new = (split, reg, ext, ann, reason_ok, delta, r)
                out.append(_swap(cfg, u, new, f"unclaimable[{name}:{kind}]"))

        # carve (tools.fe9.slice --apply-config on a registered .s).
        # Post-carve configure re-validates, so the rewritten claim walks
        # back through the overlap and straddle guards (report section 2).
        if reg and ext == "s" and split is not None:
            target = (NATURAL[name][0], NATURAL[name][1],
                      NATURAL[name][1] + 4)
            if guards["carve_inside"] and not contained(target, split):
                continue
            if (ann == "partial" and delta is not None
                    and guards["delta_inside"]
                    and not any(r[1] <= delta < r[2] for r in (target,))):
                continue  # post-carve configure re-validates containment
            if guards["overlap"] and any(ov(target, c) for c in others_claims):
                continue
            if guards["straddle"] and any(straddles(target, a) for a in AUTOS):
                continue
            new = ((target,), reg, ext, ann, reason_ok, delta, uncl)
            out.append(_swap(cfg, u, new, f"carve[{name}]"))

        # C-frontier flip (rename .s claim -> .c): NO guard exists. The
        # parked annotation does not refuse it (claim.py:33-35 is prose;
        # carve coverage filters to .s at check.py:413-415). Kept here
        # ungoverned on purpose — the findings layer reports it.
        if reg:
            new = (split, reg, "c", ann, reason_ok, delta, uncl)
            out.append(_swap(cfg, u, new, f"c_frontier_flip[{name}]"))

        # delete annotation (unpark cleanup; nothing verifies it ran)
        if ann in ("parked", "partial"):
            new = (split, reg, ext, "", True, None, uncl)
            out.append(_swap(cfg, u, new, f"delete_annotation[{name}]"))

        # delete claim (bytes fall back to the gap walk)
        if split is not None and not reg and ann in ("", "dead"):
            new = (None, reg, "", ann, True, None, uncl)
            out.append(_swap(cfg, u, new, f"delete_claim[{name}]"))
    return out


def _swap(cfg, u, new, label):
    lst = list(cfg)
    lst[u] = new
    return tuple(lst), label


def disposition_of(st):
    split, reg, ext, ann, reason_ok, delta, uncl = st
    if uncl is not None:
        return "UNCLAIMABLE"
    if ann == "dead":
        return "DEAD"
    if reg:
        return "REGISTERED"
    if ann == "parked":
        return "PARKED"
    if split is not None:
        return "AUTO"
    return "ABSENT"  # no claim, no annotation: not a unit of the DOL yet
    # (the report's UNCLAIMED is a property of bytes, computed by the gap
    # walk, unit.py:138-192 — a unit name cannot hold it)


def uncl_union_bytes(cfg):
    """The union of declared-unclaimable bytes. The gap walk subtracts
    declarations sequentially, so overlapping or duplicate declarations
    subtract once; the per-unit sums the surfaces print (one UNCLAIMABLE
    unit per entry, unit.py:124-131) double-count them — finding F5."""
    regs = sorted((st[6] for st in cfg if st[6] is not None))
    merged = []
    for r in regs:
        if merged and merged[-1][0] == r[0] and r[1] <= merged[-1][2]:
            if r[2] > merged[-1][2]:
                merged[-1] = (r[0], merged[-1][1], r[2])
        else:
            merged.append(r)
    return sum(r[2] - r[1] for r in merged)


def gap_walk(cfg):
    """Mirrors unit.py:160-192 over the model rows: code rows only, claims
    fully inside the row, then subtract declared-unclaimable ranges."""
    uncls = tuple(st[6] for st in cfg if st[6] is not None)
    claims = [r for st in cfg for r in (st[0] or ())]
    out = []
    for name, lo, hi in ROWS:
        inside = sorted((r for r in claims
                         if name == r[0] and lo <= r[1] and r[2] <= hi),
                        key=lambda r: r[1])
        pos = lo
        for r in inside:
            if r[1] > pos:
                out.append((name, pos, r[1]))
            pos = max(pos, r[2])
        if pos < hi:
            out.append((name, pos, hi))
    final = []
    for g in out:
        pieces = [g]
        for dcl in uncls:
            if dcl[0] != g[0]:
                continue
            nxt = []
            for p in pieces:
                if p[2] <= dcl[1] or p[1] >= dcl[2]:
                    nxt.append(p)
                    continue
                if p[1] < dcl[1]:
                    nxt.append((p[0], p[1], dcl[1]))
                if dcl[2] < p[2]:
                    nxt.append((p[0], dcl[2], p[2]))
            pieces = nxt
        final.extend(pieces)
    return final


# The nine lifecycle invariants. Each returns None or a violation string.

def violations(cfg):
    out = []
    claims = [(UNITS[i], r) for i, st in enumerate(cfg)
              for r in (st[0] or ())]

    def note(inv, detail):
        out.append((inv, detail))

    for i in range(len(claims)):
        for j in range(i + 1, len(claims)):
            if ov(claims[i][1], claims[j][1]):
                note("I1", f"{claims[i]} shares a byte with {claims[j]}")
    for owner, r in claims:
        for a in AUTOS:
            if straddles(r, a):
                note("I2", f"{owner} {r} partially straddles auto {a}")
    for st, name in zip(cfg, UNITS):
        split, reg, ext, ann, reason_ok, delta, uncl = st
        disp = disposition_of(st)
        if ann == "dead" and split is not None:
            note("I3", f"DEAD {name} carries regions {split}")
        if uncl is not None:
            if not in_row(uncl):
                note("I4", f"unclaimable {uncl} inside no real DOL row")
            if any(ov(uncl, r) for _, r in claims):
                note("I4", f"unclaimable {uncl} overlaps a claim")
        if disp in ("REGISTERED", "PARKED", "AUTO") and split is None:
            note("I5", f"{disp} {name} has no claim region")
        if reg and split is None:
            note("I6", f"REGISTERED {name} has no split claim")
        if ann == "partial" and delta is not None:
            if not any(r[1] <= delta < r[2] for r in (split or ())):
                note("I7", f"delta 0x{delta:X} of {name} outside its claim")
        if ann == "parked" and not reason_ok:
            note("I9", f"PARKED {name} carries no reason")
    walked = gap_walk(cfg)
    total_claims = sum(r[2] - r[1] for _, r in claims)
    total_uncl = uncl_union_bytes(cfg)
    row_total = sum(hi - lo for _, lo, hi in ROWS)
    unclaimed_bytes = sum(g[2] - g[1] for g in walked)
    if total_claims + unclaimed_bytes + total_uncl != row_total:
        note("I8", f"claimed {total_claims} + unclaimed {unclaimed_bytes} + "
                   f"unclaimable {total_uncl} != DOL total {row_total}")
    return out


def run_closure(guards):
    """BFS over bounded edit sequences. Returns (states, violations_by_inv,
    trap_path). Violations map invariant -> shortest event path."""
    start = initial_cfg()
    seen = {start}
    queue = deque([(start, ())])
    viol = {}
    trap_path = None
    while queue:
        cfg, path = queue.popleft()
        if len(path) >= DEPTH:
            continue
        if trap_path is None:
            if any(st[1] and st[3] == "parked" for st in cfg):
                trap_path = path
        for inv, detail in violations(cfg):
            viol.setdefault(inv, (path, detail))
        for new_cfg, label in successors(cfg, guards):
            if new_cfg not in seen:
                seen.add(new_cfg)
                queue.append((new_cfg, path + (label,)))
        if len(seen) > MAX_STATES:
            raise AssertionError(f"closure exceeded MAX_STATES={MAX_STATES}; "
                                 f"the bound must be raised, not trusted")
    return len(seen), viol, trap_path


def layer_closure(res):
    states, viol, trap_path = run_closure(GUARDS)
    res["closure_states"] = states
    if viol:
        for inv, (path, detail) in sorted(viol.items()):
            print(f"  RED {inv}: {detail}")
            print(f"      via {' -> '.join(path) if path else '(empty)'}")
        return False, f"{len(viol)} invariant(s) violated"
    if trap_path is None:
        return False, ("the C-frontier trap is unreachable — the ungoverned "
                       "transition vanished; re-derive the model")
    res["trap_path"] = trap_path
    return True, (f"{states} reachable configs, depth {DEPTH}, "
                  f"{len(UNITS)} units, 9 invariants clean, trap reachable "
                  f"in {len(trap_path)} edits")


# ---------------------------------------------------------- agreement

def layer_agreement(res):
    ok = True
    n_claim = _agreement_claim_ctor()
    n_splits = _agreement_splits_grammar()
    n_units = _agreement_units_toml()
    n_range = _agreement_unclaimable_range()
    n_lang = _agreement_source_extension()
    n_validate = _agreement_validate()
    n_bounds = _agreement_delta_bounds()
    for label, passed, total in (("claim ctor", n_claim[0], n_claim[1]),
                                 ("splits grammar", n_splits[0], n_splits[1]),
                                 ("units.toml", n_units[0], n_units[1]),
                                 ("unclaimable range", n_range[0],
                                  n_range[1]),
                                 ("source extension", n_lang[0], n_lang[1]),
                                 ("check.validate", n_validate[0],
                                  n_validate[1]),
                                 ("documented-delta bounds", n_bounds[0],
                                  n_bounds[1])):
        print(f"  {label}: {passed}/{total}")
        ok = ok and passed == total
    return ok, "real code agrees with the independent spec" if ok \
        else "real code disagrees with the spec (see counts)"


def _check(cases):
    passed = 0
    for name, fn, expect_ok, needle in cases:
        try:
            fn()
            got = True
            detail = "accepted"
        except Exception as e:  # noqa: BLE001 - the spec decides
            got = False
            detail = f"{type(e).__name__}: {e}"
        if got == expect_ok and (expect_ok or needle in detail):
            passed += 1
        else:
            print(f"  MISMATCH {name}: expected "
                  f"{'accept' if expect_ok else f'refuse {needle!r}'}, "
                  f"got {detail}")
    return passed, len(cases)


def _agreement_claim_ctor():
    # Spec (claim.py docstring + units.toml grammar + report section 1):
    # DEAD claims no regions; UNCLAIMABLE exactly one; REGISTERED/PARKED/
    # AUTO need at least one; regions must be Region instances; a
    # zero-length region is legal.
    r1 = Region(".text", 0x10, 0x14)
    r2 = Region(".text", 0x20, 0x24)
    r0 = Region(".text", 0x18, 0x18)
    cases = []
    for disp, spec in (
            (Disposition.DEAD, {(): True, (r1,): False, (r1, r2): False}),
            (Disposition.UNCLAIMABLE,
             {(): False, (r1,): True, (r1, r2): False}),
            (Disposition.REGISTERED,
             {(): False, (r1,): True, (r1, r2): True}),
            (Disposition.PARKED, {(): False, (r1,): True, (r1, r2): True}),
            (Disposition.AUTO, {(): False, (r1,): True, (r1, r2): True})):
        for regions, want in spec.items():
            cases.append((f"{disp.value}+{len(regions)} regions",
                          lambda d=disp, rs=regions: Claim(d, rs), want, ""))
    cases.append(("REGISTERED non-Region region",
                  lambda: Claim(Disposition.REGISTERED, ((".text", 0, 4),)),
                  False, "not Region"))
    cases.append(("REGISTERED zero-length region",
                  lambda: Claim(Disposition.REGISTERED, (r0,)), True, ""))
    return _check(cases)


def _agreement_splits_grammar():
    # Spec (parse.py:193-290, transcribed independently in
    # the extraction report section 2).
    sec = "Sections:\n\t.text type:code\n\t.init type:code\n"
    good_unit = "game/a.c:\n\t.text start:0x10 end:0x14\n"
    cases = [
        ("valid unit", lambda: real_parse.parse_splits_text(sec + good_unit),
         True, ""),
        ("two units", lambda: real_parse.parse_splits_text(
            sec + good_unit + "game/b.c:\n\t.text start:0x14 end:0x18\n"),
         True, ""),
        ("zero-length region", lambda: real_parse.parse_splits_text(
            sec + "game/z.c:\n\t.text start:0x10 end:0x10\n"), True, ""),
        ("header comment attribute", lambda: real_parse.parse_splits_text(
            sec + "game/a.s: comment:0\n"
                  "\t.text start:0x10 end:0x14\n"), True, ""),
        ("two header attributes refused (one attr group in _UNIT_HDR)",
         lambda: real_parse.parse_splits_text(
             sec + "game/a.s: comment:0 order:2\n"
                   "\t.text start:0x10 end:0x14\n"), False,
         "expected a '<unit>:' header"),
        ("comments skipped", lambda: real_parse.parse_splits_text(
            sec + "// note\n" + good_unit), True, ""),
        ("region outside header", lambda: real_parse.parse_splits_text(
            "\t.text start:0x10 end:0x14\n"), False,
         "outside a unit header"),
        ("duplicate header", lambda: real_parse.parse_splits_text(
            sec + good_unit + "game/a.c:\n\t.text start:0x14 end:0x18\n"),
         False, "duplicate unit header"),
        ("space indent", lambda: real_parse.parse_splits_text(
            sec + "game/a.c:\n .text start:0x10 end:0x14\n"), False,
         "not a tab"),
        ("reversed range", lambda: real_parse.parse_splits_text(
            sec + "game/a.c:\n\t.text start:0x14 end:0x10\n"), False,
         "reversed range"),
        ("undeclared section (with Sections block)",
         lambda: real_parse.parse_splits_text(
             sec + "game/a.c:\n\t.data start:0x10 end:0x14\n"), False,
         "not declared"),
        ("no Sections block accepts any section",
         lambda: real_parse.parse_splits_text(good_unit), True, ""),
        ("malformed region row", lambda: real_parse.parse_splits_text(
            sec + "game/a.c:\n\t.text 0x10 0x14\n"), False,
         "malformed region row"),
        ("Sections after a header", lambda: real_parse.parse_splits_text(
            good_unit + sec), False, "appears after a unit header"),
        ("duplicate Sections", lambda: real_parse.parse_splits_text(
            sec + sec), False, "duplicate 'Sections:'"),
        ("32-bit VMA bound", lambda: real_parse.parse_splits_text(
            sec + "game/a.c:\n\t.text start:0x100000000 end:0x100000004\n"),
         False, "outside 0x0"),
    ]
    return _check(cases)


def _ann(text, parser=None):
    parser = parser or real_parse
    with tempfile.TemporaryDirectory() as d:
        cfg = Path(d) / "config/GFEE01"
        cfg.mkdir(parents=True)
        (cfg / "units.toml").write_text(text, encoding="utf-8", newline="")
        return parser.load_annotations(Path(d))


def _agreement_units_toml(parser=None):
    # Spec: status enum partial|parked|dead; evidence mandatory; parked
    # needs a reason; group tables expand; [unclaimable.X] is not a unit;
    # wall/attempt are closed-key, typed state tables (cite is sole writer),
    # wall.rows and attempt.row/have DECISIONS data-row numbers >= 2, and
    # attempt.verdict is one of pass|fail|wip.
    def ann(text):
        return _ann(text, parser)

    good = ('["game/a.c"]\nstatus = "parked"\nreason = "a wall"\n'
            'evidence = "DECISIONS row 2"\n')
    partial = ('["game/a.c"]\nstatus = "partial"\nevidence = "row 2"\n')
    cases = [
        ("parked ok", lambda: ann(good), True, ""),
        ("status typo", lambda: ann(good.replace('"parked"', '"Park"')),
         False, "not one of"),
        ("evidence missing", lambda: ann(
            '["game/a.c"]\nstatus = "parked"\nreason = "w"\n'), False,
         "evidence is mandatory"),
        ("parked without reason", lambda: ann(
            '["game/a.c"]\nstatus = "parked"\nevidence = "row 2"\n'),
         False, "needs a reason"),
        ("dead needs no reason", lambda: ann(
            '["game/a.c"]\nstatus = "dead"\nevidence = "row 2"\n'), True, ""),
        ("partial without diffs accepted (semantically empty)",
         lambda: ann('["game/a.c"]\nstatus = "partial"\nevidence = "row 2"\n'),
         True, ""),
        ("group table expands", lambda: ann(
            '["grp"]\nunits = ["a.c", "b.c"]\nstatus = "dead"\n'
            'evidence = "row 2"\n'), True, ""),
        ("unclaimable excluded from units", lambda: ann(
            '["unclaimable.x"]\nevidence = "row 2"\n'
            'range = ".init 0x0-0x4"\n'), True, ""),
        ("non-dict entry", lambda: ann("x = 1\n"), False,
         "expected a table"),
        ("empty evidence refused", lambda: ann(
            '["game/a.c"]\nstatus = "dead"\nevidence = ""\n'), False,
         "evidence is mandatory"),
        ("wall schema accepted", lambda: ann(
            good + 'wall = { class = "sched", detail = "d", rows = [2, 3] }\n'),
         True, ""),
        ("wall unknown key refused", lambda: ann(
            good + 'wall = { class = "sched", nope = "x" }\n'), False,
         "unknown key(s)"),
        ("wall non-table refused", lambda: ann(good + 'wall = "sched"\n'),
         False, "must be a table"),
        ("wall class missing refused", lambda: ann(
            good + 'wall = { detail = "d" }\n'), False,
         "wall.class must be str"),
        ("wall class bool refused", lambda: ann(
            good + 'wall = { class = true }\n'), False,
         "wall.class must be str"),
        ("wall rows empty refused", lambda: ann(
            good + 'wall = { class = "sched", rows = [] }\n'), False,
         "nonempty list"),
        ("wall rows bool refused", lambda: ann(
            good + 'wall = { class = "sched", rows = [true] }\n'), False,
         "nonempty list"),
        ("attempt schema accepted", lambda: ann(
            partial + 'attempt = { variant = "v1", verdict = "fail", '
            'row = 2 }\n'), True, ""),
        ("attempt unknown key refused", lambda: ann(
            partial + 'attempt = { variant = "v1", verdict = "fail", '
            'row = 2, nope = 1 }\n'), False, "unknown key(s)"),
        ("attempt verdict refused", lambda: ann(
            partial + 'attempt = { variant = "v1", verdict = "maybe", '
            'row = 2 }\n'), False, "attempt.verdict"),
        ("attempt row too small refused", lambda: ann(
            partial + 'attempt = { variant = "v1", verdict = "fail", '
            'row = 1 }\n'), False, "DECISIONS data row"),
        ("attempt row type refused", lambda: ann(
            partial + 'attempt = { variant = "v1", verdict = "fail", '
            'row = "2" }\n'), False, "attempt.row must be int"),
        ("attempt empty variant refused", lambda: ann(
            partial + 'attempt = { variant = "   ", verdict = "fail", '
            'row = 2 }\n'), False, "attempt.variant is empty"),
    ]
    return _check(cases)


def _agreement_unclaimable_range():
    # Spec (parse.py:156-164): '<section> 0xSTART-0xEND'; a reversed range
    # dies in Region; zero-length is grammatical.
    def entry(rng):
        return real_parse.parse_unclaimable_range(
            "x", {"range": rng, "evidence": "row 2"})

    cases = [
        ("good range", lambda: entry(".init 0x0-0x4"), True, ""),
        ("missing range", lambda: entry("nope"), False, "is not"),
        ("malformed range", lambda: entry(".init 0x0"), False, "is not"),
        ("reversed range", lambda: entry(".text 0x14-0x10"), False,
         "reversed range"),
        ("zero-length range", lambda: entry(".text 0x10-0x10"), True, ""),
    ]
    return _check(cases)


def _agreement_source_extension():
    # Spec (language.py:48-58): a registered source is .c, .cpp, or .s.
    cases = [
        (".c", lambda: parse_source("game/a.c"), True, ""),
        (".cpp", lambda: parse_source("game/a.cpp"), True, ""),
        (".s", lambda: parse_source("game/a.s"), True, ""),
        (".o refused", lambda: parse_source("game/a.o"), False,
         "unrecognized source extension"),
        ("None is a data-only object", lambda: parse_source(None), True, ""),
    ]
    return _check(cases)


def _agreement_validate():
    """The real check.validate on synthetic roots (the check_fixtures
    _root/_cfg/_fake_config pattern): the configure gate refuses exactly
    the documented lifecycle violations and follows config.version paths."""
    from types import SimpleNamespace

    from tools.fe9 import check, target

    def cfg_stub(name, version="GFEE01"):
        obj = SimpleNamespace(name=name, options={"source": name})
        return SimpleNamespace(libs=[{"objects": [obj]}], version=version)

    def run(tmp, splits_text, units_text=None, reg="game/ghost.c",
            version="GFEE01"):
        t = target.resolve(version)
        cfgdir = tmp / t.config_dir
        cfgdir.mkdir(parents=True, exist_ok=True)
        (tmp / t.splits).write_text(splits_text, encoding="utf-8", newline="")
        (tmp / t.config_yml).write_text(
            f"object_base: orig/{version}\nobject: sys/main.dol\n"
            f"hash: {t.dump_sha}\n"
            f"symbols: {t.symbols.as_posix()}\n"
            f"splits: {t.splits.as_posix()}\n"
            "mw_comment_version: 11\n", encoding="utf-8", newline="")
        pin = tmp / t.checkfile
        # a perfect never-built pin passes on a root with no build dir;
        # the dump sha would be the class-L refusal (DECISIONS row 84)
        pin.write_text("2" * 40 + f"  {t.checkfile_target}\n",
                       encoding="utf-8", newline="")
        # row 2 carries the hex token the citing entries share (the
        # citation-rot lane joins units.toml evidence to row text)
        (tmp / "DECISIONS.tsv").write_text(
            "what\twhy\tevidence\tresult\n"
            "lifecycle probe 0x80003100\twhy\trow 1\tok\n", encoding="utf-8", newline="")
        if units_text is not None:
            (tmp / t.units).write_text(units_text, encoding="utf-8", newline="")
        caught = []
        try:
            check.validate(cfg_stub(reg, version), tmp)
        except SystemExit as e:
            caught = str(e)
        return caught

    sec = "Sections:\n\t.text type:code\n\t.init type:code\n"
    splits = (sec + "game/a.c:\n\t.text start:0x80003100 end:0x80003104\n")
    ev = 'evidence = "row 2 (0x80003100)"\n'
    cases = []

    def expect(name, caught, needle, absent=False):
        cases.append((name, lambda c=caught, n=needle, a=absent:
                      (_not_has(c, n) if a else _has(c, n)
                       or _fail(c, n)), True, ""))

    def _fail(caught, needle):
        raise AssertionError(f"{needle!r} not in:\n{caught}")

    def _has(caught, needle):
        return needle in caught

    def _not_has(caught, needle):
        if needle in caught:
            raise AssertionError(f"{needle!r} present:\n{caught}")
        return True

    # registered-no-split (check.py:570-574)
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits, reg="game/ghost.c")
        expect("registered-no-split", caught, "no split region")
    # dead resolving to a claim (check.py:580-585)
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '["game/a.c"]\nstatus = "dead"\n' + ev, reg="game/a.c")
        expect("dead resolves to a claim", caught, "resolves to a split")
    # parked resolving to nothing (check.py:586-590)
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '["game/b.c"]\nstatus = "parked"\nreason = "w"\n' + ev,
                     reg="game/a.c")
        expect("parked resolves to nothing", caught, "resolves to nothing")
    # parked on a REGISTERED claim is NOT refused (the trap path) —
    # validate must come back clean; the annotation only changes the read
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '["game/a.c"]\nstatus = "parked"\nreason = "w"\n' + ev,
                     reg="game/a.c")
        expect("parked-on-registered not refused (the trap)", caught,
               "validation failed", absent=True)
    # unclaimable overlapping a claim (check.py:634-642)
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '[unclaimable.x]\n' + ev +
                     'range = ".text 0x80003100-0x80003102"\n',
                     reg="game/a.c")
        expect("unclaimable overlaps a claim", caught, "overlaps claim")
    # duplicate unclaimable ranges are NOT refused (finding F5)
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '[unclaimable.x]\n' + ev +
                     'range = ".init 0x80000000-0x80000004"\n'
                     '[unclaimable.y]\n' + ev +
                     'range = ".init 0x80000000-0x80000004"\n',
                     reg="game/a.c")
        expect("duplicate unclaimable ranges accepted (finding F5)", caught,
               "validation failed", absent=True)
    # a clean root passes
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits, reg="game/a.c")
        expect("clean root passes", caught, "validation failed", absent=True)
    # target-version threading: config.version selects config/<v> paths
    for version in ("GFEP01", "GFEJ01"):
        with tempfile.TemporaryDirectory() as d:
            caught = run(Path(d), splits, reg="game/a.c", version=version)
            expect(f"{version} config version threading", caught,
                   "validation failed", absent=True)
    # documented_delta_bound_errors (check 18) through validate
    diffs8 = ", ".join(f'"0x{0x80003100 + i:X}"' for i in range(8))
    diffs9 = ", ".join(f'"0x{0x80003100 + i:X}"' for i in range(9))
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '["game/a.c"]\nstatus = "partial"\n' + ev +
                     f'documented_diffs = [{diffs8}]\n', reg="game/a.c")
        expect("documented_diffs 8 accepted", caught,
               "validation failed", absent=True)
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits,
                     '["game/a.c"]\nstatus = "partial"\n' + ev +
                     f'documented_diffs = [{diffs9}]\n', reg="game/a.c")
        expect("documented_diffs per-unit bound refused", caught,
               "per-unit bound is 8")
    splits3 = sec + "".join(
        f"game/{n}.c:\n\t.text start:0x{0x80003100 + i * 4:X} "
        f"end:0x{0x80003104 + i * 4:X}\n"
        for i, n in enumerate(("a", "b", "c")))
    units17 = "".join(
        f'["game/{n}.c"]\nstatus = "partial"\n' + ev +
        'documented_diffs = [' +
        ", ".join(f'"0x{0x80003100 + k:X}"' for k in range(count)) +
        ']\n'
        for n, count in (("a", 6), ("b", 6), ("c", 5)))
    with tempfile.TemporaryDirectory() as d:
        caught = run(Path(d), splits3, units17, reg="game/a.c")
        expect("documented_diffs global bound refused", caught,
               "global bound is 16")

    passed = 0
    for name, fn, _, _ in cases:
        try:
            fn()
            passed += 1
        except AssertionError as e:
            print(f"  MISMATCH {name}: {e}")
    return passed, len(cases)


# ---------------------------------------------------------- mutations

def _agreement_delta_bounds(checkmod=None):
    """Independent spec vs real check.documented_delta_bound_errors:
    per-unit <= 8 offsets, global <= 16 offsets."""
    from tools.fe9 import check as real_check
    checkmod = checkmod or real_check
    cases = (
        ("empty", {}, (), False),
        ("8 in one unit", {"a": list(range(8))}, (), False),
        ("9 in one unit", {"a": list(range(9))}, ("a",), False),
        ("16 total 8+8", {"a": list(range(8)), "b": list(range(8))},
         (), False),
        ("17 total 6+6+5", {"a": list(range(6)), "b": list(range(6)),
                           "c": list(range(5))}, (), True),
        ("9+8 both bounds", {"a": list(range(9)), "b": list(range(8))},
         ("a",), True),
    )
    passed = 0
    for label, diffs, want_units, want_total in cases:
        errs = checkmod.documented_delta_bound_errors(diffs)
        got_units = tuple(sorted(
            name for name in diffs
            if any(e.startswith(name + " ") and "per-unit bound is 8" in e
                   for e in errs)))
        got_total = any("global bound is 16" in e for e in errs)
        want_len = len(want_units) + (1 if want_total else 0)
        if (got_units, got_total, len(errs)) == (want_units, want_total,
                                                 want_len):
            passed += 1
        else:
            print(f"  MISMATCH {label}: got units={got_units} "
                  f"total={got_total} ({len(errs)} errors), spec "
                  f"units={want_units} total={want_total}")
    return passed, len(cases)


def _load_mutated(tmp, rel, old, new, name):
    """One exact edit applied to a module, loaded from tmp; the live
    module stays cached. Used to prove the new parser/validator guards
    can fail, just like the closure guard mutations."""
    src = (REPO / rel).open(encoding="utf-8", newline="").read()
    src = src.replace("\r\n", "\n")
    if old not in src:
        return None
    path = tmp / f"{name}.py"
    path.write_text(src.replace(old, new, 1), encoding="utf-8", newline="")
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


MODULE_MUTATIONS = (
    ("wall-schema-opened", "tools/fe9/model/parse.py",
     "    if unknown:", "    if False:", "schema"),
    ("delta-bound-deleted", "tools/fe9/check.py",
     "        if len(offsets) > MAX_DOCUMENTED_DIFFS_PER_UNIT:",
     "        if False:", "bounds"),
)


MUTATIONS = (
    ("overlap", {"overlap": False}, "I1"),
    ("straddle", {"straddle": False}, "I2"),
    ("reg-split", {"reg_split": False}, "I6"),
    ("dead-resolve", {"dead_resolve": False}, "I3"),
    ("uncl-row", {"uncl_row": False}, "I4"),
    ("uncl-free", {"uncl_free": False}, "I4"),
    ("parked-reason", {"parked_reason": False}, "I9"),
    ("delta-inside", {"delta_inside": False}, "I7"),
)


# The join layer's mutations. Each case is a synthetic ParkState and the set
# of directions reconcile must report. A guard that stops firing shows up as
# a case whose expected set does not match, so the join layer is known to be
# able to go red while JOIN_ENFORCED is still False: a green that cannot fail
# is not verification.
#
# report_stem keeps the full path, so a registered key's stem is
# "main/<path without extension>" (ids.py:59-61).
_JKEY = "game/a.s"
_JSTEM = "main/game/a"
_JANN = {"status": "parked", "reason": "the wall",
         "evidence": "DECISIONS row 2 (park game/a.s)"}
_JFLEET_ANN = {"status": "parked", "reason": "the wall",
               "evidence": "DECISIONS rows (fleet g11 2026-10-15)"}
# The same entry citing a row that is not the one under test: attribution
# turns on the cited number, not on the annotation's presence.
_JANN_CITES_OTHER = {"status": "parked", "reason": "the wall",
                     "evidence": "DECISIONS row 9 (park game/a.s)"}


def _jstate(rows=(), ann=(), keys=(_JKEY,), registered=(), prose=()):
    from tools.fe9 import parkjoin
    return parkjoin.ParkState(tuple(rows), dict(ann), frozenset(keys),
                              frozenset(registered), tuple(prose))


def _jrow(line, form, name, kind=""):
    from tools.fe9 import parkjoin
    return parkjoin.ParkRow(line, form, name, kind)


JOIN_MUTATIONS = (
    ("park-row-without-entry",
     lambda: _jstate(rows=[_jrow(2, "park", _JKEY)]),
     {"row-without-entry"}),
    ("entry-without-row",
     lambda: _jstate(ann={_JKEY: _JANN}),
     {"entry-without-row"}),
    ("registered-trap",
     lambda: _jstate(rows=[_jrow(2, "park", _JKEY)],
                     ann={_JKEY: _JANN}, registered=(_JSTEM,)),
     {"registered-trap"}),
    ("prose-park-of-auto",
     lambda: _jstate(prose=[(2, f"PARKED {_JKEY} (104B .text)")]),
     {"prose-park-of-AUTO"}),
    ("prose-park-of-registered-is-not-shape-a",
     lambda: _jstate(prose=[(2, f"PARKED {_JKEY} (104B .text)")],
                     registered=(_JSTEM,)),
     set()),
    # Finding 3 (v1 hole 4): the shape-(a) guard was blind to the prose-era
    # population. Its extension class was (?:s|c), so a .cpp key was
    # invisible; its verb list omitted "parking"; and it required the unit
    # token immediately after the verb, so title case, a space-separated
    # name and a parenthesised park all slid past. A dropped annotation on
    # any of them landed green and re-advertised the key.
    ("prose-park-of-a-title-case-cpp-auto-key",
     lambda: _jstate(prose=[(2, "Parked game/a.cpp (104B .text)")],
                     keys=("game/a.cpp",)),
     {"prose-park-of-AUTO"}),
    ("prose-park-of-a-name-before-the-verb",
     lambda: _jstate(prose=[(2, "game/a.cpp PARKED (104B .text)")],
                     keys=("game/a.cpp",)),
     {"prose-park-of-AUTO"}),
    # resolve tried only a "game/" prefix, so a bare family name resolved
    # Dangling while the real key was Family/<name>.
    ("prose-park-of-a-bare-family-name-reaches-the-family-key",
     lambda: _jstate(prose=[(2, "parked EXI.c (104B .text)")],
                     keys=("Family/EXI.c",)),
     {"prose-park-of-AUTO"}),
    # The governed path's half, and the one that discriminates: a bare family
    # name whose family key carries the entry is credited. Without the family
    # step the row resolved Dangling and reddened as naming no unit, so the
    # pair proves the resolver reached the key rather than the marker.
    ("park-row-of-a-bare-family-name-is-credited-by-its-family-key",
     lambda: _jstate(rows=[_jrow(2, "park", "EXI.c")],
                     ann={"Family/EXI.c": _JANN},
                     keys=("Family/EXI.c",)),
     set()),
    ("coexistence-mark-suppresses-both-directions",
     lambda: _jstate(rows=[_jrow(2, "park", _JKEY),
                           _jrow(3, "mark", _JKEY, "coexistence")],
                     ann={_JKEY: _JANN}, registered=(_JSTEM,)),
     set()),
    ("prose-era-mark-suppresses-the-entry-direction",
     lambda: _jstate(rows=[_jrow(3, "mark", _JKEY, "prose-era")],
                     ann={_JKEY: _JANN}),
     set()),
    ("fleet-evidence-mark-suppresses-the-entry-direction",
     lambda: _jstate(rows=[_jrow(3, "mark", _JKEY, "fleet-evidence")],
                     ann={_JKEY: _JFLEET_ANN}),
     set()),
    # An entry-direction marker speaks for the entry direction only. A
    # registered trap still owes its own mark, so the fleet-evidence mark
    # must not carry the trap check past it.
    ("fleet-evidence-mark-does-not-clear-a-registered-trap",
     lambda: _jstate(rows=[_jrow(3, "mark", _JKEY, "fleet-evidence")],
                     ann={_JKEY: _JFLEET_ANN}, registered=(_JSTEM,)),
     {"registered-trap"}),
    ("dangling-mark-suppresses-the-row-direction",
     lambda: _jstate(rows=[_jrow(2, "park", "gone_fn"),
                           _jrow(3, "mark", "gone_fn", "dangling")],
                     keys=("game/a.s",)),
     set()),
    ("unpark-supersedes-a-park",
     lambda: _jstate(rows=[_jrow(2, "park", _JKEY),
                           _jrow(5, "unpark", _JKEY)]),
     set()),
    # Direction 5 (finding 1, v1 hole 1): cite's append mode writes an
    # `unpark <unit>` row and nothing else, so the row lands beside a
    # surviving annotation. Both renderings exist, every pairing check
    # passes, and the spine advertises a key the record says is free. The
    # entry-direction shortcut read the row's presence as proof the park
    # ended, so this state used to land green through every hook.
    ("unpark-row-beside-a-surviving-annotation-is-red",
     lambda: _jstate(rows=[_jrow(2, "park", _JKEY),
                           _jrow(5, "unpark", _JKEY)],
                     ann={_JKEY: _JANN}),
     {"unpark-with-entry"}),
    ("append-mode-unpark-alone-beside-an-annotation-is-red",
     lambda: _jstate(rows=[_jrow(5, "unpark", _JKEY)],
                     ann={_JKEY: _JANN}),
     {"unpark-with-entry"}),
    # A later governed park row re-establishes the annotation the exit
    # ended: park -> unpark-repair -> park is legitimate audit history and
    # the standing entry is explained by the later row. The unpark row
    # stays history; the guard must not demand a second exit that would
    # destroy the state the later park wrote.
    ("repark-after-unpark-clears-the-standing-entry",
     lambda: _jstate(rows=[_jrow(2, "park", _JKEY),
                           _jrow(5, "unpark", _JKEY),
                           _jrow(7, "park", _JKEY)],
                     ann={_JKEY: _JANN}),
     set()),
    ("repark-by-a-different-name-does-not-clear-the-entry",
     lambda: _jstate(rows=[_jrow(5, "unpark", _JKEY),
                           _jrow(7, "park", "game/other.s")],
                     ann={_JKEY: _JANN},
                     keys=(_JKEY, "game/other.s")),
     {"unpark-with-entry", "row-without-entry"}),
    # The pair's green half: the same exit with the annotation gone is
    # clean, so the guard fires on the standing annotation and not on the
    # row's existence.
    ("unpark-row-alone-with-no-annotation-is-clean",
     lambda: _jstate(rows=[_jrow(5, "unpark", _JKEY)]),
     set()),
    # Finding 6: reconcile credited an ambiguous row through ANY annotated
    # candidate, while targets_of documents that an ambiguous row reaches
    # every candidate. An unannotated AUTO sibling therefore re-advertised
    # with the join green. Attribution: only a candidate whose own evidence
    # cites the row credits it. _JANN cites row 2, which is the park row's
    # line, so this is the green half of the pair.
    ("ambiguous-row-is-credited-through-a-candidate-citing-the-row",
     lambda: _jstate(rows=[_jrow(2, "park", "family_fn_00000001")],
                     ann={"game/fn_00000001.s": _JANN},
                     keys=("game/fn_00000001.s",
                           "game/other_fn_00000001.s")),
     set()),
    ("ambiguous-row-is-not-credited-by-a-candidate-citing-another-row",
     lambda: _jstate(rows=[_jrow(2, "park", "family_fn_00000001")],
                     ann={"game/fn_00000001.s": _JANN_CITES_OTHER},
                     keys=("game/fn_00000001.s",
                           "game/other_fn_00000001.s")),
     {"row-without-entry"}),
    ("coexistence-mark-on-an-unregistered-key-does-not-clear-the-entry",
     lambda: _jstate(rows=[_jrow(3, "mark", _JKEY, "coexistence")],
                     ann={_JKEY: _JANN}),
     {"entry-without-row"}),
    # An ambiguous row names no unique unit, so it is red until a dangling
    # mark says so. The pair proves the marker is what clears it, not the
    # candidate list: the same state with and without the mark.
    ("ambiguous-row-with-no-entry-is-red-without-a-mark",
     lambda: _jstate(rows=[_jrow(2, "park", "family_fn_00000001")],
                     keys=("game/fn_00000001.s",
                           "game/other_fn_00000001.s")),
     {"row-without-entry"}),
    ("ambiguous-row-with-no-entry-is-suppressed-by-a-dangling-mark",
     lambda: _jstate(rows=[_jrow(2, "park", "family_fn_00000001"),
                           _jrow(3, "mark", "family_fn_00000001",
                                 "dangling")],
                     keys=("game/fn_00000001.s",
                           "game/other_fn_00000001.s")),
     set()),
)


def layer_mutations(res):
    caught_all = True
    for name, patch, expect_inv in MUTATIONS:
        guards = dict(GUARDS)
        guards.update(patch)
        _, viol, _ = run_closure(guards)
        caught = expect_inv in viol
        tail = f", got {sorted(viol)})" if viol else ", nothing went red)"
        print(f"  {'caught' if caught else 'NOT CAUGHT'} {name} "
              f"(expected {expect_inv}{tail}")
        caught_all = caught_all and caught
    from tools.fe9 import parkjoin
    for name, build, expect in JOIN_MUTATIONS:
        got = {m.direction for m in parkjoin.reconcile(build())}
        caught = got == expect
        tail = (f", got {sorted(got)})" if got else ", nothing went red)")
        print(f"  {'caught' if caught else 'NOT CAUGHT'} join:{name} "
              f"(expected {sorted(expect) or 'clean'}{tail}")
        caught_all = caught_all and caught
    with tempfile.TemporaryDirectory() as d:
        tmp = Path(d)
        for name, rel, old, new, kind in MODULE_MUTATIONS:
            mod = _load_mutated(tmp, rel, old, new,
                                "mut_" + name.replace("-", "_"))
            if mod is None:
                print(f"  NOT CAUGHT {name} (anchor gone from {rel})")
                caught_all = False
                continue
            with contextlib.redirect_stdout(io.StringIO()):
                if kind == "schema":
                    passed, total = _agreement_units_toml(parser=mod)
                else:
                    passed, total = _agreement_delta_bounds(checkmod=mod)
            caught = passed < total
            print(f"  {'caught' if caught else 'NOT CAUGHT'} {name} "
                  f"(agreement {passed}/{total})")
            caught_all = caught_all and caught
    n = len(MUTATIONS) + len(JOIN_MUTATIONS) + len(MODULE_MUTATIONS)
    return caught_all, f"{n}/{n} mutations caught" if caught_all \
        else "a guard mutation went uncaught — the layer no longer guards it"


# ------------------------------------------------------------- join

def layer_join(res):
    """Park state's two renderings agree, in both directions.

    The DECISIONS row is the audit record and the units.toml entry is the
    operational spine status and next read (lesson 24: a guard row does not
    keep a key out of the AUTO backlog, only the entry does). Parking is
    governed; every exit was ungoverned, and the writers that exist can write
    one rendering alone. Row 1619 is the incident: one commit wrote the row
    as ``park monster_80134E48`` and the entry as the full path, and a merge
    dropped the entry while the row survived."""
    from tools.fe9 import parkjoin
    from tools.fe9.model import parse

    # The switch has one owner (parkjoin.JOIN_ENFORCED): the merge hook reads
    # the same line, so the two surfaces cannot disagree about enforcement.
    #
    # "Registered" has one owner too (parkjoin.
    # registered_from_configure_text), and this is the check that keeps it
    # one: the derivation both surfaces run must still return exactly the
    # stems the model builds from configure.py's config. A hand-rolled
    # pattern that misses an Object( form drifts here and names the unit
    # instead of reddening a state nobody can clear (finding 2).
    cfg_text = (REPO / "configure.py").open(encoding="utf-8", newline="").read()
    derived = parkjoin.registered_from_configure_text(cfg_text)
    model = frozenset(parse.registered_sources())
    drift = sorted(derived ^ model)
    if drift:
        print(f"  registered derivation drifted from the model: {drift[:8]}")
    # The non-uniform form is what the drift check exists for: configure.py
    # splits one registration across five lines (3152-3156), so a pattern
    # that assumes one line under-counts it.
    nonuniform = "main/Runtime.PPCEABI.H/CPlusLibPPC"
    if nonuniform not in derived:
        print(f"  registered derivation misses a split Object( form: "
              f"{nonuniform}")
    state = parkjoin.snapshot(REPO)
    mismatches = parkjoin.reconcile(state)
    counts = Counter(m.direction for m in mismatches)
    res["join_mismatches"] = len(mismatches)
    res["join_counts"] = dict(counts)
    for m in mismatches:
        print(f"  {m.direction}: {m.reason}")
        print(f"      fix: {m.fix}")
    parks = sum(1 for r in state.rows if r.form != "mark")
    marks = sum(1 for r in state.rows if r.form == "mark")
    parkish = sum(1 for e in state.annotations.values()
                  if e.get("status") in ("parked", "partial"))
    detail = (f"{parks} governed park rows, {marks} markers, "
              f"{parkish} parked/partial entries: "
              f"{len(mismatches)} mismatch(es)"
              + (f" ({', '.join(f'{k} {v}' for k, v in sorted(counts.items()))})"
                 if counts else "")
              + f"; registered {len(derived)} stems (model {len(model)})")
    if drift or nonuniform not in derived:
        return False, detail + "; the registered derivation drifted"
    if not parkjoin.JOIN_ENFORCED:
        # The migration lever: the governed writes that would reconcile the
        # tree, in the order cite applies them. Read-only; cite is the only
        # writer, and no row identity is edited.
        proposals = parkjoin.propose(state)
        for p in proposals:
            print(f"  propose ({p.state}): {p.command()}")
        detail += ("; FINDINGS mode (parkjoin.JOIN_ENFORCED is False) — "
                   "reported, not refused; JOIN_MUTATIONS proves each "
                   "direction can fail")
        return True, detail + f"; {len(proposals)} proposal(s)"
    return not mismatches, detail + ("; ENFORCE" if not mismatches
                                     else "; ENFORCE refused the tree")


# ---------------------------------------------------------- live

def layer_live(res):
    from tools.fe9.model.unit import load as unit_load

    us = unit_load(REPO)
    counts = Counter(u.claim.disposition.name for u in us.units)
    traps = [u.name for u in us.units
             if u.claim.disposition is Disposition.REGISTERED
             and u.claim.toml_status == "parked"]
    res["live_counts"] = dict(counts)
    res["trap_count"] = len(traps)

    problems = []
    claims = [(u.name, r) for u in us.units for r in u.claim.regions]
    # one owner per byte, section-blind (check.py:42-43 semantics) via a
    # sorted sweep — a different method from the pairwise loop
    by_sec = {}
    for name, r in claims:
        by_sec.setdefault(r.section, []).append((r.start, r.end, name))
    for sec, spans in by_sec.items():
        spans.sort()
        max_end = None
        for start, end, name in spans:
            if max_end is not None and start < max_end:
                problems.append(f"I1 live: {name} {sec} overlaps an earlier "
                                f"claim")
                break
            max_end = end if max_end is None else max(max_end, end)

    for u in us.units:
        d = u.claim.disposition.name
        if d == "DEAD" and u.claim.regions:
            problems.append(f"I3 live: DEAD {u.name} carries regions")
        if d == "UNCLAIMABLE" and len(u.claim.regions) != 1:
            problems.append(f"I4 live: UNCLAIMABLE {u.name} has "
                            f"{len(u.claim.regions)} regions")
        if d in ("REGISTERED", "PARKED", "AUTO") and not u.claim.regions:
            problems.append(f"I5 live: {d} {u.name} has no regions")

    # the byte equation over the real code rows (progress.py:105,126-127)
    from tools.fe9 import dol
    from tools.fe9.model.ids import CODE_SECTIONS
    notes = []
    dol_path = None
    for cand in (REPO / "orig/GFEE01/sys/main.dol",
                 REPO / "build/GFEE01/main.dol"):
        if cand.exists():
            dol_path = cand
            break
    if dol_path is None:
        notes.append("no DOL on this tree: the byte equation is vacuous")
    else:
        d = dol.load(dol_path)
        rows = [(s.name, s.addr, s.addr + s.size) for s in d.sections
                if s.size and s.name in CODE_SECTIONS]
        # claimed excludes the UNCLAIMABLE units' own regions: they are a
        # separate denominator term, not claim bytes (the walk already
        # subtracts them from the gaps)
        claimed = sum(u.claim.code_bytes for u in us.units
                      if u.claim.disposition is not Disposition.UNCLAIMABLE)
        unclaimed = sum(g.end - g.start for g in us.unclaimed)
        uncl = sum(u.claim.regions[0].size for u in us.units
                   if u.claim.disposition is Disposition.UNCLAIMABLE
                   and u.claim.regions[0].section in CODE_SECTIONS)
        total = sum(hi - lo for _, lo, hi in rows)
        if claimed + unclaimed + uncl != total:
            problems.append(f"I8 live: claimed {claimed} + unclaimed "
                            f"{unclaimed} + unclaimable {uncl} != {total}")
    if not (REPO / "build/GFEE01/config.json").exists():
        notes.append("no build/GFEE01/config.json: the straddle half of the "
                     "configure gate is vacuous on this tree (cold/dumpless)")

    for p in problems:
        print(f"  RED {p}")
    detail = (f"{len(us.units)} units (reg {counts['REGISTERED']}, "
              f"parked {counts['PARKED']}, dead {counts['DEAD']}, "
              f"unclaimable {counts['UNCLAIMABLE']}, auto {counts['AUTO']}), "
              f"{len(claims)} regions, {len(traps)} C-frontier traps")
    for n in notes:
        detail += f"; {n}"
    return not problems, detail


# ---------------------------------------------------------- traces

def layer_traces(res):
    out = []

    def trace(name, fn):
        try:
            fn()
            out.append((name, True, ""))
        except Exception as e:  # noqa: BLE001 - a trace asserts
            out.append((name, False, f"{type(e).__name__}: {e}"))

    r = Region(".text", 0x10, 0x14)
    r2 = Region(".text", 0x20, 0x24)

    def t1():
        # dead claims no regions, enforced twice (claim.py:44-45 and
        # check.py:580-585 — the second half proven in agreement/validate)
        try:
            Claim(Disposition.DEAD, (r,))
        except ValueError as e:
            assert "dead unit claims no regions" in str(e)
        else:
            raise AssertionError("DEAD with regions accepted")

    def t2():
        # unclaimable exactly one region (claim.py:46-50)
        Claim(Disposition.UNCLAIMABLE, (r,))
        for bad in ((), (r, r2)):
            try:
                Claim(Disposition.UNCLAIMABLE, bad)
            except ValueError as e:
                assert "exactly one region" in str(e)
            else:
                raise AssertionError(f"UNCLAIMABLE {len(bad)} regions accepted")

    def t3():
        # registered-no-split refused at model load (unit.py:94-100) and
        # at configure (check.py:570-574 — proven against the real gate in
        # the agreement layer); here the model guard fires
        st = (None, True, "c", "", True, None, None)  # registered, no split
        cfg = (st,) + initial_cfg()[1:]
        assert any(inv == "I6" for inv, _ in violations(cfg)), \
            "registered-no-split produced no I6"

    def t4():
        # a parked entry must resolve to a claim (check.py:586-590):
        # the model refuses park on a splitless unit
        guards = dict(GUARDS)
        evs = [lbl for _, lbl in successors(initial_cfg(), guards)
               if lbl.startswith("park[")]
        assert not evs, f"park events exist without a claim: {evs}"

    def t5():
        # evidence mandatory, validated by the real parser (parse.py:81-84)
        try:
            _ann('["game/a.c"]\nstatus = "dead"\n')
        except real_parse.ConfigError as e:
            assert "evidence is mandatory" in str(e)
        else:
            raise AssertionError("an entry without evidence loaded")

    def t6():
        # the C-frontier flip is NOT refused by code: the flip event fires
        # even in the trap state (report section 5, item 1). The shortest
        # trap path from closure must not end in a refusal — here we prove
        # the flip composes after the trap forms.
        guards = dict(GUARDS)
        _, _, trap_path = run_closure(guards)
        assert trap_path is not None, "trap unreachable"
        # explicit counterexample: split, register, stale parked, flip
        cfg = initial_cfg()
        path = []
        for want in ("add_split[u0:nat]", "register[u0:c]", "park[u0]",
                     "c_frontier_flip[u0]"):
            matches = [(c, label) for c, label in successors(cfg, guards)
                       if label == want]
            assert matches, f"event {want} unavailable at {path}"
            cfg, label = matches[0]
            path.append(label)
        st = cfg[0]
        assert st[1] and st[2] == "c" and st[3] == "parked", \
            f"counterexample did not end in the trap: {st}"
        res["flip_counterexample"] = tuple(path)

    def t7():
        # a zero-length claim is legal (the live __copy_info.c precedent)
        Claim(Disposition.REGISTERED, (Region(".text", 0x18, 0x18),))

    def t8():
        # partial without documented_diffs is accepted by the real parser
        # and semantically empty (report section 5, item 3)
        got = _ann('["game/a.c"]\nstatus = "partial"\nevidence = "row 2"\n')
        assert got["game/a.c"]["status"] == "partial"

    for name, fn in (
            ("dead-no-regions twice", t1),
            ("unclaimable exactly one region", t2),
            ("registered-no-split fires", t3),
            ("parked resolves to a claim", t4),
            ("evidence citations validated", t5),
            ("C-frontier flip ungoverned (counterexample)", t6),
            ("zero-length claim legal", t7),
            ("diffs-less partial accepted", t8)):
        trace(name, fn)
    good = [n for n, ok, _ in out if ok]
    for n, ok, detail in out:
        if not ok:
            print(f"  RED {n}: {detail}")
    return all(ok for _, ok, _ in out), f"{len(good)}/{len(out)} traces hold"


# ---------------------------------------------------------- findings

def layer_findings(res):
    """Reachable-but-wrong or ungoverned configurations. Findings are
    reported, never weakened: the closure layer's invariants stay as they
    are, and these run as separate demonstrations."""
    lines = []
    ok = True

    # F1 — the C-frontier trap, reachable through ordinary edits, and the
    # .s->.c flip nothing refuses. Two entry paths: a stale parked
    # annotation on a registered claim, and an unpark that forgot the
    # annotation cleanup (register + park leaves the trap).
    #
    # The text is derived from parkjoin.JOIN_ENFORCED rather than written
    # out, so it cannot go stale behind the switch the way it did: F1 used to
    # say "the only signal is display-only" after the join layer started
    # enforcing the registered-trap state (finding 10).
    from tools.fe9 import parkjoin

    enforced = parkjoin.JOIN_ENFORCED
    signal = (
        "status.py:361-363 is display-only, but the state it prints is "
        "enforced elsewhere: parkjoin's registered-trap direction reddens a "
        "units.toml park annotation on a registered key, and with "
        "JOIN_ENFORCED both this checker and the merge hook refuse it unless "
        "a governed `mark coexistence` row attests it"
        if enforced else
        "status.py:361-363 is display-only and parkjoin's registered-trap "
        "direction reports the state without refusing it "
        "(JOIN_ENFORCED is False)")
    _, _, trap_path = run_closure(GUARDS)
    if trap_path is None:
        ok = False
        lines.append("F1 GONE: the trap is no longer reachable — the model "
                     "or the code changed; re-derive")
    else:
        res["f1_path"] = trap_path
        lines.append(f"F1 (report section 5 item 1; DECISIONS row 1067): "
                     f"the C-frontier trap is reachable in "
                     f"{len(trap_path)} ordinary edits: "
                     f"{' -> '.join(trap_path)}. No code refuses the "
                     f".s->.c flip of a registered claim, not even with "
                     f"toml_status parked (claim.py:33-35 is prose; "
                     f"carve coverage filters to .s, check.py:413-415). "
                     f"{signal}. A pick pass that never runs the join can "
                     f"still burn a lane on a walled unit.")

    # F2 — a claim beyond every DOL section row is refused by no
    # transcribed configure guard: the grammar accepts it (proven against
    # the real parser below), no validate rule names claim-vs-row bounds
    # (the 'inside no DOL section row' refusals exist only for
    # unclaimable ranges), and the gap walk's fully-inside filter
    # (unit.py:164) silently drops it, so the byte equation breaks.
    bad = (".text", 0x28, 0x2C)
    guards = dict(GUARDS)
    cfg = initial_cfg()
    cfg, label = next((c, lab) for c, lab in successors(cfg, guards)
                      if lab == "add_split[u0:nat]")
    beyond = list(cfg)
    beyond[0] = ((bad,), False, "", "", True, None, None)
    beyond = tuple(beyond)
    vs = violations(beyond)
    beyond_breaks_equation = any(inv == "I8" for inv, _ in vs)
    grammar_accepts = True
    try:
        got = real_parse.parse_splits_text(
            "Sections:\n\t.text type:code\n"
            "game/a.c:\n\t.text start:0x28 end:0x2C\n")
        grammar_accepts = bool(got)
    except Exception:  # noqa: BLE001
        grammar_accepts = False
    if beyond_breaks_equation and grammar_accepts:
        res["f2"] = True
        lines.append(
            "F2 (new): a split claim outside every real DOL section row "
            "passes every transcribed configure guard — the splits grammar "
            "accepts it (proven against the real parse_splits_text), no "
            "validate rule checks claim-vs-row bounds ('lies inside no DOL "
            "section row' exists only for unclaimable ranges, check.py:"
            "643-649 / unit.py:149-156), and the gap walk's fully-inside "
            "filter (unit.py:164) drops it silently, breaking the "
            "claimed+unclaimed+unclaimable=DOL equation. Caveat: dtk's own "
            "split step may refuse it (dtk outputs are not modeled here; "
            "re-run configure after a splits edit regardless).")
    else:
        ok = False
        lines.append(f"F2 NOT REPRODUCED: equation break="
                     f"{beyond_breaks_equation}, grammar accepts="
                     f"{grammar_accepts} — re-derive")

    # F3 — unparking was ungoverned: nothing required the annotation cleanup
    # or a DECISIONS record, and nothing refused a REGISTERED claim still
    # carrying an annotation; register + stale parked = the trap. Both halves
    # are governed now (finding 10: the text described the pre-enforcement
    # state). Derived from the same switch, so it cannot go stale behind it.
    # (Demonstrated by closure: park then register reaches the trap.)
    exit_half = (
        "cite --unpark is the governed exit: it removes the units.toml "
        "annotation AND appends `unpark <unit>` or writes neither, and it "
        "refuses a key that was never parked"
        if enforced else
        "cite --unpark exists but the join reports rather than refuses "
        "(JOIN_ENFORCED is False)")
    trap_half = (
        "the join's registered-trap direction reddens a REGISTERED claim "
        "that still carries a units.toml annotation unless a governed "
        "`mark coexistence` row attests it, and its fifth direction reddens "
        "an `unpark` row whose annotation is still standing"
        if enforced else
        "the join reports a REGISTERED claim that still carries a "
        "units.toml annotation without refusing it")
    lines.append(
        "F3 (report section 5 item 2): unparking used to be ungoverned — "
        "evidence/reason are validated only when present (parse.py:72-88) "
        "and nothing required the exit to be recorded. Both halves are "
        "governed now: " + exit_half + "; and " + trap_half + ". Neither "
        "refuses the flip itself, so the closure's trap path stays the "
        "counterexample for it.")

    # F4 — partial without documented_diffs passes configure (semantically
    # empty). The real parser accepts it (trace 8); the containment check
    # runs only when diffs exist (check.py:592-610).
    lines.append(
        "F4 (report section 5 item 3): status=partial with no "
        "documented_diffs passes the enum (parse.py:69) and the "
        "containment check skips (check.py:592-610) — a semantically "
        "empty annotation configure cannot refuse. No live instance "
        "found in the extraction; the live layer counts would surface one.")

    # F5 — duplicate or overlapping [unclaimable.X] declarations: the real
    # gate accepts them (proven in the agreement layer's validate cases),
    # and each entry becomes its own UNCLAIMABLE unit (unit.py:124-131),
    # so the per-unit byte sums the surfaces print double-count the range
    # while the gap walk subtracts it once. The model's I8 counts the
    # union, so closure stays green; the break is under the surfaces'
    # per-unit accounting.
    dup = initial_cfg()
    dup0 = list(dup)
    dup0[0] = (None, False, "", "", True, None, (".init", 0x00, 0x04))
    dup0[1] = (None, False, "", "", True, None, (".init", 0x00, 0x04))
    dup = tuple(dup0)
    summed = sum(st[6][2] - st[6][1] for st in dup if st[6] is not None)
    unioned = uncl_union_bytes(dup)
    if summed != unioned:
        res["f5"] = True
        lines.append(
            "F5 (new): duplicate or overlapping [unclaimable.X] "
            "declarations are accepted by the real configure gate "
            "(validate case above) and load as two UNCLAIMABLE units "
            "(unit.py:124-131), so per-unit byte sums double-count the "
            f"range: summed {summed}B vs union {unioned}B for the same "
            "4-byte declaration. The denominators progress.py prints "
            "drift by the overlap. No check.py rule refuses "
            "unclaimable-vs-unclaimable overlap (check.py:634-642 only "
            "tests claims).")
    else:
        ok = False
        lines.append("F5 NOT REPRODUCED: summed == unioned — re-derive")

    for line in lines:
        print(f"  {line}")
    return ok, f"{len(lines)} findings reported (findings never fail the run alone)"


# ---------------------------------------------------------- anchors

ANCHORS = (
    ("tools/fe9/model/claim.py", 'raise ValueError("a dead unit claims no regions")'),
    ("tools/fe9/model/claim.py", "an unclaimable range is exactly one region"),
    ("tools/fe9/model/claim.py", "needs a claim region"),
    ("tools/fe9/model/claim.py", "the C-frontier"),
    ("tools/fe9/model/parse.py", '_STATUSES = frozenset(("partial", "parked", "dead"))'),
    ("tools/fe9/model/parse.py", "evidence is mandatory"),
    ("tools/fe9/model/parse.py", "a parked entry needs a reason"),
    ("tools/fe9/model/parse.py", "reversed range"),
    ("tools/fe9/model/parse.py", "duplicate unit header"),
    ("tools/fe9/model/parse.py", "region row outside a unit header"),
    ("tools/fe9/model/parse.py", "not a tab"),
    ("tools/fe9/model/parse.py", "is not '<section> 0xSTART-0xEND'"),
    ("tools/fe9/model/parse.py", '_WALL_KEYS = frozenset(("class", "detail", "rows"))'),
    ("tools/fe9/model/parse.py", '_ATTEMPT_KEYS = frozenset(("variant", "verdict", "row"))'),
    ("tools/fe9/model/parse.py", "has unknown key(s)"),
    ("tools/fe9/model/parse.py", "{field}.{name} must be {typ.__name__}"),
    ("tools/fe9/model/parse.py", "must be a nonempty list of"),
    ("tools/fe9/model/parse.py", "attempt.verdict"),
    ("tools/fe9/model/unit.py", "registers object(s) with no split claim"),
    ("tools/fe9/model/unit.py", "lies inside no DOL section row"),
    ("tools/fe9/model/unit.py", "Code rows only"),
    ("tools/fe9/check.py", "def _overlaps"),
    ("tools/fe9/check.py", "overlapping claimed regions"),
    ("tools/fe9/check.py", "partially straddles auto region"),
    ("tools/fe9/check.py", "has no split region in splits.txt"),
    ("tools/fe9/check.py", "resolves to a split/"),
    ("tools/fe9/check.py", "resolves to nothing"),
    ("tools/fe9/check.py", "documented_diffs offset"),
    ("tools/fe9/check.py", "MAX_DOCUMENTED_DIFFS_PER_UNIT = 8"),
    ("tools/fe9/check.py", "MAX_DOCUMENTED_DIFFS_TOTAL = 16"),
    ("tools/fe9/check.py", "per-unit bound is"),
    ("tools/fe9/check.py", "global bound is"),
    ("tools/fe9/check.py", "inside no DOL section row"),
    ("tools/fe9/slice.py", "blocks do not tile"),
    ("tools/fe9/slice.py", "must exactly match one "),
    ("tools/fe9/slice.py", "rename the claim "),
    ("tools/fe9/slice.py", "outside its claim"),
    ("tools/fe9/slice.py", "references with no symbols.txt row"),
    ("tools/fe9/slice.py", "expected one "),
    ("tools/fe9/status.py", "units.toml status: "),
)


def layer_anchors(res):
    missing = []
    for rel, needle in ANCHORS:
        text = (REPO / rel).open(errors="replace", encoding="utf-8", newline="").read()
        if needle not in text:
            missing.append(f"{rel}: {needle!r}")
    for m in missing:
        print(f"  DEAD ANCHOR {m}")
    n = len(ANCHORS)
    return not missing, f"{n - len(missing)}/{n} source anchors present"


# ------------------------------------------------------------- main

def main(argv=None):
    ap = argparse.ArgumentParser(
        description="Claim-lifecycle formal check (stdlib-only)")
    ap.add_argument("--only", nargs="*", choices=LAYERS, default=None,
                    help="run only these layers")
    args = ap.parse_args(argv)
    wanted = set(args.only) if args.only else set(LAYERS)
    t0 = time.perf_counter()
    res = {}
    results = {}
    order = [layer for layer in LAYERS if layer in wanted]
    for layer in order:
        fn = {"closure": layer_closure, "agreement": layer_agreement,
              "mutations": layer_mutations, "live": layer_live,
              "join": layer_join, "traces": layer_traces,
              "findings": layer_findings, "anchors": layer_anchors}[layer]
        print(f"layer {layer}:")
        results[layer] = fn(res)
    print()
    for layer in order:
        ok, detail = results[layer]
        print(f"{layer:10s} {'GREEN' if ok else 'RED'}: {detail}")
    # findings are reported even on a green run; they fail nothing unless
    # their own demonstration no longer reproduces
    dt = time.perf_counter() - t0
    all_ok = all(ok for layer, (ok, _) in results.items() if layer != "findings")
    print(f"\nverdict: {'GREEN' if all_ok else 'RED'} in {dt:.2f}s "
          f"(bounds: {len(UNITS)} units, depth {DEPTH}, "
          f"{res.get('closure_states', '?')} closure states, "
          f"{len(ROWS)} model DOL rows, {len(AUTOS)} auto fragments)")
    return 0 if all_ok else 1


if __name__ == "__main__":
    sys.exit(main())
