#!/usr/bin/env python3
"""Bounded-exhaustive verification of the seal-pin state machine: the
lifecycle of config/GFEE01/build.sha1 across the seal, the ninja CHECK
edge, the commit-hook pin lanes, configure's checkfile check, and the
Seal verdict model.

The promise (.audit/fsm/seal-pin.md, DECISIONS rows
84/1054-1055): only the seal writes the pin and only after a fresh
dol_check --relink PASS; no pin state can produce a green CHECK unless
the built DOL exists and the identity half -- which reads no pin --
agrees with orig through documented_diffs; no commit moves the pin
without a pass verdict, an added DECISIONS row naming the staged value,
and a run-stamped .verify/ record binding that value.

Independent spec per layer, never the code's own comparison style: a
one-regex grammar from the extraction report, a payload table for Seal,
a predicate spec for each CHECK half, and a judge spec for the hook.
Where the real code is cheaply loadable (model/parse.py, model/verdict.py,
check.py's checkfile errors, commits.py's slot regexes, check_gate.py's
fix text) it is imported and compared directly; the hook judge and the
CHECK halves are transcriptions cited by file:line (running them for
real needs git and ninja).

Layers (run names):

  grammar    every checkfile text in the bounded corpus (sha shape x
             separator x target x wrapper) through the spec regex, the
             model transcription of parse.py:396-446, and the real
             parser; dead-value classification against real
             check.checkfile_text_errors
  payload    real verdict.Seal constructor over every state x payload
             combo, and real verdict.seal_of vs the model over temp
             roots (pin class x DOL presence)
  machine    the state machine (pin x DOL x image x documented_diffs x
             relink x ok): pure-half sweeps over the full product,
             temporal invariants over the reachable set, the seal
             audit, and the known-finding exhibits
  judge      every commit context (staged pin class x verdict x record
             x naming row) through the hook transcription and the
             spec; the real slot/marker corpus from commits.py
  configure  real check.build_sha1_check vs the model over temp roots
             (absent, malformed, dead, live; reads no DOL bytes)
  traces     documented behaviors replayed as assertions, on real code
             where cheap (slots, fix text, truncated-pin refusal)
  live       the real tree: pin parses and is not dead, real seal_of
             matches the model, real CHECK halves green, preflight ok
  mutations  every guarded rule broken -- four real-source edits loaded
             in memory, nine model guard flips -- the matching layer
             MUST flag each one

Bounds are printed with every count: a pass is exhaustive to that count
and no further. Reads the tree; writes nothing outside temp dirs.

Usage: python3 .claude/skills/seal-pin/scripts/seal_pin_check.py [--only LAYER ...]
"""
import argparse
import contextlib
import hashlib
import importlib.util
import itertools
import os
import re
import sys
import tempfile
from pathlib import Path

REPO = Path(__file__).resolve().parents[4]
sys.path.insert(0, str(REPO))

from tools.fe9 import check as check_mod  # noqa: E402
from tools.fe9 import check_gate, commits, worktree  # noqa: E402
from tools.fe9.model import parse as parse_mod  # noqa: E402
from tools.fe9.model import verdict as verdict_mod  # noqa: E402

LAYERS = ("grammar", "payload", "machine", "judge", "configure",
          "traces", "live", "mutations")

TARGET = "build/GFEE01/main.dol"  # parse.py:368
ZEROS = "0" * 40  # check.py:138
DUMP_SHA = worktree.DUMP_SHA  # the class-L dead value (DECISIONS row 84)


@contextlib.contextmanager
def _cwd(path):
    old = os.getcwd()
    os.chdir(path)
    try:
        yield
    finally:
        os.chdir(old)


def sha1_bytes(data: bytes) -> str:
    return hashlib.sha1(data).hexdigest()


# ---------------------------------------------------------------- spec
# The spec side of each layer, written from the extraction report, not
# from the code's control flow.

_SPEC_LINE = re.compile(r"([0-9a-f]{40})  (build/GFEE01/main\.dol)")


def spec_grammar(text):
    """Report section 1: exactly one non-comment line, a 40-lowercase-hex
    sha, exactly two spaces, then build/GFEE01/main.dol."""
    claims = [line.strip() for line in text.splitlines()
              if line.strip() and not line.strip().startswith("#")]
    if len(claims) != 1:
        return ("refused", None)
    m = _SPEC_LINE.fullmatch(claims[0])
    return ("ok", m.group(1)) if m else ("refused", None)


def spec_pin_half(pin, dol):
    """check_gate.py:60-73 as a predicate: the pin half is green exactly
    when the checkfile parses, the target exists, and its sha equals the
    pin's (a dead or drifted sha fails the compare; a malformed checkfile
    is its own refusal, never a compare)."""
    return pin == "LIVE_A" and dol == "PRESENT"


def spec_identity(dol, img, docs):
    """check_gate.py:76-107 as a predicate: green exactly when the built
    DOL is absent (vacuous, check_gate.py:83-85), or the loaded image is
    orig's, or an unbounded documented_diffs set absorbs every diff --
    the known finding, modeled as a free input, not defended."""
    if dol == "ABSENT":
        return True
    return img == "SAME" or docs == "FREE"


def spec_payload(state, build, dol):
    """verdict.py:40-52 as a table: UNKNOWN carries at most one sha;
    MATCH/DRIFTED carry both, and equality is exactly MATCH."""
    if state == "UNKNOWN":
        return not (build and dol)
    return bool(build) and bool(dol) and ((build == dol) == (state == "MATCH"))


def spec_judge(staged, kind, record, row):
    """commits.py:840-879 as a predicate: a pin move is accepted exactly
    when the staged text parses and is not dead, the verdict is pass, an
    added DECISIONS row names the staged value, and a run-stamped record
    with a PASS marker and a positional slot naming the staged value
    postdates the replaced pin. Wip never moves it; latest.txt never
    binds; a marker without a slot never binds; a stale record never
    binds."""
    if staged in ("DELETE", "MALFORMED", "DEAD"):
        return False
    return kind == "PASS" and row == "ADDED" and record == "BIND_FRESH"


# ---------------------------------------------------------------- model
# Transcriptions of the code, each citing its lines. These are the
# machine the enumeration layers run; the mutations layer flips their
# guards and the spec-side sweeps must flag every flip.

_LINE_RE = re.compile(r"^(\S+)([ \t]+)(\S+)$")  # parse.py:371
_SHA_RE = re.compile(r"[0-9a-f]{40}")  # parse.py:369
_HEX_RE = re.compile(r"[0-9A-Fa-f]{40}")  # parse.py:370


def model_grammar(text):
    """Transcription of parse_checkfile_text (parse.py:396-446): strip
    each line, skip blanks and # comments, refuse a second claim line,
    then shape, separator, case, and target checks in the code's order."""
    claim = None
    for i, raw in enumerate(text.splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        if claim is not None:
            return ("refused", None)  # parse.py:409-413 second line
        claim = (i, line)
    if claim is None:
        return ("refused", None)  # parse.py:415-419 no line
    m = _LINE_RE.match(claim[1])
    if not m:
        return ("refused", None)  # parse.py:421-425 shape
    sha, sep, path = m.groups()
    if sep != "  ":
        return ("refused", None)  # parse.py:427-430 separator
    if _HEX_RE.fullmatch(sha) and sha != sha.lower():
        return ("refused", None)  # parse.py:431-435 lowercase
    if not _SHA_RE.fullmatch(sha):
        return ("refused", None)  # parse.py:436-440 sha shape
    if path != TARGET:
        return ("refused", None)  # parse.py:441-445 target
    return ("ok", sha)


DEAD_BASE = (ZEROS, DUMP_SHA)  # check.py:159-172; commits.py:373-399


def model_dead(sha, extra=()):
    """Dead values: 40 zeros always, plus the class-L dump sha and any
    config.yml hash row (check.py:164-172, commits.py:373-399)."""
    return sha == ZEROS or sha in extra


def model_pin_half(pin, dol, mut):
    """Transcription of check_gate.check (check_gate.py:60-73) plus
    main()'s absent-checkfile guard (:118-119). Pin classes: ABSENT,
    MALFORMED (fails the grammar), DEAD (parses, dead sha), LIVE_A (live,
    equals the built DOL's sha), LIVE_B (live, differs or no DOL)."""
    if mut.get("pin_half_malformed_green") and pin == "MALFORMED":
        return True
    if pin in ("ABSENT", "MALFORMED"):
        return False
    if dol == "ABSENT":
        return False  # :68-69 target missing
    return pin == "LIVE_A"  # :70-72 sha compare


def model_identity(dol, img, docs, pin, mut):
    """Transcription of check_gate.identity (check_gate.py:76-107). The
    pin argument exists only so the identity-reads-pin mutation can wire
    it in; the base model never reads it."""
    if mut.get("identity_reads_pin") and pin == "LIVE_A" and dol == "PRESENT":
        return True
    if dol == "ABSENT":
        return True  # :83-85 vacuous without a build DOL
    if img == "SAME":
        return True  # identical_through_image
    return docs == "FREE"  # unbounded documented_diffs absorbs any diff


STAGED = ("DELETE", "MALFORMED", "DEAD", "LIVE_A", "LIVE_B")
KINDS = ("NONE", "WIP", "PASS")
RECORDS = ("NONE", "LATEST", "MARKER_NOSLOT", "BIND_FRESH", "BIND_STALE")
ROWS = ("NONE", "ADDED")


def model_judge(staged, kind, record, row, mut):
    """Transcription of the hook pin lanes (commits.py:840-879, judged
    in the code's order: verdict parse :822-837, delete :847-855,
    malformed/dead staged :856-861, wip before the naming lane :864-871,
    naming row :872-875, binding record :876-879)."""
    if staged == "DELETE":
        return False, "deleted"
    if staged == "MALFORMED":
        return False, "staged-malformed"
    if staged == "DEAD" and not mut.get("dead_dropped"):
        return False, "staged-dead"
    if kind == "NONE":
        return False, "no-verdict"
    if kind == "WIP" and not mut.get("wip_moves_pin"):
        return False, "wip"
    if row != "ADDED" and not mut.get("no_row_needed"):
        return False, "no-naming-row"
    if record == "NONE":
        return False, "no-record"
    if record == "LATEST" and not mut.get("latest_binds"):
        return False, "latest"
    if record == "MARKER_NOSLOT" and not mut.get("marker_slot_binds"):
        return False, "marker-no-slot"
    if record == "BIND_STALE" and not mut.get("stale_binds"):
        return False, "stale"
    return True, "accepted"


# ----------------------------------------------------- grammar layer

_SHA_SHAPES = ("a" * 40, "A" * 40, ZEROS, "a" * 39, "a" * 41,
               "a" * 20 + "A" * 20, "z" * 40, DUMP_SHA)
_SEPS = ("  ", " ", "\t", "   ", "")
_TARGETS = (TARGET, "orig/GFEE01/sys/main.dol", "")
_WRAPPERS = (
    ("bare", lambda s: s),
    ("comment-before", lambda s: "# c\n" + s),
    ("comment-after", lambda s: s + "\n# c\n"),
    ("blank-around", lambda s: "\n\n" + s + "\n\n"),
    ("two-claims", lambda s: s + "\n" + s.replace(_SHA_SHAPES[0],
                                                  _SHA_SHAPES[1], 1)),
    ("comments-only", lambda s: "# a\n\n# b\n"),
    ("empty", lambda s: ""),
)


def build_corpus():
    texts = set()
    for sha, sep, tgt in itertools.product(_SHA_SHAPES, _SEPS, _TARGETS):
        line = sha + sep + tgt
        for _, wrap in _WRAPPERS:
            texts.add(wrap(line))
    return sorted(texts)


def real_grammar(pm, text):
    try:
        claim = pm.parse_checkfile_text(text, "corpus")
        return ("ok", str(claim.sha))
    except pm.CheckfileError:
        return ("refused", None)
    except Exception as e:  # a wrong exception kind is a finding
        return ("UNEXPECTED", f"{type(e).__name__}: {e}")


def grammar_sweep(report, real_parse=None, real_errors=None,
                  check_fix=True, dead=(DUMP_SHA, "c" * 40)):
    """Spec == model == real parser on every corpus text; on grammar-ok
    texts the dead-value class matches real checkfile_text_errors; on
    real refusals the message carries its named fix (parse.py messages
    all end in a 'fix:' line)."""
    real_parse = real_parse or parse_mod
    n = ok_n = 0
    for text in build_corpus():
        n += 1
        want = spec_grammar(text)
        got_m = model_grammar(text)
        if want != got_m:
            report.append(f"spec/model disagree on {text!r}: "
                          f"spec {want} model {got_m}")
        got_r = real_grammar(real_parse, text)
        if want != got_r:
            report.append(f"spec/real disagree on {text!r}: "
                          f"spec {want} real {got_r}")
        if want[0] != "ok":
            if check_fix and got_r[0] == "refused":
                try:
                    real_parse.parse_checkfile_text(text, "corpus")
                except real_parse.CheckfileError as e:
                    if "fix:" not in str(e):
                        report.append(f"real refusal lacks its named fix: "
                                      f"{text!r}: {e}")
            continue
        ok_n += 1
        sha = want[1]
        want_dead = model_dead(sha, dead)
        if real_errors is not None:
            got_dead = bool(real_errors(text, dead))
            if want_dead != got_dead:
                report.append(f"dead class disagrees on {sha}: "
                              f"model {want_dead} real {got_dead}")
    return (f"{n} checkfile texts (8 sha shapes x 5 separators x 3 targets "
            f"x 7 wrappers, deduped), {ok_n} grammar-valid: spec == model "
            f"== tools/fe9/model/parse.py, dead classes == "
            f"check.checkfile_text_errors")


# ----------------------------------------------------- payload layer

_PAYLOAD_SHAS = (None, "a" * 40, "b" * 40)


def payload_sweep(report, vmod=None, dol_bytes=b"DOL-BYTES-A"):
    """Real verdict.Seal constructor over every state x payload combo
    (verdict.py:34-52), and real seal_of vs the model over temp roots
    for every pin class x DOL presence (verdict.py:61-77)."""
    vmod = vmod or verdict_mod
    n = 0
    for state, build, dol in itertools.product(
            ("MATCH", "DRIFTED", "UNKNOWN"), _PAYLOAD_SHAS, _PAYLOAD_SHAS):
        n += 1
        want = spec_payload(state, build, dol)
        try:
            vmod.Seal(vmod.SealState[state], build, dol)
            got = True
        except ValueError:
            got = False
        except Exception as e:
            report.append(f"Seal({state}, {build}, {dol}) raised "
                          f"{type(e).__name__}: {e}")
            continue
        if want != got:
            report.append(f"Seal({state}, {build}, {dol}): spec says "
                          f"{'legal' if want else 'illegal'}, code says "
                          f"{'legal' if got else 'illegal'}")
    dol_sha = sha1_bytes(dol_bytes)
    other = sha1_bytes(b"DOL-BYTES-B")
    cases = (
        ("absent", None), ("malformed", f"{'a' * 39}  {TARGET}\n"),
        ("zeros", f"{ZEROS}  {TARGET}\n"), ("live-match", f"{dol_sha}  {TARGET}\n"),
        ("live-drift", f"{other}  {TARGET}\n"))
    roots = 0
    for pin_label, pin_text in cases:
        for dol_present in (False, True):
            roots += 1
            n += 1
            with tempfile.TemporaryDirectory() as d:
                root = Path(d)
                if pin_text is not None:
                    (root / "config/GFEE01").mkdir(parents=True)
                    (root / "config/GFEE01/build.sha1").write_text(pin_text, encoding="utf-8", newline="")
                if dol_present:
                    (root / "build/GFEE01").mkdir(parents=True)
                    (root / "build/GFEE01/main.dol").write_bytes(dol_bytes)
                seal = vmod.seal_of(root)
            want_build = None
            if pin_text is not None:
                g = model_grammar(pin_text)
                want_build = g[1] if g[0] == "ok" else None
            want_dol = dol_sha if dol_present else None
            if want_dol is None or want_build is None:
                want_state = "UNKNOWN"
            else:
                want_state = "MATCH" if want_build == want_dol else "DRIFTED"
            if (seal.state.name != want_state
                    or str(seal.build_sha1 or "") != (want_build or "")
                    or str(seal.dol_sha1 or "") != (want_dol or "")):
                report.append(
                    f"seal_of({pin_label}, dol={'present' if dol_present else 'absent'}): "
                    f"model ({want_state}, {want_build}, {want_dol}) vs real "
                    f"({seal.state.name}, {seal.build_sha1}, {seal.dol_sha1})")
    return (f"{n} checks: 27 Seal constructor combos (3 states x 3x3 "
            f"payloads) + {roots} seal_of temp roots (5 pin classes x 2 "
            f"DOL states)")


# ----------------------------------------------------- machine layer

PINS = ("ABSENT", "MALFORMED", "DEAD", "LIVE_A", "LIVE_B")
DOLS = ("ABSENT", "PRESENT")
IMGS = ("SAME", "DIFF")
DOCS = ("NONE", "FREE")
RELS = ("NO", "YES")
OKS = ("NO", "YES")


def init_states():
    # Fresh tree (pin absent, nothing built); documented_diffs is an
    # environment input the author controls, so both worlds seed.
    return {("ABSENT", "ABSENT", "SAME", docs, "NO", "NO")
            for docs in DOCS}


def transitions(st, mut):
    """The transition relation. Returns (label, writes_pin, successors).
    Pin writers: seal (seal.py:94), the environment hand-edit/crash
    actor (verdict.py:69-73, seal.py:88-90), and the hook-accepted
    commit move (commits.py:847-879). The CHECK edge, configure, and
    dol_check never write the pin."""
    pin, dol, img, docs, rel, ok = st
    out = []
    # dol_check --relink PASS (dol_check.py:204-246): the rebuilt DOL may
    # equal or differ from a pinned one.
    pin_next = ("LIVE_B",) if pin == "LIVE_A" else (pin,)
    out.append(("relink-pass", False,
                {(p, "PRESENT", "SAME", docs, "YES", "NO") for p in pin_next}))
    # ninja link (project.py:1346-1358): link outputs change, the image
    # is free, CHECK re-runs, and a fresh relink verdict no longer
    # describes the new DOL.
    out.append(("link", False,
                {(p, "PRESENT", i, docs, "NO", "NO")
                 for p in pin_next for i in IMGS}))
    # seal (seal.py:44-122): refuses without a build DOL (:47-50) and
    # requires a fresh relink PASS (:55-60); writes the grammar-validated
    # current DOL's sha (:73-94), which is never a dead value (the
    # linker emits the loaded image; the disc tail is not linker output,
    # dol.py:71-73, dol_check.py:118-123).
    if dol == "PRESENT" and (rel == "YES" or mut.get("seal_without_relink")):
        out.append(("seal", True, {("LIVE_A", "PRESENT", img, docs, rel, "NO")}))
    # environment: a hand edit or a crash mid-write_text (the pin write
    # is not atomic, seal.py:94) can leave any pin class, including the
    # deleted pin; every CHECK-edge input change invalidates the marker.
    out.append(("hand-edit", True,
                {(p, dol, img, docs, rel, "NO") for p in PINS}))
    # a commit whose judge accepts applies its staged pin (the pin move
    # is judged before the wip/pass split, commits.py:840-879).
    for staged, kind, record, row in itertools.product(
            STAGED, KINDS, RECORDS, ROWS):
        acc, _ = model_judge(staged, kind, record, row, mut)
        if acc:
            out.append(("commit-accept", True,
                        {(staged, dol, img, docs, rel, "NO")}))
    # ninja CHECK edge (check_gate.py:110-136): the ok marker is touched
    # only when both halves pass (:133-135).
    green = (model_pin_half(pin, dol, mut)
             and model_identity(dol, img, docs, pin, mut))
    out.append(("check-edge", False, {(pin, dol, img, docs, rel,
                                       "YES" if green else "NO")}))
    return out


def reach(mut):
    seen = set(init_states())
    frontier = list(seen)
    seal_apps = []
    while frontier:
        st = frontier.pop()
        for label, _, succs in transitions(st, mut):
            if label == "seal":
                seal_apps.append(st)
            for s2 in succs:
                if s2 not in seen:
                    seen.add(s2)
                    frontier.append(s2)
    return seen, seal_apps


def machine_sweeps(mut, report, require_exhibits=True):
    """Pure-half sweeps over the full product, temporal invariants over
    the reachable set, the seal audit, and (base only) the known-finding
    exhibits. Temporal invariants are decided by the SPEC predicates so
    a mutated model cannot hide behind itself."""
    bad = 0
    for pin, dol in itertools.product(PINS, DOLS):
        if model_pin_half(pin, dol, mut) != spec_pin_half(pin, dol):
            bad += 1
            report.append(f"pin half disagrees on ({pin}, {dol})")
    for dol, img, docs in itertools.product(DOLS, IMGS, DOCS):
        vals = {model_identity(dol, img, docs, pin, mut) for pin in PINS}
        if len(vals) != 1:
            bad += 1
            report.append(f"identity reads the pin on ({dol}, {img}, {docs})")
        elif model_identity(dol, img, docs, "ABSENT", mut) != spec_identity(dol, img, docs):
            bad += 1
            report.append(f"identity disagrees on ({dol}, {img}, {docs})")
    seen, seal_apps = reach(mut)
    for st in sorted(seen):
        pin, dol, img, docs, rel, ok = st
        halves = spec_pin_half(pin, dol) and spec_identity(dol, img, docs)
        if ok == "YES" and not halves:
            bad += 1
            report.append(f"ok marker touched on a red edge: {st}")
        if ok == "YES" and dol == "ABSENT":
            bad += 1
            report.append(f"CHECK green with no build DOL: {st}")
        if ok == "YES" and pin != "LIVE_A":
            bad += 1
            report.append(f"CHECK green with pin {pin}: {st}")
    for src in seal_apps:
        if src[1] != "PRESENT" or src[4] != "YES":
            bad += 1
            report.append(f"seal fired without build DOL + fresh relink "
                          f"PASS from {src}")
    if require_exhibits:
        finding2 = any(s[0] == "LIVE_A" and s[1] == "PRESENT"
                       and s[2] == "DIFF" and s[3] == "FREE" and s[5] == "YES"
                       for s in seen)
        finding3 = any(s[0] == "LIVE_B" and s[1] == "PRESENT" and s[5] == "NO"
                       for s in seen)
        if not finding2:
            bad += 1
            report.append("finding 2 not exhibited: no reachable state with "
                          "a matching pin, differing image, unbounded "
                          "documented_diffs, and a green CHECK")
        if not finding3:
            bad += 1
            report.append("finding 3 not exhibited: no reachable state with "
                          "a committed pin no current DOL has")
    return (f"{len(PINS) * len(DOLS) * len(IMGS) * len(DOCS) * len(RELS) * len(OKS)}"
            f"-state product (5 pin x 2 dol x 2 img x 2 docs x 2 relink x 2 ok), "
            f"{len(seen)} reachable from 2 seeds, {len(seal_apps)} seal "
            f"applications audited, pin half 10/10 pairs, identity constant "
            f"across pins on 8 (dol, img, docs) tuples"
            + (", findings 2 and 3 exhibited" if require_exhibits else ""))


# ----------------------------------------------------- judge layer

def slot_corpus(cmod, report, expect_failure=False):
    """The real slot rules (commits.py:320-336): a record binds only a
    sha in a positional slot -- dol_check's `build sha1 <sha>` (never the
    `orig sha1` token beside it) or seal's `<old> -> <new>` right side."""
    build, orig = "a" * 40, "b" * 40
    dolcheck = (f"PASS: relinked DOL is byte-identical to the original "
                f"loaded image (0 differing bytes of 0x1234; build sha1 "
                f"{build}, orig sha1 {orig}; the two sha1s differ)")
    seal_rec = f"seal 2026-11-09\nrelink PASS: PASS: ...\n{build} -> {orig}\n"
    orig_only = f"PASS line with orig sha1 {orig} and no build slot"
    # The documented-diffs PASS variant (dol_check.py:139-152) carries a
    # marker but no build sha1 slot, so it cannot bind on its own
    # (commits.py:331-333); same for a gate verdict line.
    docsonly = ("PASS: only the 3 documented bytes differ of 0x1234 "
                "loaded bytes (config/GFEE01/units.toml documented_diffs)")
    gate_rec = "VERDICT: PASS (evidence .verify/gate-20261109/)"
    checks = (
        ("dol_check PASS binds the build slot", cmod._record_names(dolcheck, build), True),
        ("dol_check PASS never binds the orig token", cmod._record_names(dolcheck, orig), False),
        ("seal record binds the right side", cmod._record_names(seal_rec, orig), True),
        ("seal record never binds the replaced value", cmod._record_names(seal_rec, build), False),
        ("an orig-only record binds nothing", cmod._record_names(orig_only, orig), False),
        ("a documented-bytes PASS binds nothing (marker, no slot)",
         cmod._record_names(docsonly, build), False),
        ("a gate verdict line binds nothing", cmod._record_names(gate_rec, build), False),
    )
    for label, got, want in checks:
        if got != want:
            report.append(f"slot corpus: {label}: got {got}")
    for marker in commits._EVIDENCE_MARKERS:
        if not any(marker in rec for rec in (dolcheck, seal_rec, docsonly,
                                             gate_rec)):
            report.append(f"PASS marker {marker!r} matches no corpus record")
    if expect_failure and not report:
        report.append("expected the mutated slot rules to fail the corpus")
    return len(checks) + len(commits._EVIDENCE_MARKERS)


def judge_sweep(mut, report, with_real=True):
    """Spec == hook transcription over every commit context, evaluated
    from both a build-capable and a build-less machine (the lanes are
    pure git and text, commits.py:840-846 -- the model takes no durable
    state, which is that independence made structural)."""
    n = 0
    for staged, kind, record, row in itertools.product(
            STAGED, KINDS, RECORDS, ROWS):
        n += 1
        want = spec_judge(staged, kind, record, row)
        got, _ = model_judge(staged, kind, record, row, mut)
        if want != got:
            report.append(f"judge disagrees on ({staged}, {kind}, "
                          f"{record}, {row}): spec "
                          f"{'accept' if want else 'refuse'}, model "
                          f"{'accept' if got else 'refuse'}")
    stat = (f"{n} commit contexts (5 staged pin classes x 3 verdicts x 5 "
            f"record states x 2 naming-row states), machine-independent")
    if with_real:
        stat += f", {slot_corpus(commits, report)} slot/marker corpus checks"
    return stat


# ----------------------------------------------------- configure layer

_CFG = ("object_base: orig/GFEE01\n"
        "object: sys/main.dol\n"
        f"hash: {DUMP_SHA}\n"
        "symbols: config/GFEE01/symbols.txt\n"
        "splits: config/GFEE01/splits.txt\n"
        "mw_comment_version: 11\n")


def model_configure(pin_exists, text, dead):
    """Transcription of build_sha1_check (check.py:176-195) via
    checkfile_text_errors (:141-173). Deliberately negative: it reads no
    DOL bytes, so a never-built live-looking sha passes."""
    if not pin_exists:
        return "missing"
    g = model_grammar(text or "")
    if g[0] != "ok":
        return "grammar"
    if g[1] == ZEROS:
        return "zeros"
    if g[1] in dead:
        return "dead"
    return "none"


def classify_configure(errors):
    if not errors:
        return "none"
    first = errors[0]
    if "missing" in first:
        return "missing"
    if "40 zeros" in first:
        return "zeros"
    if "original DOL file's" in first:
        return "dead"
    return "grammar"


def configure_sweep(report):
    """Real check.build_sha1_check vs the model over temp roots, all
    with no build/ directory: the check must pass a live-looking sha
    without any DOL to compare against (check.py:147-152)."""
    live = "e" * 40
    cases = (
        ("absent pin", False, None, True),
        ("malformed pin", True, f"{'a' * 39}  {TARGET}\n", True),
        ("zeros pin", True, f"{ZEROS}  {TARGET}\n", True),
        ("dump-sha pin + config.yml row", True, f"{DUMP_SHA}  {TARGET}\n", True),
        ("live pin + config.yml row", True, f"{live}  {TARGET}\n", True),
        ("dump-sha pin, no config.yml", True, f"{DUMP_SHA}  {TARGET}\n", False),
        ("live pin, no config.yml", True, f"{live}  {TARGET}\n", False),
    )
    n = 0
    for label, pin_exists, text, with_yml in cases:
        n += 1
        with tempfile.TemporaryDirectory() as d:
            root = Path(d)
            (root / "config/GFEE01").mkdir(parents=True)
            if with_yml:
                (root / "config/GFEE01/config.yml").write_text(_CFG, encoding="utf-8", newline="")
            if pin_exists:
                (root / "config/GFEE01/build.sha1").write_text(text, encoding="utf-8", newline="")
            dead = (DUMP_SHA,) if with_yml else ()
            want = model_configure(pin_exists, text, dead)
            got = classify_configure(check_mod.build_sha1_check(root))
        if want != got:
            report.append(f"configure disagrees on {label}: model {want}, "
                          f"real {got}")
    return (f"{n} temp roots (absent/malformed/zeros/dump-sha/live pin x "
            f"with/without the config.yml dead row), no build DOL in any: "
            f"model == check.build_sha1_check")


# ----------------------------------------------------- traces layer

def fix_text_check(gmod, report):
    """check_gate.py:45-53 and DECISIONS row 84: the identity fix never
    advises re-seal (that advice is how class L became permanent red);
    the pin-half fix does name re-seal, after a relink PASS."""
    ident = gmod.IDENTITY_FIX
    if "re-seal" in ident:
        report.append("IDENTITY_FIX advises re-seal (check_gate.py:48-53)")
    if "worktree provision --dol" not in ident:
        report.append("IDENTITY_FIX no longer names worktree provision --dol")
    named = gmod.NAMED_FIX
    if "re-seal" not in named or "--relink" not in named:
        report.append("NAMED_FIX lost its relink-then-re-seal fix "
                      "(check_gate.py:45-47)")
    return 3


def run_traces(report):
    """Ten documented behaviors replayed as assertions, on real code
    where the real code is cheaply loadable."""
    n = 0
    # T1 (report section 2, rows 1054-1055): wip can never move the pin,
    # whatever the record or naming row says.
    for staged, record, row in itertools.product(STAGED, RECORDS, ROWS):
        acc, why = model_judge(staged, "WIP", record, row, {})
        n += 1
        if acc:
            report.append(f"wip moved the pin ({staged}, {record}, {row})")
    # T2 (verdict.py:40-52): UNKNOWN never carries both sha1s; exactly
    # one is intended; MATCH/DRIFTED need both and equality is MATCH.
    seal_states = verdict_mod.SealState
    for state, b, d in itertools.product(seal_states, _PAYLOAD_SHAS,
                                         _PAYLOAD_SHAS):
        n += 1
        want_legal = spec_payload(state.name, b, d)
        try:
            verdict_mod.Seal(state, b, d)
            got_legal = True
        except ValueError:
            got_legal = False
        if want_legal != got_legal:
            report.append(f"payload trace: Seal({state.name}, {b}, {d}) "
                          f"legality {got_legal}, spec {want_legal}")
    # T3 (report section 4): a truncated pin fails the grammar, degrades
    # to UNKNOWN, is refused by the CHECK edge, and is repaired by the
    # next seal -- never silent green.
    truncated = f"{'a' * 39}  {TARGET}\n"
    n += 1
    if spec_grammar(truncated)[0] != "refused" or \
            model_grammar(truncated)[0] != "refused" or \
            real_grammar(parse_mod, truncated)[0] != "refused":
        report.append("truncated pin was not refused by the grammar")
    n += 1
    if model_pin_half("MALFORMED", "PRESENT", {}) or \
            spec_pin_half("MALFORMED", "PRESENT"):
        report.append("a malformed pin produced a green pin half")
    n += 1
    seen, _ = reach({})
    if not any(s[0] == "MALFORMED" for s in seen):
        report.append("MALFORMED pin unreachable: the crash mid-write "
                      "state vanished from the model")
    n += 1
    seal_effect = next(succ for label, _, succs in
                       transitions(("MALFORMED", "PRESENT", "SAME", "NONE",
                                    "YES", "NO"), {})
                       if label == "seal" for succ in succs)
    if seal_effect[0] != "LIVE_A":
        report.append("seal did not repair a malformed pin to LIVE_A")
    # T4 (check_gate.py:13-22, 76-80): the identity half reads no pin --
    # a hand-written pin cannot flip it green.
    n += 1
    for dol, img, docs in itertools.product(DOLS, IMGS, DOCS):
        vals = {model_identity(dol, img, docs, pin, {}) for pin in PINS}
        if len(vals) != 1:
            report.append(f"identity trace: pin-dependent on ({dol}, "
                          f"{img}, {docs})")
    # T5 (commits.py:508-513): latest.txt is refused as a pin citation
    # by name, whatever it contains.
    n += 1
    for staged, row in itertools.product(("LIVE_A", "LIVE_B"), ROWS):
        acc, why = model_judge(staged, "PASS", "LATEST", row, {})
        if acc:
            report.append(f"a latest.txt record moved the pin ({staged}, {row})")
    # T6 + T7: the real slot regexes and the real fix text.
    n += slot_corpus(commits, report)
    n += fix_text_check(check_gate, report)
    # T8: only the seal (and the environment actor, and the judged commit
    # move) writes the pin; the CHECK edge, configure, and dol_check
    # never do (seal.py:94; check_gate.py writes only the ok marker
    # :135; dol_check.py:243-246 writes only .verify records).
    n += 1
    writers = {label for st in itertools.product(PINS, DOLS, IMGS, DOCS,
                                                 RELS, OKS)
               for label, wp, _ in transitions(st, {}) if wp}
    if writers != {"seal", "hand-edit", "commit-accept"}:
        report.append(f"pin writers changed: {sorted(writers)}")
    # T9 (report section 5.3): a committed pin naming a sha no current
    # DOL has is hook-legal (the hook never compares to the build DOL)
    # and self-announcing at the next CHECK edge.
    n += 1
    if not spec_judge("LIVE_B", "PASS", "BIND_FRESH", "ADDED") or \
            not model_judge("LIVE_B", "PASS", "BIND_FRESH", "ADDED", {})[0]:
        report.append("a hook-legal move installing a drifted pin was "
                      "refused: finding 3's premise changed")
    n += 1
    if not any(s[0] == "LIVE_B" and s[1] == "PRESENT" and s[5] == "NO"
               for s in seen):
        report.append("the committed-drift-pin state is unreachable: "
                      "finding 3's reachability changed")
    n += 1
    if any(s[0] == "LIVE_B" and s[5] == "YES" for s in seen):
        report.append("a drifted pin produced a green CHECK: it is no "
                      "longer self-announcing")
    # T10 (report section 5.2, the known finding): identity green with an
    # inflated documented_diffs set is reachable and code-unguarded.
    n += 1
    if not any(s[0] == "LIVE_A" and s[1] == "PRESENT" and s[2] == "DIFF"
               and s[3] == "FREE" and s[5] == "YES" for s in seen):
        report.append("finding 2's state is no longer reachable in the "
                      "model: re-examine the documented_diffs hole")
    return f"{n} assertions over 10 documented behaviors (T1-T10)"


# ----------------------------------------------------- live layer

def run_live(report):
    """The real tree, cheaply: the committed pin parses and is not dead,
    the real seal_of agrees with the model, the real CHECK halves are
    green, and the obj preflight is clean. Degrades to a note, not a
    crash, when the build DOL or the dump is absent."""
    checked = 0
    pin_path = REPO / "config/GFEE01/build.sha1"
    dol_path = REPO / "build/GFEE01/main.dol"
    orig_path = REPO / worktree.DUMP
    pin_text = None
    if pin_path.exists():
        checked += 1
        pin_text = pin_path.open(encoding="utf-8", newline="").read()
        if spec_grammar(pin_text) != model_grammar(pin_text) or \
                spec_grammar(pin_text) != real_grammar(parse_mod, pin_text):
            report.append("live pin disagrees with the grammar spec")
        if real_grammar(parse_mod, pin_text)[0] != "ok":
            report.append("live pin does not parse (a sealed repo always "
                          "parses; a refusal means the pin was hand-broken)")
        errs = check_mod.checkfile_text_errors(pin_text, (DUMP_SHA,))
        if errs:
            report.append(f"live pin is dead: {errs[0].splitlines()[0]}")
        cfg_errs = check_mod.build_sha1_check(REPO)
        if cfg_errs:
            report.append(f"live build_sha1_check: {cfg_errs[0].splitlines()[0]}")
    else:
        report.append("live pin absent: a sealed repo always has one")
    dol_sha = sha1_bytes(dol_path.read_bytes()) if dol_path.exists() else None
    if pin_text is not None or dol_sha is not None:
        checked += 1
        seal = verdict_mod.seal_of(REPO)
        build = model_grammar(pin_text or "")[1] if pin_text else None
        # the payload layer's normalization: an absent sha is "" on both
        # sides, so the comparison is type-stable when the DOL is absent
        if dol_sha is None or build is None:
            want = ("UNKNOWN", build or "", dol_sha or "")
        else:
            want = ("MATCH" if build == dol_sha else "DRIFTED", build, dol_sha)
        got = (seal.state.name, str(seal.build_sha1 or ""), str(seal.dol_sha1 or ""))
        if got != want:
            report.append(f"live seal_of: model {want}, real {got}")
    if pin_path.exists() and dol_path.exists():
        checked += 1
        with _cwd(REPO):
            drift = check_gate.check(pin_path)
        if drift:
            report.append(f"live pin half red: {drift[0]}")
    else:
        report.append("(live pin half skipped: pin or build DOL absent)")
    if dol_path.exists() and orig_path.exists():
        checked += 1
        ident = check_gate.identity(REPO)
        if ident:
            report.append(f"live identity half red: {ident[0]}")
    else:
        report.append("(live identity half skipped: build DOL or orig dump "
                      "absent; vacuous without a build DOL, check_gate.py:83-85)")
    checked += 1
    obj_err = check_mod.obj_reference_error(REPO)
    if obj_err is not None:
        report.append(f"live obj preflight: {obj_err.splitlines()[0]}")
    size = f"{dol_path.stat().st_size}B" if dol_path.exists() else "absent"
    stat = (f"{checked} live checks on the real tree (pin "
            f"{'present' if pin_path.exists() else 'absent'}, build DOL "
            f"{size}, orig dump "
            f"{'present' if orig_path.exists() else 'absent'})")
    # the skipped-half entries are degradation notes, not findings: the
    # layer is green when nothing failed, and the notes explain what did
    # not run (the docstring's "degrades to a note, not a crash"). The
    # wrapper's default (ok = not report) would redden a cold checkout,
    # where both halves are skipped by design.
    findings = [e for e in report if not e.startswith("(")]
    return stat, not findings


# ----------------------------------------------------- mutations layer

def _load_mutated(tmp, rel, old, new, name):
    """One exact edit applied to a module, loaded from tmp under its own
    name (the tiling_check pattern): the live module stays cached."""
    src = (REPO / rel).open(encoding="utf-8", newline="").read()
    if old not in src:
        return None
    path = tmp / f"{name}.py"
    path.write_text(src.replace(old, new, 1), encoding="utf-8", newline="")
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


MODEL_MUTATIONS = (
    ("wip-moves-pin", "wip_moves_pin", "judge"),
    ("no-naming-row-accepted", "no_row_needed", "judge"),
    ("latest-binds", "latest_binds", "judge"),
    ("stale-record-binds", "stale_binds", "judge"),
    ("marker-without-slot-binds", "marker_slot_binds", "judge"),
    ("dead-value-dropped", "dead_dropped", "judge"),
    ("identity-reads-pin", "identity_reads_pin", "machine"),
    ("pin-half-green-on-malformed", "pin_half_malformed_green", "machine"),
    ("seal-without-fresh-relink", "seal_without_relink", "machine"),
)

REAL_MUTATIONS = (
    ("truncated-sha-accepted", "tools/fe9/model/parse.py",
     "    if not _CHECKFILE_SHA.fullmatch(sha):", "    if False:",
     "grammar"),
    ("unknown-seal-carries-both", "tools/fe9/model/verdict.py",
     "        if both:", "        if False:", "payload"),
    ("identity-fix-advises-reseal", "tools/fe9/check_gate.py",
     '"if the dump changed, re-stage it with python3 -m "',
     '"if the dump changed, re-seal with python3 -m "', "traces"),
    ("build-slot-does-not-bind", "tools/fe9/commits.py",
     're.compile(r"build sha1 ([0-9a-f]{40})")',
     're.compile(r"build shax ([0-9a-f]{40})")', "traces"),
)


def run_mutations(report):
    """Every guarded rule broken -- model guard flips and in-memory
    real-source edits -- and the layer that guards each MUST flag it.
    An anchor that no longer matches is itself RED: the rule moved and
    the model needs a fresh look."""
    caught = 0
    total = len(MODEL_MUTATIONS) + len(REAL_MUTATIONS)
    with tempfile.TemporaryDirectory() as d:
        tmp = Path(d)
        for label, key, layer in MODEL_MUTATIONS:
            sub = []
            if layer == "judge":
                judge_sweep({key: True}, sub, with_real=False)
            else:
                machine_sweeps({key: True}, sub, require_exhibits=False)
            if sub:
                caught += 1
            else:
                report.append(f"mutation {label!r} was NOT caught: the "
                              f"{layer} layer no longer guards the rule")
        for label, rel, old, new, layer in REAL_MUTATIONS:
            mod = _load_mutated(tmp, rel, old, new,
                                "mut_" + label.replace("-", "_"))
            if mod is None:
                report.append(f"mutation {label!r}: the anchor {old!r} is "
                              f"gone from {rel}: the rule moved; re-examine "
                              f"the model")
                continue
            sub = []
            if layer == "grammar":
                grammar_sweep(sub, real_parse=mod, check_fix=False)
            elif layer == "payload":
                payload_sweep(sub, vmod=mod)
            elif layer == "traces" and "reseal" in label:
                fix_text_check(mod, sub)
            elif layer == "traces":
                slot_corpus(mod, sub)
            if sub:
                caught += 1
            else:
                report.append(f"mutation {label!r} was NOT caught: the "
                              f"{layer} layer no longer guards the rule")
    names = ", ".join(label for label, _, _ in MODEL_MUTATIONS)
    names += "; " + ", ".join(label for label, _, _, _, _ in REAL_MUTATIONS)
    return (f"{caught}/{total} broken guards caught: {names}"
            ), caught == total


# ---------------------------------------------------------------- run

def run(only):
    results = []

    def layer(name, fn):
        if only and name not in only:
            return
        report = []
        try:
            stat = fn(report)
        except Exception as e:  # a layer verdicts, never crashes
            results.append((name, False, f"crashed: {type(e).__name__}: {e}",
                            report))
            return
        ok = not report
        if isinstance(stat, tuple):
            stat, ok = stat
        results.append((name, ok, stat, report))

    layer("grammar", lambda rep: grammar_sweep(
        rep, real_errors=check_mod.checkfile_text_errors))
    layer("payload", payload_sweep)
    layer("machine", lambda rep: machine_sweeps({}, rep))
    layer("judge", lambda rep: judge_sweep({}, rep))
    layer("configure", configure_sweep)
    layer("traces", run_traces)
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
    out.append(f"seal-pin: {'GREEN' if not bad else 'RED'} "
               f"{len(results) - bad}/{len(results)} layers, default bounds")
    print("\n".join(out))
    return 1 if bad else 0


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = argparse.ArgumentParser(
        prog="python3 .claude/skills/seal-pin/scripts/seal_pin_check.py",
        description="Bounded-exhaustive verification of the seal-pin "
                    "state machine (build.sha1 lifecycle).")
    ap.add_argument("--only", nargs="*", choices=LAYERS, metavar="LAYER",
                    help="run these layers only")
    args = ap.parse_args(argv)
    return run(set(args.only or ()))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
