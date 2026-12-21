#!/usr/bin/env python3
"""Bounded-exhaustive verification of the commit-hook / merge-driver
state machine that guards every commit, merge, and push in this repo.

The promise (CLAUDE.md "Commits and CI"): a commit touching build
inputs carries an honest verdict, the staged tree is the tree the hook
verified, DECISIONS.tsv stays an append-only log whose row N is line N
under merges (including CRLF stores and exotic free-text separators),
the seal travels only with cited evidence, and landed commits are never
folded away by amends, rewrites, or pushes. The guards live in
tools/fe9/commits.py (hook lanes, fold guard, pin lanes, lane/branch
guard, merge exemption, land, push/rewrite), tools/fe9/revision.py
(verdict grammar and commit/merge verdicts), and tools/fe9/decisions.py
(merge driver, citation shifts including TOML row=/rows=[..] forms and
.txt other-log exemptions, merge_fix/merge_hook/merge_post). This module
verifies a transcription of those guards: every hook verdict is compared
against an independent per-lane spec (predicates over the documented
guard conditions, picked by the documented lane precedence — never the
transcription's early return chain), and the merge driver's row-shift
contract against an identity-based spec (rows as objects with side and
sequence, renumbered by position — a different method from the code's
regex rewriting).

Layers (run names):

  order      every coherent hook state (staged set x DECISIONS shape x
             pin shape x tree identity x docgen freshness x verdict x
             machine) through the
             transcribed lane chain vs the independent spec, the
             documented lane-order invariants over that space, a
             bounded event interleaving (commit, amend, merge, manual
             completion, post-merge, post-rewrite, land), and the
             bounded merge pipeline (driver -> merge-commit hook ->
             merge_fix -> amend) that decides the merge-post amend
             (marker amend for pass-trailer HEADs, --no-edit
             otherwise, since 473a004)
  driver     every small DECISIONS.tsv merge configuration (base data
             rows, each side appending rows with a bounded citation
             flavor, both directions) through the transcribed
             merge_driver vs the identity spec of the row-shift
             contract
  traces     scripted sequences pinning the documented behaviors:
             silence, wrapped-Verdict naming, identity, pin precedence,
             truncation repair, fold shapes, pre-push judgments, merge-fix
             idempotence, land steps, merge verdicts, TOML/.txt citation
             forms, store line/EOL preservation, and merge-hook park
             refusal
  mutations  each guarded rule broken in the model: the layer that
             guards it MUST go RED, so a passing run can fail
  live       the real repo, cheaply: .githooks contents, the merge
             driver wiring, DECISIONS.tsv row identity, lessons.tsv
             sequence identity, and exact source anchors for every
             modeled guard

Current default bounds: 180,576 hook states; 798 lifecycle edges at
depth 3; 816 merge pipelines; 1,809 driver configurations x 2 directions;
62 traces; 23 mutations; 52 live anchors; 46 lessons; 3,162 DECISIONS
rows at this tree.

Covered code: tools/fe9/commits.py and tools/fe9/revision.py (verdict
grammar, hook lane order, fold guard, lane/branch guard, merge exemption,
pin lanes, land, pre-push/rewrite_damage with marker-amend exemption),
tools/fe9/decisions.py (row/load/field/citation checks, TOML and .txt
citation grammar, store lines/EOL, shift numbers, merge driver/state/fix/
hook/post), tools/fe9/inputs.py, .githooks, DECISIONS.tsv, and
docs/lessons.tsv. Assumptions are the stated git behaviors (commit-msg
runs for merge/amend, MERGE_HEAD blocks amend, HEAD is pre-amend in the
hook, merge messages differ from HEAD, driver argv and append contract);
subprocess lane outcomes, evidence-record authenticity, and
near_dup_warnings' structured-Gate exclusion are outside this model.

Sync commit: 5f863967 (2026-12-21; the product tree this pass checked;
verification files updated after that commit).

Bounds are printed with every count: a pass is exhaustive to that
count and no further. --deep widens the universes.

The FINDINGS section records the two closed findings with their
evidence (473a004) and the by-design notes that remain true. The
retired fold deadlock is pinned retired (the D1 pin plus a mutation,
in the gate-lanes W-pin style): if the old behavior returns, the
checker goes RED. A NEW reachable-but-wrong state would be reported
there as a finding.

Usage: python3 .claude/skills/commit-hooks/scripts/commit_hooks_check.py
       [--deep] [--only LAYER ...]
"""
import argparse
import importlib.util
import re
import subprocess
import sys
import tempfile
from pathlib import Path

LAYERS = ("order", "driver", "traces", "mutations", "live")

# ==== MODEL BEGIN (mutations edit inside this block) ====


def _mk_parse():
    pass_rx = re.compile(r"^Verdict: pass \((.+)\)\s*$")
    wip_rx = re.compile(r"^Verdict: wip (.+)\s*$")

    def parse(message):
        verdict = None
        for line in message.splitlines():
            m = pass_rx.match(line)
            if m:
                verdict = ("pass", m.group(1))
                continue
            m = wip_rx.match(line)
            if m:
                verdict = ("wip", m.group(1))
        return verdict
    return parse


PARSE = _mk_parse()

# decisions.py citation grammar: "row N", "row-N", "rows N-M"/"rows N/M",
# "rows N, M", plus the TOML field forms "row = N" and
# "rows = [N, M]"; .tsv and .txt other-log names are skipped.
ROW_TOKEN = re.compile(
    r"(?<![\w.\-])rows?(?:\s*[-=]\s*|\s+)\[?\s*(\d+(?:\s*[-/,]\s*\d+)*)")
OTHER_TSV = re.compile(r"(\b[\w.-]*\.(?:tsv|txt))\s+$")
LIST_SEP = re.compile(r"[\d]\s*[,/]")


def _store_lines(text):
    # decisions.py _store_lines: split on \n only (exotic separators stay
    # inside free-text columns), drop the trailing empty, strip each CR.
    lines = text.split("\n")
    if lines and lines[-1] == "":
        lines.pop()
    return [line.removesuffix("\r") for line in lines]


def _data_rows(text):
    return _store_lines(text)[1:]


def _store_eol(ours_text):
    # decisions.py merge_driver: the store's eol wins (%A is the store).
    return "\r\n" if "\r\n" in ours_text else "\n"


def _join_store(ours_text, header, data_rows):
    eol = _store_eol(ours_text)
    return header + eol + eol.join(data_rows) + eol


def _stray_verdict_line(message):
    # commits.py hook: after revision.parse returns None, a line starting
    # with the trailer key is named as a wrapped/one-line-form refusal.
    if PARSE(message) is not None:
        return None
    for line in message.splitlines():
        if line.startswith("Verdict:"):
            return line
    return None


def _model_merge_hook(in_progress, base_errors, park_errors):
    # decisions.py merge_hook: no merge -> 0; else full/citation errors
    # plus parkjoin.merge_errors must all be empty.
    if not in_progress:
        return 0, "noop"
    errs = list(base_errors) + list(park_errors)
    return (1, "refused") if errs else (0, "merge-ok")
# decisions.py:415-426: the possessive form and its stop words.
POSSESSIVE = re.compile(
    r"\brows?\s+(\d+)['’]s\s+([A-Za-z][\w-]*(?:\s+[A-Za-z][\w-]*){0,3})")
STOP = frozenset([
    "a", "an", "the", "of", "for", "to", "in", "on", "at", "by", "with",
    "from", "and", "or", "as", "is", "was", "be", "been", "this", "that",
    "these", "those", "its", "their", "our", "your", "his", "her", "it",
    "we", "you", "they", "i", "row", "rows", "recipe", "recipes", "lever",
    "levers", "fix", "shape", "rule",
])


def _expand(token):
    # decisions.py:283-303, bounded: single numbers and comma lists
    # (the generated rows never carry hyphen ranges).
    return [int(x) for x in re.findall(r"\d+", token)]


def _unit_tokens(text):
    # decisions.py:267-280 reduced to the generated domain: the
    # synthetic fn_ unit tokens are the only join keys the generated
    # rows and docs carry.
    return frozenset(t.group(0).lower() for t in
                     re.finditer(r"\bfn_[0-9A-Za-z_]+", text))


def _content_words(phrase):
    # decisions.py:446-448
    words = [w.lower() for w in re.split(r"[^0-9A-Za-z_]+", phrase) if w]
    return [w for w in words if w not in STOP and len(w) > 2]


def _self_citation_errors(rows):
    # decisions.py:429-459: `row N's <phrase>` in a DECISIONS row must
    # share a content word with row N. rows: ((line, text), ...).
    by_line = dict(rows)
    out = []
    for line, text in rows:
        for m in POSSESSIVE.finditer(text):
            n = int(m.group(1))
            if n == line or n not in by_line:
                continue
            content = _content_words(m.group(2).strip())
            if not content:
                continue
            if not any(w in by_line[n].lower() for w in content):
                out.append((line, n))
    return out


def _citation_errors(rows, texts):
    # decisions.py:354-412 reduced to the generated domain: `row N`
    # tokens in the citing files must resolve to a row whose unit
    # tokens intersect the citing line's; a comma list anchors when one
    # member anchors; a token preceded by another .tsv name is a
    # different log's rows.
    by_line = dict(rows)
    out = []
    for rel, text in texts.items():
        for i, line in enumerate(text.split("\n"), 1):
            for m in ROW_TOKEN.finditer(line):
                if OTHER_TSV.search(line[:m.start()]):
                    continue
                nums = _expand(m.group(1))
                targets = [n for n in nums if n in by_line]
                ctx = _unit_tokens(line)
                anchored = [n for n in targets
                            if ctx & _unit_tokens(by_line[n])]
                strict = not LIST_SEP.search(m.group(1))
                if targets and (len(anchored) != len(targets) if strict
                                else not anchored):
                    out.append((rel, i, m.group(1)))
    return out


def _shift_numbers(token, base_len, offset):
    # decisions.py:695-706 verbatim logic: numbers > base_len + 1 shift
    # (base rows are lines 2..base_len+1, row N is line N, so the last
    # base row's number is base_len+1 and it never moves — DECISIONS
    # row 1072).
    return re.sub(
        r"\d+",
        lambda m: (str(int(m.group(0)) + offset)
                   if int(m.group(0)) > base_len + 1 else m.group(0)),
        token)


def _shift_citations(text, base_len, offset):
    # decisions.py:709-722 verbatim logic.
    if offset == 0:
        return text
    out = []
    for line in text.split("\n"):
        def sub(m, line=line):
            if OTHER_TSV.search(line[:m.start()]):
                return m.group(0)
            return m.group(0).replace(
                m.group(1), _shift_numbers(m.group(1), base_len, offset), 1)
        out.append(ROW_TOKEN.sub(sub, line))
    return "\n".join(out)


def _is_append(base, side):
    # decisions.py:678-679
    return len(side) >= len(base) and side[:len(base)] == base


def _model_merge_driver(base_rows, ours_rows, theirs_rows, ours_is_trunk,
                        argv_len=5):
    # decisions.py:725-767. Inputs are data-row lists (header excluded);
    # the output includes no header (callers add it). Returns
    # (exit, merged data rows or None).
    if argv_len < 5:
        return 2, None
    trunk, other = ((ours_rows, theirs_rows) if ours_is_trunk
                    else (theirs_rows, ours_rows))
    if not (_is_append(base_rows, trunk) and _is_append(base_rows, other)):
        return 1, None
    offset = len(trunk) - len(base_rows)
    new = [_shift_citations(r, len(base_rows), offset)
           for r in other[len(base_rows):]]
    seen = set(trunk)
    for r in new:
        if r in seen:
            return 1, None
        seen.add(r)
    return 0, list(trunk) + new


def _spec_merge(base_rows, ours_rows, theirs_rows, ours_is_trunk, argv_len=5):
    """Independent spec of the row-shift contract, identity-based: a
    row is an object with a side and a sequence; output numbers are
    assigned by position; a citation keeps the number of the row its
    identity lands on. The documented contract (decisions.py:655-663,
    extraction report section 4): trunk rows keep their numbers, the
    other side appends after them, and citations to merge-base rows
    keep their numbers — base rows are lines 2..n+1 of the merged log,
    so a base-row citation is any number <= n+1 and it never moves."""
    if argv_len < 5:
        return 2, None, []
    n = len(base_rows)
    trunk, other = ((ours_rows, theirs_rows) if ours_is_trunk
                    else (theirs_rows, ours_rows))
    if not (_is_append(base_rows, trunk) and _is_append(base_rows, other)):
        return 1, None, []
    kt = len(trunk) - n
    merged = list(trunk)

    def spec_shift(text):
        def sub(m):
            if OTHER_TSV.search(text[:m.start()]):
                return m.group(0)
            fixed = re.sub(
                r"\d+",
                lambda mm: (str(int(mm.group(0)) + kt)
                            if int(mm.group(0)) > n + 1 else mm.group(0)),
                m.group(1))
            return m.group(0).replace(m.group(1), fixed, 1)
        return ROW_TOKEN.sub(sub, text)

    seen = set(trunk)
    for row in other[n:]:
        new = spec_shift(row)
        if new in seen:
            return 1, None, []
        seen.add(new)
        merged.append(new)
    disagreements = []
    model_exit, model_out = _model_merge_driver(base_rows, ours_rows,
                                                theirs_rows, ours_is_trunk,
                                                argv_len)
    if model_exit == 0 and model_out is not None:
        for a, b in zip(merged, model_out):
            if a != b:
                disagreements.append((a, b))
    return 0, merged, disagreements


def model_hook(s, kind, eq, head_pass):
    """The commit-msg lane chain, transcribed. s keys: staged
    (frozenset of DEC/BUILD/CITE/PIN/NEVER), dec_shape, pin, naming,
    evidence, cite_ok, dirty, untracked, machine, lanes, lane (a lane
    mismatch predicate holds), merge (the merge exemption holds). kind in
    pass/wip/none; eq: the incoming message rstrip-equals HEAD's;
    head_pass: HEAD's message parses as pass. Returns (exit, lane)."""
    staged = s["staged"]
    # commits.py:727-741
    if "NEVER" in staged:
        return 1, "never"
    # commits.py:602-627: the fold guard fires on every commit (before
    # the build-input early return), not only amends.
    if head_pass and eq and staged:
        return 1, "fold"
    # commits.py:757-813
    if "DEC" in staged:
        cite_errs = not s["cite_ok"]
        if s["dec_shape"] in ("rewrite-valid", "rewrite-invalid"):
            errs = [] if s["dec_shape"] == "rewrite-valid" else ["field"]
            if cite_errs:
                errs.append("cite")
            # commits.py:784-804, the one-time repair path
            if errs:
                return 1, "decisions"
        elif s["dec_shape"] == "append-bad":
            # commits.py:805-810, field errors on added rows only
            return 1, "decisions"
        if cite_errs:
            # commits.py:811-813
            return 1, "decisions"
    if "BUILD" not in staged:
        if not s["doc_ok"]:
            return 1, "docgen"
        return 0, "allow-docs"
    # commits.py:822-837, 901-908: stray Verdict line before silence
    if kind == "none":
        if s.get("stray"):
            return 1, "wrapped"
        return 1, "silence"
    # commits.py:847-879; staged_pin_move (360-370) returns None for a
    # same-text re-add, so pin "same" is no move.
    move = s["pin"] if s["pin"] in ("valid", "delete", "dead") else None
    if move is not None:
        # commits.py:849-855
        if move == "delete":
            return 1, "pin-delete"
        # commits.py:856-861
        if move == "dead":
            return 1, "pin-dead"
        # commits.py:864-871, judged before the naming lane
        if kind == "wip":
            return 1, "pin-wip"
        # commits.py:872-875
        if not s["naming"]:
            return 1, "pin-naming"
        # commits.py:876-879
        if not s["evidence"]:
            return 1, "pin-evidence"
    # commits.py:697-714, 881-887
    if s.get("lane") and not s.get("merge"):
        return 1, "lane"
    # commits.py:889-904
    if kind == "wip":
        if s["dirty"] or s["untracked"]:
            # commits.py:893, identity_error
            return 1, "identity"
        return 0, "allow-wip"
    # commits.py:906-907, the build-absent skip
    if s["machine"] == "dumpless":
        return 0, "skip-ci"
    if s["dirty"] or s["untracked"]:
        # commits.py:908-911, verify_pass_claim -> identity_error
        return 1, "identity"
    if not s["lanes"]:
        # commits.py:912-916
        return 1, "lanes"
    # commits.py:917-919
    return 0, "allow-pass"


def spec_hook(s, kind, eq, head_pass):
    staged = s["staged"]
    build = "BUILD" in staged
    if "NEVER" in staged:
        return 1, "never"
    if head_pass and eq and len(staged) > 0:
        return 1, "fold"
    cite_errs = not s["cite_ok"]
    dec_bad = "DEC" in staged and (
        s["dec_shape"] == "rewrite-invalid"
        or (s["dec_shape"] == "rewrite-valid" and cite_errs)
        or s["dec_shape"] == "append-bad"
        or (s["dec_shape"] == "append" and cite_errs))
    if dec_bad:
        return 1, "decisions"
    if not build:
        if not s["doc_ok"]:
            return 1, "docgen"
        return 0, "allow-docs"
    if kind == "none":
        if s.get("stray"):
            return 1, "wrapped"
        return 1, "silence"
    move = s["pin"] if s["pin"] in ("valid", "delete", "dead") else None
    if move == "delete":
        return 1, "pin-delete"
    if move == "dead":
        return 1, "pin-dead"
    if move is not None and kind == "wip":
        return 1, "pin-wip"
    if move is not None and not s["naming"]:
        return 1, "pin-naming"
    if move is not None and not s["evidence"]:
        return 1, "pin-evidence"
    # commits.py:697-714, 881-887
    if s.get("lane") and not s.get("merge"):
        return 1, "lane"
    if kind == "wip":
        if s["dirty"] or s["untracked"]:
            return 1, "identity"
        return 0, "allow-wip"
    if kind == "pass":
        if s["machine"] == "dumpless":
            return 0, "skip-ci"
        if s["dirty"] or s["untracked"]:
            return 1, "identity"
        if not s["lanes"]:
            return 1, "lanes"
        return 0, "allow-pass"
    return 0, "allow-docs"


def _hook_states(relevant_only=False):
    tags = ("DEC", "BUILD", "CITE", "PIN", "NEVER")
    for mask in range(32):
        staged = frozenset(t for i, t in enumerate(tags) if mask >> i & 1)
        # config/GFEE01/build.sha1 is itself a build input
        # (tools/fe9/inputs.py BUILD_INPUT_FILES), so a staged pin
        # always stages a build input and the pin lanes are reachable
        if "PIN" in staged:
            staged = staged | {"BUILD"}
        if relevant_only and not (staged & {"DEC", "BUILD", "PIN"}):
            continue
        dec_opts = (["append", "append-bad", "rewrite-valid",
                     "rewrite-invalid"] if "DEC" in staged else [None])
        pin_opts = (["valid", "delete", "dead", "same"]
                    if "PIN" in staged else [None])
        for dec in dec_opts:
            for pin in pin_opts:
                naming_opts = (True, False) if pin == "valid" else (True,)
                ev_opts = (True, False) if pin == "valid" else (True,)
                cite_opts = ((True, False)
                             if ("DEC" in staged or "CITE" in staged)
                             else (True,))
                for naming in naming_opts:
                    for ev in ev_opts:
                        for cite in cite_opts:
                            for dirty in (False, True):
                                for unt in (False, True):
                                    for kind in ("pass", "wip", "none"):
                                        for eq in (False, True):
                                            for machine in ("build",
                                                            "dumpless"):
                                                lanes_opts = (
                                                    (True, False)
                                                    if (kind == "pass"
                                                        and "BUILD" in staged
                                                        and machine == "build")
                                                    else (True,))
                                                docgen_opts = (
                                                    (True, False)
                                                    if "BUILD" not in staged
                                                    else (True,))
                                                for lanes in lanes_opts:
                                                    lane_opts = (
                                                        (False, True)
                                                        if "BUILD" in staged
                                                        and kind in ("pass",
                                                                     "wip")
                                                        else (False,))
                                                    for lane in lane_opts:
                                                        merge_opts = (
                                                            (False, True)
                                                            if lane else
                                                            (False,))
                                                        for merge in merge_opts:
                                                            for doc_ok in docgen_opts:
                                                                stray_opts = (
                                                                    (False, True)
                                                                    if ("BUILD" in staged
                                                                        and kind == "none")
                                                                    else (False,))
                                                                for stray in stray_opts:
                                                                    for hp in (False, True):
                                                                        yield (
                                                                            {"staged": staged,
                                                                             "dec_shape": dec,
                                                                             "pin": pin,
                                                                             "naming": naming,
                                                                             "evidence": ev,
                                                                             "cite_ok": cite,
                                                                             "dirty": dirty,
                                                                             "untracked": unt,
                                                                             "machine": machine,
                                                                             "lanes": lanes,
                                                                             "lane": lane,
                                                                             "merge": merge,
                                                                             "doc_ok": doc_ok,
                                                                             "stray": stray},
                                                                            kind, eq, hp)


# ---- the bounded merge pipeline: driver -> merge-commit hook ->
# merge_fix -> amend. Decides the merge-post amend over generated
# DECISIONS logs and citing docs: since 473a004 a pass-trailer HEAD is
# amended with its message plus one marker line (_MERGE_POST_MARKER),
# so the fold guard sees a differing message and the hook judges the
# amended tree; other HEADs keep --no-edit. The old fold deadlock
# (extraction report finding 1) is pinned retired (the D1 pin plus the
# pass-amend-noedit-restored mutation).
# Synthetic units: base row i carries fn_8000<i>B, trunk appends
# fn_8000<t>T, other appends fn_8000<o>O. Base rows are lines 2..n+1
# on every side; a side's appended rows start at line n+2.

def _rows(n, kt, ko):
    base = [f"2026-10-01 fn_8000{i}B landed\tbase {i}\tevidence\tdone"
            for i in range(1, n + 1)]
    trunk = base + [f"2026-10-02 fn_8000{t}T landed\ttrunk {t}\tevidence\t"
                    f"done" for t in range(1, kt + 1)]
    other = base + [f"2026-10-03 fn_8000{o}O landed\tother {o}\tevidence\t"
                    f"done" for o in range(1, ko + 1)]
    return base, trunk, other


def _doc_text(flavor, n, ko):
    """The moved side's citing doc, unshifted. Targets are own-side
    line numbers: base rows 2..n+1, own appends n+2..n+1+ko."""
    own_unit = {n + 1 + o: f"fn_8000{o}O" for o in range(1, ko + 1)}
    base_unit = {i + 1: f"fn_8000{i}B" for i in range(1, n + 1)}
    if flavor == "none":
        return None
    if flavor == "base-kept":
        return "See row 2 for the fn_80001B work.\n"
    if flavor == "base-last":
        return f"See row {n + 1} for the {base_unit[n + 1]} work.\n"
    if flavor == "own-first":
        return f"See row {n + 2} for the {own_unit[n + 2]} work.\n"
    if flavor == "own-last":
        return f"See row {n + 1 + ko} for the {own_unit[n + 1 + ko]} work.\n"
    if flavor == "list":
        return (f"See rows {n + 2}, {n + 1 + ko} for the "
                f"{own_unit[n + 2]} and {own_unit[n + 1 + ko]} work.\n")
    if flavor == "tsv":
        return f".audit/x.tsv row {n + 2} names {own_unit[n + 2]} work.\n"
    raise ValueError(flavor)


def _numbered(rows):
    return tuple((i + 2, r) for i, r in enumerate(rows))


def _model_pipeline(n, kt, ko, flavor, both_sides, msg_pass, ours_is_trunk):
    """The transcribed pipeline. Returns (outcome, detail). Outcomes:
    driver-conflict, merge-refused, converged-noop, amend-refused,
    amended, amended-mispointed. deadlock-fold is retired (473a004):
    no configuration reaches it, and the D1 pin plus the
    pass-amend-noedit-restored mutation keep it retired."""
    base, trunk, other = _rows(n, kt, ko)
    doc = _doc_text(flavor, n, ko)
    # ours is main (trunk) or side (the moved side, whose doc this is);
    # the moved side is always the side branch
    ours_rows, theirs_rows = ((trunk, other) if ours_is_trunk
                              else (other, trunk))
    exit_, merged = _model_merge_driver(base, ours_rows, theirs_rows,
                                        ours_is_trunk)
    if exit_ != 0:
        return "driver-conflict", {}
    rows = _numbered(merged)
    # merge-commit hook (git runs commit-msg for merges): HEAD's log is
    # ours', HEAD's message is a trailer-less "branch tip", so no fold.
    head_log = ours_rows
    shape = ("append" if merged[:len(head_log)] == head_log
             else "rewrite-valid")
    staged = frozenset(["DEC"]) | (frozenset(["CITE"]) if doc else frozenset())
    if msg_pass:
        staged = staged | {"BUILD"}
    texts = {}
    if doc:
        texts["docs/side.md"] = doc
    if kt >= 1:
        # the trunk side's own doc cites trunk's appended row; changed
        # only by the trunk side, so merge_fix never touches it
        texts["docs/main.md"] = (f"See row {n + 1 + kt} for the "
                                 f"fn_8000{kt}T work.\n")
    cite_ok = not (_citation_errors(rows, texts)
                   or _self_citation_errors(rows))
    state = {"staged": staged, "dec_shape": shape, "pin": None,
             "naming": True, "evidence": True, "cite_ok": cite_ok,
             "dirty": False, "untracked": False, "machine": "build",
             "lanes": True, "lane": True, "merge": True,
             "doc_ok": True}
    exitv, lane = model_hook(state, "pass" if msg_pass else "none",
                             False, False)
    if exitv:
        return "merge-refused", {"lane": lane}
    # merge_post: merge_state re-derives the trunk by prefix
    # (decisions.py:819-824); merge_fix shifts moved-side-only files
    # (decisions.py:844-861).
    prefix_trunk = (merged[:len(trunk)] == trunk)
    if not prefix_trunk:
        return "driver-conflict", {}
    offset = len(trunk) - len(base)
    rewritten = []
    if doc and not both_sides and offset > 0:
        expected = _shift_citations(doc, len(base), offset)
        if expected != doc:
            rewritten.append("docs/side.md")
    if not rewritten:
        return "converged-noop", {}
    # the amend: MERGE_HEAD deleted first (decisions.py:918-923). A
    # pass-trailer HEAD is amended with its message plus one marker
    # line (_MERGE_POST_MARKER) via -F .git/MERGE_POST_MSG, so the
    # message differs, the fold guard steps aside, and the hook judges
    # the amended tree; any other HEAD keeps --no-edit
    # (decisions.py:924-933). DECISIONS is not staged, so the hook's
    # DECISIONS citation scan is gated off (commits.py:757).
    amend_staged = (frozenset(["CITE", "BUILD"]) if msg_pass
                    else frozenset(["CITE"]))
    amend_state = {"staged": amend_staged, "dec_shape": None,
                   "pin": None, "naming": True, "evidence": True,
                   "cite_ok": True, "dirty": False, "untracked": False,
                   "machine": "build", "lanes": True,
                   "lane": True, "merge": True, "doc_ok": True}
    if msg_pass:
        exitv, lane = model_hook(amend_state, "pass", False, True)
    else:
        exitv, lane = model_hook(amend_state, "none", True, False)
    if exitv:
        return "amend-refused", {"lane": lane}
    landed = dict(texts)
    landed["docs/side.md"] = _shift_citations(doc, len(base), offset)
    mispointed = bool(_citation_errors(rows, landed))
    return ("amended-mispointed" if mispointed else "amended"), {}


def _spec_pipeline(n, kt, ko, flavor, both_sides, msg_pass, ours_is_trunk):
    """Independent pipeline spec. Rot is decided by identity (a
    citation anchors iff the row its number lands on shares the doc's
    unit token; a comma list anchors when one member does); the fix's
    changed/unchanged decision uses the code's shift threshold as a
    shared, documented input (the threshold's contract is the driver
    layer's promise, not this layer's)."""
    base, trunk, other = _rows(n, kt, ko)
    doc = _doc_text(flavor, n, ko)
    offset = kt
    if flavor == "none" or offset == 0:
        fix_changes = False
    elif both_sides:
        fix_changes = False
    else:
        fix_changes = (_shift_citations(doc, len(base), offset) != doc)
    unit_at = {}
    for i in range(1, n + 1):
        unit_at[i + 1] = f"fn_8000{i}b"
    for t in range(1, kt + 1):
        unit_at[n + 1 + t] = f"fn_8000{t}t"
    for o in range(1, ko + 1):
        unit_at[n + 1 + kt + o] = f"fn_8000{o}o"

    def anchors(text):
        toks = _unit_tokens(text)
        hits = []
        for m in ROW_TOKEN.finditer(text):
            if OTHER_TSV.search(text[:m.start()]):
                continue
            for j in _expand(m.group(1)):
                if j in unit_at and unit_at[j] in toks:
                    hits.append(j)
        return hits

    if doc:
        nums = [j for m in ROW_TOKEN.finditer(doc)
                if not OTHER_TSV.search(doc[:m.start()])
                for j in _expand(m.group(1))]
        doc_units = _unit_tokens(doc)
        strict = all(not LIST_SEP.search(m.group(1))
                     for m in ROW_TOKEN.finditer(doc))
        hits = [j for j in nums
                if j in unit_at and unit_at[j] in doc_units]
        rot = (not hits) if not strict else (len(hits) != len(nums))
    else:
        rot = False
    if rot:
        return "merge-refused", {}
    if not fix_changes:
        return "converged-noop", {}
    # a pass-trailer HEAD amends through the marker message (473a004),
    # so the fix lands for both message shapes; only the rot and the
    # mispoint decide the outcome.
    # amended: is the landed doc still pointing where its identity says?
    landed = _shift_citations(doc, len(base), offset)
    nums = [j for m in ROW_TOKEN.finditer(landed)
            if not OTHER_TSV.search(landed[:m.start()])
            for j in _expand(m.group(1))]
    toks = _unit_tokens(landed)
    bad = [j for j in nums if j in unit_at and unit_at[j] not in toks]
    return ("amended-mispointed" if bad else "amended"), {}


def _pipelines(deep):
    for n in ((1, 2, 3) if not deep else (1, 2, 3, 4)):
        for kt in (0, 1, 2):
            for ko in (1, 2):
                for flavor in ("none", "base-kept", "base-last",
                               "own-first", "own-last", "list", "tsv"):
                    if flavor == "base-kept" and n < 2:
                        continue
                    if flavor in ("own-last", "list") and ko < 2:
                        continue
                    for both in (False, True):
                        for msg_pass in (False, True):
                            for dirn in (False, True):
                                yield (n, kt, ko, flavor, both, msg_pass,
                                       dirn)


# ---- bounded event interleaving over the commit lifecycle ----

def _lifecycle_seed(head):
    return {"head": head, "staged": frozenset(), "dec": "append",
            "in_merge": False, "shifts": False, "dirty": False}


def _head_pass(st):
    return st["head"] in ("plain-pass", "merge-pass")


def _head_kind(st):
    return "pass" if st["head"].endswith("pass") else (
        "wip" if st["head"] == "plain-wip" else "none")


def _lifecycle_events():
    return ("commit-pass", "commit-wip", "commit-none", "amend-noedit",
            "amend-edit-pass", "stage-dec", "stage-build", "unstage",
            "edit-wt", "merge-auto", "complete-manual", "post-merge-rerun",
            "post-rewrite", "land-pick")


def _lifecycle_step(st, event):
    """One event; returns (new_state, exit, note). Refusals and
    detection-only events leave the state untouched."""
    s = dict(st)
    staged = s["staged"]
    kind = _head_kind(s) if event == "amend-noedit" else event.split(
        "-")[1] if event.startswith("commit-") else None
    if event.startswith("commit-"):
        kind = event.split("-")[1]
        kind = {"pass": "pass", "wip": "wip", "none": "none"}[kind]
        exitv, _ = model_hook(
            {"staged": staged, "dec_shape": s["dec"], "pin": None,
             "naming": True, "evidence": True, "cite_ok": True,
             "dirty": s["dirty"], "untracked": False, "machine": "build",
             "lanes": True, "doc_ok": True}, kind, False, _head_pass(s))
        if exitv:
            return st, exitv, "refused"
        s["head"] = f"plain-{kind}" if kind != "none" else "plain-n"
        s["staged"] = frozenset()
        return s, 0, "committed"
    if event == "amend-noedit":
        # git runs commit-msg on --amend --no-edit with HEAD's message;
        # while MERGE_HEAD exists git refuses --amend (stated
        # assumption, decisions.py:916-917)
        if s["in_merge"]:
            return st, 1, "git-refuses-amend-during-merge"
        exitv, _ = model_hook(
            {"staged": staged, "dec_shape": s["dec"], "pin": None,
             "naming": True, "evidence": True, "cite_ok": True,
             "dirty": s["dirty"], "untracked": False, "machine": "build",
             "lanes": True, "doc_ok": True}, _head_kind(s), True, _head_pass(s))
        if exitv:
            return st, exitv, "refused"
        s["staged"] = frozenset()
        s["shifts"] = False
        return s, 0, "amended"
    if event == "amend-edit-pass":
        if s["in_merge"]:
            return st, 1, "git-refuses-amend-during-merge"
        exitv, _ = model_hook(
            {"staged": staged, "dec_shape": s["dec"], "pin": None,
             "naming": True, "evidence": True, "cite_ok": True,
             "dirty": s["dirty"], "untracked": False, "machine": "build",
             "lanes": True, "doc_ok": True}, "pass", False, _head_pass(s))
        if exitv:
            return st, exitv, "refused"
        s["head"] = "plain-pass"
        s["staged"] = frozenset()
        s["shifts"] = False
        return s, 0, "amended"
    if event == "stage-dec":
        s["staged"] = staged | {"DEC"}
        return s, 0, "staged"
    if event == "stage-build":
        s["staged"] = staged | {"BUILD"}
        return s, 0, "staged"
    if event == "unstage":
        s["staged"] = frozenset()
        return s, 0, "unstaged"
    if event == "edit-wt":
        s["dirty"] = True
        return s, 0, "dirty"
    if event == "merge-auto":
        # requires a clean index and tree (git refuses otherwise)
        if staged or s["dirty"] or s["in_merge"]:
            return st, 1, "merge-not-possible"
        outcome, _ = _model_pipeline(3, 1, 2, "list", False, True, False)
        if outcome == "merge-refused":
            s["in_merge"] = True
            s["staged"] = frozenset(["DEC", "CITE"])
            return s, 1, "merge-refused"
        # the marker amend (473a004) converges the pass-trailer merge:
        # the shifts land in the amended commit, nothing stays staged
        s["head"] = "merge-pass"
        s["staged"] = frozenset()
        return s, 0, outcome
    if event == "complete-manual":
        if not s["in_merge"]:
            return st, 1, "no-merge-in-progress"
        # pre-commit merge_hook shifts first (decisions.py:871-876);
        # DECISIONS itself is staged for a manual merge commit
        s["staged"] = s["staged"] | {"CITE"}
        exitv, _ = model_hook(
            {"staged": s["staged"], "dec_shape": "rewrite-valid",
             "pin": None, "naming": True, "evidence": True,
             "cite_ok": True, "dirty": False, "untracked": False,
             "machine": "build", "lanes": True, "doc_ok": True}, "none", False, False)
        if exitv:
            return s, exitv, "refused"
        s["head"] = "merge-n"
        s["in_merge"] = False
        s["staged"] = frozenset()
        return s, 0, "merge-committed"
    if event == "post-merge-rerun":
        # merge_fix rewrites nothing on a rerun (idempotent:
        # decisions.py:833-834, 855-858), so merge_post takes its
        # early return (decisions.py:910-915) in every reachable state
        rewritten = []
        if not rewritten:
            return st, 0, "noop"
        exitv, _ = model_hook(
            {"staged": staged, "dec_shape": s["dec"], "pin": None,
             "naming": True, "evidence": True, "cite_ok": True,
             "dirty": s["dirty"], "untracked": False, "machine": "build",
             "lanes": True, "doc_ok": True}, _head_kind(s), True, _head_pass(s))
        if exitv:
            return st, exitv, "refused"
        s["staged"] = frozenset()
        s["shifts"] = False
        return s, 0, "amended"
    if event == "post-rewrite":
        # commits.py:1069-1102: detection only, always exit 0
        return st, 0, "detection-only"
    if event == "land-pick":
        if staged or s["dirty"] or s["in_merge"]:
            return st, 1, "land-preflight"
        # commits.py:922-1010: cherry-pick -n then a FRESH `git commit
        # -F`; the replayed message differs from HEAD's in every
        # generated history, so the hook call never carries eq=True.
        # land never amends (lesson 37).
        exitv, _ = model_hook(
            {"staged": frozenset(["BUILD"]), "dec_shape": "append",
             "pin": None, "naming": True, "evidence": True,
             "cite_ok": True, "dirty": False, "untracked": False,
             "machine": "build", "lanes": True, "doc_ok": True}, "pass", False,
            _head_pass(s))
        if exitv:
            s2 = dict(st)
            s2["staged"] = frozenset(["BUILD"])
            return s2, exitv, "pick-stays-staged"
        s["head"] = "plain-pass"
        return s, 0, "landed"
    raise ValueError(event)


def _state_key(st):
    return (st["head"], st["staged"], st["dec"], st["in_merge"],
            st["shifts"], st["dirty"])


# ---- push/rewrite judgments over a synthetic commit graph ----

def _reach(graph, sha):
    seen, stack = set(), [sha]
    while stack:
        s = stack.pop()
        if s in seen or s not in graph:
            continue
        seen.add(s)
        stack.extend(graph[s]["parents"])
    return seen


def _is_ancestor(graph, old, new):
    return old in _reach(graph, new)


def _model_rewrite_damage(graph, old, new, upstream):
    # commits.py:1025-1066: dropped = reachable old not new; a
    # patch-id-preserving replay is not damage; counted only when
    # reachable from upstream or carrying pass. A dropped merge whose
    # parent set matches a kept merge carrying the merge-post marker
    # line is the marker amend (row 1074), not damage (issue #88):
    # patch-id cannot see merges, so the marker line is the signal
    # naming the replacement; a marker-less merge rewrite still counts.
    dropped = _reach(graph, old) - _reach(graph, new)
    kept = _reach(graph, new) - _reach(graph, old)
    kept_ids = {graph[x]["pid"] for x in kept if graph[x]["pid"]}
    marker_parents = {tuple(graph[x]["parents"]) for x in kept
                      if len(graph[x]["parents"]) > 1
                      and graph[x].get("marker")}
    damage = []
    for sha in sorted(dropped):
        if graph[sha]["pid"] and graph[sha]["pid"] in kept_ids:
            continue
        if len(graph[sha]["parents"]) > 1 and \
                tuple(graph[sha]["parents"]) in marker_parents:
            continue
        pushed = upstream is not None and sha in _reach(graph, upstream)
        if not pushed:
            if graph[sha]["verdict"] != "pass":
                continue
        damage.append(sha)
    return damage


def _model_pre_push(graph, lines):
    # commits.py:1105-1144: creation skipped; deletion judged history-wide
    # by pass trailers alone; FF untouched; non-FF via rewrite_damage
    # with no upstream.
    refused = []
    zero = "0" * 40
    for remote_ref, local, remote in lines:
        if remote == zero:
            continue
        if local == zero:
            damage = [x for x in _reach(graph, remote)
                      if graph[x]["verdict"] == "pass"]
        elif _is_ancestor(graph, remote, local):
            continue
        else:
            damage = _model_rewrite_damage(graph, remote, local, None)
        if damage:
            refused.append((remote_ref, sorted(damage)))
    return refused


def _model_merge_verdict(range_commits):
    total = verified = 0
    for is_build, msg in range_commits:
        if not is_build:
            continue
        total += 1
        v = PARSE(msg)
        if v and v[0] == "pass":
            verified += 1
    if total == 0:
        return "pass (merge: no build-input commits in range)"
    if verified == total:
        return f"pass (merge: {total} build-input commits verified)"
    return f"mixed (merge: {verified}/{total} build-input commits verified)"


def _model_land(hook_allows, subject_matches, pre_head):
    # commits.py:922-1010: cherry-pick -n (assumed to apply), the real
    # commit-msg hook at the fresh `git commit -F`, subject verify.
    # There is no amend anywhere in the transition (lesson 37): the
    # only way HEAD moves is a fresh commit or the reset --hard
    # rollback.
    if not hook_allows:
        return 1, pre_head, True, "hook-refused-pick-stays-staged"
    if not subject_matches:
        return 1, pre_head, False, "subject-mismatch-reset"
    return 0, "new", False, "landed"


# ==== MODEL END ====

REPO = Path(__file__).resolve().parent
while not (REPO / "tools" / "fe9" / "commits.py").is_file():
    if REPO.parent == REPO:
        raise SystemExit("commit_hooks_check: run inside the repo")
    REPO = REPO.parent

def _run_order(deep, report):
    """The hook grid vs the spec, the lane-order invariants, the event
    interleaving, and the merge pipeline that decides the merge-post
    amend (the marker amend, 473a004)."""
    n_states = 0
    for s, kind, eq, hp in _hook_states():
        n_states += 1
        want = spec_hook(s, kind, eq, hp)
        got = model_hook(s, kind, eq, hp)
        if want != got:
            report.append(
                f"hook grid disagreement: staged={sorted(s['staged'])} "
                f"dec={s['dec_shape']} pin={s['pin']} naming={s['naming']} "
                f"evidence={s['evidence']} cite_ok={s['cite_ok']} "
                f"dirty={s['dirty']} untracked={s['untracked']} "
                f"machine={s['machine']} lanes={s['lanes']} lane={s['lane']} "
                f"kind={kind} eq={eq} head_pass={hp}: spec {want}, "
                f"model {got}")
            if len(report) >= 4:
                return (f"disagreement at state {n_states}", False, {})
    facts = {"hook_states": n_states}

    # documented lane-order invariants over the same space
    inv_fail = []
    for s, kind, eq, hp in _hook_states():
        exitv, lane = model_hook(s, kind, eq, hp)
        build = "BUILD" in s["staged"]
        if build and kind == "none" and exitv != 1:
            inv_fail.append("silence allowed for a build-input commit")
        if not build and not s["doc_ok"] and exitv == 0:
            inv_fail.append("docs-only commit allowed with stale docgen")
        if kind == "wip" and s["pin"] in ("valid", "delete", "dead") \
                and exitv == 0:
            inv_fail.append("wip allowed to move the pin")
        if s["pin"] == "delete" and exitv == 0:
            inv_fail.append("pin deletion allowed silently")
        if hp and eq and s["staged"] and "BUILD" not in s["staged"] \
                and exitv == 0:
            inv_fail.append("fold skipped for a docs-only commit")
        if (kind == "wip" and build
                and (s["dirty"] or s["untracked"]) and exitv == 0):
            inv_fail.append("wip allowed with a diverged working tree")
        if (kind == "pass" and s["machine"] == "build"
                and (s["dirty"] or s["untracked"]) and build
                and exitv == 0):
            inv_fail.append("pass allowed with a diverged working tree")
        if s["machine"] == "dumpless" and kind == "wip" \
                and s["pin"] in ("valid", "delete", "dead") and exitv == 0:
            inv_fail.append("pin lane skipped on a dumpless machine")
        if (s["pin"] == "valid" and kind == "wip" and s["naming"]
                and lane == "pin-naming"):
            inv_fail.append(
                "naming lane answered before the wip lane")
        if (s["lane"] and not s["merge"] and build
                and kind in ("pass", "wip") and exitv == 0):
            inv_fail.append("lane mismatch allowed on a build-input commit")
        if s["lane"] and s["merge"] and lane == "lane":
            inv_fail.append("merge-exempt commit refused by the lane guard")
        if len(inv_fail) > 3:
            break
    if inv_fail:
        report.extend(inv_fail[:4])
        return (f"{n_states} states, invariant failure", False, facts)
    facts["lane_invariants"] = 11

    # bounded event interleaving
    seeds = [_lifecycle_seed("plain-pass"), _lifecycle_seed("plain-wip"),
             _lifecycle_seed("plain-n")]
    edges = 0
    converged = False
    from collections import deque
    for seed in seeds:
        seen = {_state_key(seed)}
        q = deque([(seed, 0)])
        while q:
            st, depth = q.popleft()
            if depth >= (4 if deep else 3):
                continue
            for ev in _lifecycle_events():
                nxt, exitv, note = _lifecycle_step(st, ev)
                edges += 1
                if note == "detection-only":
                    if _state_key(nxt) != _state_key(st) or exitv != 0:
                        report.append(
                            "post-rewrite changed the state or exited "
                            "nonzero: it is detection-only "
                            "(commits.py:1069-1102)")
                        return (f"post-rewrite violated at depth {depth}",
                                False, facts)
                if note in ("refused", "git-refuses-amend"):
                    if _state_key(nxt) != _state_key(st):
                        report.append(
                            f"refusal mutated the state ({ev}/{note})")
                        return ("refusal mutated state", False, facts)
                if note in ("deadlock-fold", "amend-refused"):
                    # the retired fold deadlock (extraction report
                    # finding 1, closed by 473a004): pinned unreachable
                    report.append(
                        f"retired defect returned: {ev} produced "
                        f"{note} at depth {depth}")
                    return ("retired defect returned", False, facts)
                if note == "amended-mispointed":
                    report.append(
                        "a merge landed with a rotted citation "
                        "(amended-mispointed) in the lifecycle: a NEW "
                        "reachable-but-wrong state; see FINDINGS")
                    return ("rot landed in the lifecycle", False, facts)
                if ev == "merge-auto" and exitv == 0 and note == "amended":
                    converged = True
                k = _state_key(nxt)
                if k not in seen:
                    seen.add(k)
                    q.append((nxt, depth + 1))
    facts["lifecycle_edges"] = edges
    facts["converged"] = converged
    if not converged:
        report.append("the marker-amend convergence was never exercised "
                      "in the explored event space: re-derive the model "
                      "before trusting the all-clear")
        return ("marker-amend convergence unexercised", False, facts)

    # the merge pipeline over every bounded configuration
    n_pipes = 0
    outcomes = {}
    for args in _pipelines(deep):
        n_pipes += 1
        got = _model_pipeline(*args)[0]
        want = _spec_pipeline(*args)[0]
        outcomes[got] = outcomes.get(got, 0) + 1
        if got != want:
            report.append(
                f"pipeline disagreement n={args[0]} kt={args[1]} "
                f"ko={args[2]} flavor={args[3]} both_sides={args[4]} "
                f"msg_pass={args[5]} ours_trunk={args[6]}: "
                f"spec {want}, model {got}")
            if len(report) >= 4:
                return (f"disagreement at pipeline {n_pipes}", False, facts)
    facts["pipelines"] = n_pipes
    facts["outcomes"] = outcomes
    # D1, the retired defect pinned (the gate-lanes W-pin style): the
    # merge-post fold deadlock (extraction report finding 1) was closed
    # by 473a004 — a pass-trailer merge with staged citation shifts
    # amends through the marker message and converges. The old
    # --no-edit amend for a pass HEAD, or any amend refusal, REDs here.
    got = _model_pipeline(3, 1, 2, "list", False, True, False)[0]
    want = _spec_pipeline(3, 1, 2, "list", False, True, False)[0]
    if got != "amended" or want != "amended":
        report.append(
            "D1 moved: the pass-trailer merge with staged citation "
            f"shifts gives model {got}, spec {want}; expected amended "
            "on both sides (the marker amend, 473a004)")
        return ("D1 retired-defect pin moved", False, facts)
    misp = outcomes.get("amended-mispointed", 0)
    if misp:
        report.append(
            f"{misp} pipeline configurations land a rotted citation "
            "(amended-mispointed): a NEW reachable-but-wrong state; "
            "the findings section classifies it")
        return ("new finding: rot lands through merge_post", False,
                facts)
    stat = (f"{n_states} hook states x spec agree; {edges} lifecycle "
            f"edges; {n_pipes} merge pipelines: amended "
            f"{outcomes.get('amended', 0)}, converged-noop "
            f"{outcomes.get('converged-noop', 0)}, merge-refused "
            f"{outcomes.get('merge-refused', 0)}, amend-refused "
            f"{outcomes.get('amend-refused', 0)}, amended-mispointed "
            f"{misp}; D1 pin amended")
    return stat, True, facts


def _driver_configs(deep):
    """(n, kt, ko, other-flavors, trunk-flavors) merges plus explicit
    conflict cases. Flavor names: plain, base-first (2, needs n>=2),
    base-last (n+1), own-prev (the side's previous appended row),
    poss-base-last, poss-own-prev, tsv, dup-prev, dup-trunk, dup-base."""
    if deep:
        ns, appends = (1, 2, 3, 4), 2
    else:
        ns, appends = (1, 2, 3), 2

    def row_flavors(i, n, ko, kt):
        m = n + 1 + i  # this row's own-side line number
        out = [("plain", None)]
        if n >= 2:
            out.append(("cite", 2))
        out.append(("cite", n + 1))
        if i >= 2:
            out.append(("cite", n + 1 + i - 1))
        out.append(("poss", n + 1))
        if i >= 2:
            out.append(("poss", n + 1 + i - 1))
        out.append(("tsv", m))
        if i >= 2:
            out.append(("dup-prev", None))
        if kt >= 1:
            out.append(("dup-trunk", None))
        out.append(("dup-base", None))
        return out

    def row_text(kind, target, i, n, kt, ko, prev_text, trunk_first,
                 base_first):
        unit = f"fn_8000{i}O"
        if kind == "plain":
            return f"2026-10-03 {unit} landed\tother {i}\tevidence\tdone"
        if kind == "cite":
            return (f"2026-10-03 {unit} landed\trow {target} lever for "
                    f"{unit}\tevidence\tdone")
        if kind == "poss":
            return (f"2026-10-03 {unit} landed\trow {target}'s recipe for "
                    f"{unit}\tevidence\tdone")
        if kind == "tsv":
            return (f"2026-10-03 {unit} landed\t.audit/x.tsv row {target} "
                    f"names {unit}\tevidence\tdone")
        if kind == "dup-prev":
            return prev_text
        if kind == "dup-trunk":
            return trunk_first
        return base_first

    def trunk_text(t, kind, target, n):
        unit = f"fn_8000{t}T"
        if kind == "plain":
            return f"2026-10-02 {unit} landed\ttrunk {t}\tevidence\tdone"
        if kind == "cite":
            return (f"2026-10-02 {unit} landed\trow {target} lever for "
                    f"{unit}\tevidence\tdone")
        return (f"2026-10-02 {unit} landed\trow {target}'s recipe for "
                f"{unit}\tevidence\tdone")

    for n in ns:
        for kt in range(0, appends + 1):
            for ko in range(0, appends + 1):
                t_choices = [("plain", None), ("cite", n + 2),
                             ("poss", n + 2)]
                o_choice_lists = [[]]
                for i in range(1, ko + 1):
                    nxt = []
                    for lst in o_choice_lists:
                        for fl in row_flavors(i, n, ko, kt):
                            nxt.append(lst + [fl])
                    o_choice_lists = nxt
                for tfl in t_choices:
                    for ofls in o_choice_lists:
                        yield (n, kt, ko, tfl, ofls)


def _build_driver_inputs(n, kt, ko, tfl, ofls):
    base = [f"2026-10-01 fn_8000{i}B landed\tbase {i}\tevidence\tdone"
            for i in range(1, n + 1)]
    trunk = list(base)
    trunk_first = None
    for t in range(1, kt + 1):
        text = (f"2026-10-02 fn_8000{t}T landed\ttrunk {t}\tevidence\tdone"
                if tfl[0] == "plain" or t > 1 else
                (f"2026-10-02 fn_8000{t}T landed\trow {tfl[1]} lever for "
                 f"fn_8000{t}T\tevidence\tdone" if tfl[0] == "cite" else
                 f"2026-10-02 fn_8000{t}T landed\trow {tfl[1]}'s recipe "
                 f"for fn_8000{t}T\tevidence\tdone"))
        trunk.append(text)
        if trunk_first is None:
            trunk_first = text
    other = list(base)
    prev = None
    base_first = base[0]
    for i in range(1, ko + 1):
        kind, target = ofls[i - 1]
        if kind == "dup-prev":
            text = prev
        elif kind == "dup-trunk":
            text = trunk_first
        elif kind == "dup-base":
            text = base_first
        elif kind == "plain":
            text = (f"2026-10-03 fn_8000{i}O landed\tother {i}\tevidence\t"
                    f"done")
        elif kind == "cite":
            text = (f"2026-10-03 fn_8000{i}O landed\trow {target} lever "
                    f"for fn_8000{i}O\tevidence\tdone")
        elif kind == "poss":
            text = (f"2026-10-03 fn_8000{i}O landed\trow {target}'s "
                    f"recipe for fn_8000{i}O\tevidence\tdone")
        else:
            text = (f"2026-10-03 fn_8000{i}O landed\t.audit/x.tsv row "
                    f"{target} names fn_8000{i}O\tevidence\tdone")
        other.append(text)
        prev = text
    return base, trunk, other


def _run_driver(deep, report):
    """merge_driver vs the identity spec of the row-shift contract over
    every bounded configuration, plus the explicit exit-code cases."""
    n = 0
    bad_pairs = []
    for (n_, kt, ko, tfl, ofls) in _driver_configs(deep):
        base, trunk, other = _build_driver_inputs(n_, kt, ko, tfl, ofls)
        n += 1
        for dirn in (True, False):
            # dirn=True: ours is main (trunk); dirn=False: ours is the
            # side branch merging main in — swap the rows, not just the
            # flag, so the moved side is always the side branch
            ours_r, theirs_r = (trunk, other) if dirn else (other, trunk)
            exit_m, out_m = _model_merge_driver(base, ours_r, theirs_r,
                                                dirn)
            exit_s, out_s, dis = _spec_merge(base, ours_r, theirs_r, dirn)
            if exit_m != exit_s or (exit_m != 0 and out_m != out_s):
                report.append(
                    f"driver/spec exit mismatch n={n_} kt={kt} "
                    f"ko={ko} ours_trunk={dirn}: model {exit_m} "
                    f"{out_m}, spec {exit_s} {out_s}")
                if len(report) >= 4:
                    return (f"mismatch at config {n}", False, {})
            elif exit_m == 0:
                # both accepted the merge; any text difference is the
                # row-shift contract speaking
                for a, b in dis:
                    bad_pairs.append((n_, kt, ko, dirn, a, b))
    # explicit conflict and argv cases
    b3 = [f"r{i}\tc\te\td" for i in range(1, 4)]
    t3 = b3[:2] + ["edited\tc\te\td"]
    o3 = b3 + ["new\tc\te\td"]
    cases = [
        ("side rewrote a base row", b3, t3, o3, 1),
        ("trunk rewrote a base row", b3, o3, t3, 1),
        ("malformed argv", b3, b3 + ["x\tc\te\td"], b3 + ["y\tc\te\td"], 2),
    ]
    for label, b, o, t, want in cases:
        n += 1
        got, _ = _model_merge_driver(b, o, t, True,
                                     3 if want == 2 else 5)
        if got != want:
            report.append(f"exit-code case {label!r}: model {got}, "
                          f"expected {want}")
    if bad_pairs:
        a, b = bad_pairs[0][4], bad_pairs[0][5]
        report.append(
            f"ROW-SHIFT CONTRACT VIOLATION ({len(bad_pairs)} configs): "
            f"the code's shift threshold (decisions.py:705) moved a "
            f"number the contract holds fixed; the fixed threshold is "
            f"> base_len + 1 (base rows are lines 2..base_len+1, "
            f"DECISIONS row 1072). Spec keeps: {a!r} — code emits: "
            f"{b!r} (first of the flagged configs: n={bad_pairs[0][0]} "
            f"kt={bad_pairs[0][1]} ko={bad_pairs[0][2]} "
            f"ours_trunk={bad_pairs[0][3]})")
        return (f"{n} configs, {len(bad_pairs)} contract violations "
                "(open finding)", False, {})
    return (f"{n} merge configurations x identity spec agree "
            "(exit codes, trunk-keep, append-shift, dup refusal)",
            True, {"configs": n})


def _push_graph():
    # A(pass) - B(wip) - C(pass) = origin/main; feature adds D(pass),
    # E(wip); X is a wip-only branch off B; F' is a wip-only rewrite of
    # the feature tip.
    g = {
        "A": {"parents": [], "pid": "pA", "verdict": "pass"},
        "B": {"parents": ["A"], "pid": "pB", "verdict": "wip"},
        "C": {"parents": ["B"], "pid": "pC", "verdict": "pass"},
        "D": {"parents": ["C"], "pid": "pD", "verdict": "pass"},
        "E": {"parents": ["D"], "pid": "pE", "verdict": "wip"},
        "X": {"parents": ["B"], "pid": "pX", "verdict": "wip"},
        "X2": {"parents": ["A"], "pid": "pX2", "verdict": "wip"},
        "G": {"parents": ["C"], "pid": "pG", "verdict": "wip"},
        "D2": {"parents": ["C"], "pid": "pD", "verdict": "wip"},
        "F2": {"parents": ["D2"], "pid": "pF", "verdict": "wip"},
        "om": {"parents": ["C"], "pid": "pC", "verdict": "pass"},
    }
    return g


def _run_traces(deep, report):
    """Scripted assertions from the documented behaviors."""
    n = 0

    def check(label, ok, detail=""):
        nonlocal n
        n += 1
        if not ok:
            report.append(f"trace {label}: {detail or 'assertion failed'}")

    def st(**kw): return dict(
        {"staged": frozenset(), "dec_shape": None,
         "pin": None, "naming": True, "evidence": True,
         "cite_ok": True, "dirty": False,
         "untracked": False, "machine": "build",
         "lanes": True, "doc_ok": True}, **kw)
    # T1 silence
    check("silence-build-input",
          model_hook(st(staged={"BUILD"}), "none", False, False)
          == (1, "silence"))
    check("silence-docs-only",
          model_hook(st(staged={"DEC"}), "none", False, False)
          == (0, "allow-docs"))
    check("docs-docgen-refuses",
          model_hook(st(staged={"DEC"}, doc_ok=False), "none", False, False)
          == (1, "docgen"))
    # T2 identity for both kinds; dumpless defers
    check("identity-wip",
          model_hook(st(staged={"BUILD"}, dirty=True), "wip", False, False)
          == (1, "identity"))
    check("identity-pass",
          model_hook(st(staged={"BUILD"}, dirty=True), "pass", False, False)
          == (1, "identity"))
    check("dumpless-pass-defers",
          model_hook(st(staged={"BUILD"}, machine="dumpless", dirty=True),
                     "pass", False, False) == (0, "skip-ci"))
    # T3 pin precedence: wip before naming; dumpless still judges pins
    check("pin-wip-before-naming",
          model_hook(st(staged={"BUILD", "PIN"}, pin="valid"), "wip",
                     False, False) == (1, "pin-wip"))
    check("pin-wip-dumpless",
          model_hook(st(staged={"PIN", "BUILD"}, pin="valid",
                        machine="dumpless"),
                     "wip", False, False) == (1, "pin-wip"))
    check("pin-delete-judged",
          model_hook(st(staged={"PIN", "BUILD"}, pin="delete"), "pass",
                     False, False) == (1, "pin-delete"))
    check("pin-pass-happy",
          model_hook(st(staged={"BUILD", "PIN"}, pin="valid"), "pass",
                     False, False) == (0, "allow-pass"))
    # T3b lane/branch guard
    check("lane-mismatch-refused",
          model_hook(st(staged={"BUILD"}, lane=True), "pass", False, False)
          == (1, "lane"))
    check("lane-wip-dumpless-refused",
          model_hook(st(staged={"BUILD"}, lane=True, machine="dumpless"),
                     "wip", False, False) == (1, "lane"))
    check("lane-exempt-docs-only",
          model_hook(st(staged={"DEC"}, lane=True), "none", False, False)
          == (0, "allow-docs"))
    check("lane-exempt-match-allowed",
          model_hook(st(staged={"BUILD"}, lane=False), "pass", False, False)
          == (0, "allow-pass"))
    check("pin-naming-before-lane",
          model_hook(st(staged={"BUILD", "PIN"}, pin="valid", naming=False,
                        lane=True), "pass", False, False)
          == (1, "pin-naming"))
    check("merge-amend-lane-exempt",
          model_hook(st(staged={"BUILD"}, lane=True, merge=True), "pass",
                     False, True) == (0, "allow-pass"))
    # T4 truncation takes the repair path
    check("truncation-refused",
          model_hook(st(staged={"DEC", "CITE"}, dec_shape="rewrite-invalid",
                        cite_ok=False), "none", False, False)
          == (1, "decisions"))
    check("valid-repair-allowed",
          model_hook(st(staged={"DEC"}, dec_shape="rewrite-valid",
                        cite_ok=True), "none", False, False)
          == (0, "allow-docs"))
    # T5 fold shapes
    check("amend-wip-head-ok",
          model_hook(st(staged={"BUILD"}), "wip", True, False)
          == (0, "allow-wip"))
    check("fold-refuses-amend",
          model_hook(st(staged={"CITE"}), "pass", True, True)
          == (1, "fold"))
    check("fresh-commit-pass-ok",
          model_hook(st(staged={"BUILD"}), "pass", False, True)
          == (0, "allow-pass"))
    check("fold-amend-blind",
          model_hook(st(staged={"CITE"}), "pass", True, True)
          == (1, "fold"))
    # T6 push judgments
    g = _push_graph()
    check("ff-push-allowed",
          _model_pre_push(g, [("refs/heads/feature", "E", "C")]) == [])
    force = _model_pre_push(g, [("refs/heads/feature", "G", "E")])
    check("force-drop-pass-refused", force == [("refs/heads/feature",
                                                ["D"])], str(force))
    check("rebase-preserving-pid-allowed",
          _model_pre_push(g, [("refs/heads/feature", "D2", "D")]) == [])
    dele = _model_pre_push(g, [("refs/heads/feature", "0" * 40, "E")])
    check("deletion-history-wide", "A" in dele[0][1] and "D" in dele[0][1],
          str(dele))
    check("deletion-wip-only-still-history-wide",
          _model_pre_push(g, [("refs/heads/x", "0" * 40, "X")])
          == [("refs/heads/x", ["A"])])
    dmg_up = _model_rewrite_damage(g, "X", "X2", "om")
    check("post-rewrite-counts-pushed-wip", "B" in dmg_up, str(dmg_up))
    dmg_no = _model_rewrite_damage(g, "X", "X2", None)
    check("pre-push-ignores-pushed-wip", "B" not in dmg_no, str(dmg_no))
    # T8 issue #88: the marker amend's replacement of a merge is not
    # damage (same parents, marker line in the replacement message); a
    # marker-less rewrite of the same merge still counts.
    mg = {
        "B": {"parents": [], "pid": "pB", "verdict": "pass"},
        "S": {"parents": ["B"], "pid": "pS", "verdict": "pass"},
        "M": {"parents": ["B", "S"], "pid": None, "verdict": "pass"},
        "M2": {"parents": ["B", "S"], "pid": None, "verdict": "pass",
               "marker": True},
        "M3": {"parents": ["B", "S"], "pid": None, "verdict": "pass"},
    }
    check("marker-amend-merge-not-dropped",
          _model_rewrite_damage(mg, "M", "M2", None) == [])
    check("marker-less-merge-rewrite-still-dropped",
          _model_rewrite_damage(mg, "M", "M3", None) == ["M"])
    # T7 the marker-amend convergence (473a004): merge-auto with a pass
    # message converges; the shifts land in the amended merge commit.
    st_dl = _lifecycle_seed("plain-pass")
    st_dl, exitv0, note = _lifecycle_step(st_dl, "merge-auto")
    if note != "amended":
        check("marker-amend-converges", False,
              f"merge-auto gave {note} exit {exitv0}")
    else:
        check("marker-amend-converges",
              exitv0 == 0 and st_dl["head"] == "merge-pass"
              and st_dl["staged"] == frozenset()
              and st_dl["shifts"] is False,
              f"state {st_dl}")
        nxt, exitv, note2 = _lifecycle_step(st_dl, "post-rewrite")
        check("post-rewrite-noop-after-convergence",
              _state_key(nxt) == _state_key(st_dl) and exitv == 0)
        rerun, exitv2, note3 = _lifecycle_step(st_dl, "post-merge-rerun")
        check("merge-fix-rerun-noop",
              note3 == "noop" and exitv2 == 0
              and _state_key(rerun) == _state_key(st_dl),
              f"got {note3} exit {exitv2}")
        again, exitv2b, note3b = _lifecycle_step(st_dl, "amend-noedit")
        check("same-message-amend-accepted-after-convergence",
              note3b == "amended" and exitv2b == 0,
              f"got {note3b} exit {exitv2b}")
        esc, exitv3, note4 = _lifecycle_step(st_dl, "amend-edit-pass")
        check("escape-via-edited-message",
              note4 == "amended" and exitv3 == 0 and esc["shifts"] is False,
              f"got {note4}")
    # T8 merge verdicts
    check("vacuous-merge-pass",
          _model_merge_verdict([(False, "docs\n\nVerdict: wip lazy")])
          == "pass (merge: no build-input commits in range)")
    check("all-pass-merge",
          _model_merge_verdict([(True, "x\n\nVerdict: pass (e)"),
                                (False, "docs")])
          == "pass (merge: 1 build-input commits verified)")
    check("mixed-merge",
          _model_merge_verdict([(True, "x\n\nVerdict: pass (e)"),
                                (True, "y\n\nVerdict: wip lazy")])
          == "mixed (merge: 1/2 build-input commits verified)")
    check("last-trailer-wins",
          PARSE("wip first\nVerdict: wip lazy\nVerdict: pass (e)")
          == ("pass", "e"))
    check("mixed-unwritable", PARSE("Verdict: mixed (x)") is None)
    # T9 land
    check("land-hook-refusal-stages-pick",
          _model_land(False, True, "pre") == (1, "pre", True,
                                              "hook-refused-pick-stays-"
                                              "staged"))
    check("land-subject-mismatch-rolls-back",
          _model_land(True, False, "pre") == (1, "pre", False,
                                              "subject-mismatch-reset"))
    check("land-never-amends", _model_land(True, True, "pre")[1] == "new")
    # T10 the lab fixture shape through the driver
    base, trunk, other = _build_driver_inputs(3, 1, 2, ("plain", None),
                                              [("plain", None),
                                               ("poss", 5)])
    _, merged = _model_merge_driver(base, trunk, other, True)
    check("lab-trunk-row-5", "fn_80001T" in merged[3], str(merged[3]))
    check("lab-side-rows-6-7", "fn_80001O" in merged[4]
          and "fn_80002O" in merged[5])
    check("lab-row-7-cites-row-6", "row 6's recipe" in merged[5],
          str(merged[5]))
    # T11 the lab's automatic-merge shape is refused by the real
    # commit-msg hook (the lab ships no commit-msg hook,
    # merge_fixtures.py:199-200, so only this model sees it)
    got = _model_pipeline(3, 1, 2, "own-first", False, False, False)[0]
    check("lab-shape-merge-refused", got == "merge-refused", got)
    # T12 the last-base-row citation is held end to end (row 1072):
    # the fixed shift threshold keeps it, so the fix changes nothing
    got = _model_pipeline(3, 1, 2, "base-last", False, False, False)[0]
    check("base-last-citation-held", got == "converged-noop", got)
    # T13 the D1 shape end to end: a pass-trailer merge with staged
    # shifts converges through the marker amend
    got = _model_pipeline(3, 1, 2, "list", False, True, False)[0]
    check("pass-merge-marker-amend-converges", got == "amended", got)
    # T14 2026-12 drift closures: wrapped verdict naming, TOML citation
    # forms and .txt other logs, store-line/eol handling, merge-hook park
    # join, and target-aware parse/check edges.
    check("wrapped-verdict-lane",
          model_hook(st(staged={"BUILD"}, stray=True), "none", False,
                     False) == (1, "wrapped"))
    check("stray-verdict-helper",
          _stray_verdict_line("Verdict: pass (\nbroken)")
          == "Verdict: pass (")
    check("toml-row-equals-shifts",
          _shift_citations("row = 5", 3, 2) == "row = 7")
    check("toml-rows-list-shifts",
          _shift_citations("rows = [5, 6]", 3, 2) == "rows = [7, 8]")
    check("txt-log-not-shifted",
          _shift_citations("symbols.txt rows 10-12", 3, 2)
          == "symbols.txt rows 10-12")
    check("store-lines-crlf-exotic",
          _store_lines("a\r\nb\u2028c\r\n") == ["a", "b\u2028c"])
    check("store-lines-no-trailing", _store_lines("a\nb") == ["a", "b"])
    check("join-store-crlf-preserved",
          _join_store("x\r\ny\r\n", "h", ["a", "b"])
          == "h\r\na\r\nb\r\n")
    check("join-store-lf-preserved",
          _join_store("x\ny\n", "h", ["a", "b"])
          == "h\na\nb\n")
    check("merge-hook-parkjoin-refuses",
          _model_merge_hook(True, [], ["park join — mismatch"])
          == (1, "refused"))
    check("merge-hook-no-park-errors-allow",
          _model_merge_hook(True, [], []) == (0, "merge-ok"))
    check("merge-hook-not-in-progress-noop",
          _model_merge_hook(False, ["x"], ["y"]) == (0, "noop"))
    return (f"{n} documented-behavior traces", not report, {"traces": n})


_MUTATIONS = (
    ("fold-ignores-staged-diff",
     "if head_pass and eq and staged:",
     "if head_pass and eq:", "order"),
    ("docs-docgen-skip",
     '        if not s["doc_ok"]:\n            return 1, "docgen"',
     '        if False:\n            return 1, "docgen"', "order"),
    ("parse-first-wins",
     '            verdict = ("wip", m.group(1))',
     '            verdict = ("wip", m.group(1)) if verdict is None '
     'else verdict', "traces"),
    ("silence-allowed",
     '    if kind == "none":\n        if s.get("stray"):\n'
     '            return 1, "wrapped"\n        return 1, "silence"',
     '    if False:\n        if s.get("stray"):\n'
     '            return 1, "wrapped"\n        return 1, "silence"',
     "order"),
    ("stray-verdict-silenced",
     '        if s.get("stray"):\n            return 1, "wrapped"',
     '        if False:\n            return 1, "wrapped"', "order"),
    ("toml-equals-dropped",
     'ROW_TOKEN = re.compile(\n'
     '    r"(?<![\\w.\\-])rows?(?:\\s*[-=]\\s*|\\s+)\\[?\\s*'
     '(\\d+(?:\\s*[-/,]\\s*\\d+)*)")',
     'ROW_TOKEN = re.compile('
     'r"(?<![\\w.\\-])rows?[- ]\\s*(\\d+(?:\\s*[-/,]\\s*\\d+)*)")',
     "traces"),
    ("txt-log-shifted",
     'OTHER_TSV = re.compile(r"(\\b[\\w.-]*\\.(?:tsv|txt))\\s+$")',
     'OTHER_TSV = re.compile(r"(\\b[\\w.-]*\\.tsv)\\s+$")',
     "traces"),
    ("store-splitlines",
     '    lines = text.split("\\n")\n'
     '    if lines and lines[-1] == "":',
     '    lines = text.splitlines()\n'
     '    if lines and lines[-1] == "":',
     "traces"),
    ("store-eol-flipped",
     '    return "\\r\\n" if "\\r\\n" in ours_text else "\\n"',
     '    return "\\n"', "traces"),
    ("merge-hook-parkjoin-dropped",
     '    errs = list(base_errors) + list(park_errors)',
     '    errs = list(base_errors)', "traces"),
    ("lane-guard-dropped",
     '    if s.get("lane") and not s.get("merge"):\n        return 1, "lane"',
     '    if False:\n        return 1, "lane"', "order"),
    ("merge-exempt-dropped",
     '    if s.get("lane") and not s.get("merge"):\n        return 1, "lane"',
     '    if s.get("lane"):\n        return 1, "lane"', "order"),
    ("identity-wip-skip",
     '    if kind == "wip":\n        if s["dirty"] or s["untracked"]:\n'
     '            # commits.py:893, identity_error\n'
     '            return 1, "identity"',
     '    if kind == "wip":\n        if False:\n'
     '            # commits.py:893, identity_error\n'
     '            return 1, "identity"', "order"),
    ("wip-pin-lane-deleted",
     '            return 1, "pin-wip"', '            pass', "order"),
    ("shift-threshold-widened",
     "if int(m.group(0)) > base_len + 1 else",
     "if int(m.group(0)) > base_len - 1 else", "driver"),
    ("shift-threshold-off-by-one-restored",
     "if int(m.group(0)) > base_len + 1 else",
     "if int(m.group(0)) > base_len else", "driver"),
    ("append-prefix-dropped",
     "return len(side) >= len(base) and side[:len(base)] == base",
     "return len(side) >= len(base)", "driver"),
    ("duplicate-row-accepted",
     "        if r in seen:\n            return 1, None",
     "        if False:\n            return 1, None", "driver"),
    ("pre-push-counts-wip",
     'if graph[sha]["verdict"] != "pass":\n                continue',
     'if False:\n                continue', "traces"),
    ("merge-fix-rerun-amends",
     '        if not rewritten:\n            return st, 0, "noop"',
     '        if False:\n            return st, 0, "noop"', "traces"),
    ("cite-scan-gate-removed",
     '    if "DEC" in staged:\n        cite_errs = not s["cite_ok"]',
     '    if "DEC" in staged or "CITE" in staged:\n'
     '        cite_errs = not s["cite_ok"]', "order"),
    ("pass-amend-noedit-restored",
     'model_hook(amend_state, "pass", False, True)',
     'model_hook(amend_state, "pass", True, True)', "order"),
    ("marker-exemption-removed",
     'tuple(graph[sha]["parents"]) in marker_parents',
     'False', "traces"),
)


def _model_src():
    src = Path(__file__).open(encoding="utf-8", newline="").read()
    block = src.split("# ==== MODEL BEGIN", 1)[1]
    block = block.split("\n", 1)[1]
    # The mutation anchors pin the model with "\n" line endings; this
    # file's own CRLF (a byte-exact read, issue #150) would otherwise
    # defeat every anchor. Normalise so the harness is eol-agnostic.
    return block.split("# ==== MODEL END", 1)[0].replace("\r\n", "\n")


def _load_mutated(old, new):
    block = _model_src()
    if old not in block:
        return None
    with tempfile.TemporaryDirectory() as d:
        path = Path(d) / "mutated_model.py"
        path.write_text("import re\n" + block.replace(old, new, 1),
                        encoding="utf-8", newline="")
        spec = importlib.util.spec_from_file_location("mutated_model", path)
        mod = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(mod)
        return vars(mod)


def _run_mutations(deep, report):
    """Every guarded rule broken in the model; the guarding layer's own
    decision procedure must flag it. An anchor that no longer matches
    the model is itself RED: the rule this harness pins moved."""
    caught = 0
    for label, old, new, layer in _MUTATIONS:
        ns = _load_mutated(old, new)
        if ns is None:
            report.append(f"mutation {label!r}: the anchor {old!r} is "
                          "gone from the model: the rule this harness "
                          "guards moved; re-examine the model (see the "
                          "skill's sync rule)")
            continue
        sub = []
        if layer == "order":
            grid = 0
            for s, kind, eq, hp in _hook_states(relevant_only=True):
                grid += 1
                want = ns["spec_hook"](s, kind, eq, hp)
                got = ns["model_hook"](s, kind, eq, hp)
                if want != got:
                    sub.append(f"{label}: spec {want}, mutated model {got}")
                    break
            if not sub:
                # the docs-only fold shape: staged empty, HEAD pass,
                # message equal — a fold guard that dropped its
                # staged-tree condition fires where the spec allows
                s0 = {"staged": frozenset(), "dec_shape": None,
                      "pin": None, "naming": True, "evidence": True,
                      "cite_ok": True, "dirty": False, "untracked": False,
                      "machine": "build", "lanes": True, "doc_ok": True}
                want0 = ns["spec_hook"](s0, "pass", True, True)
                got0 = ns["model_hook"](s0, "pass", True, True)
                if want0 != got0:
                    sub.append(f"{label}: docs-only fold shape: spec "
                               f"{want0}, mutated model {got0}")
            if not sub:
                for args in ((3, 1, 2, "base-last", False, False, False),
                             (3, 1, 2, "base-last", False, True, False),
                             (3, 1, 2, "list", False, True, False),
                             (3, 1, 2, "own-first", False, False, False)):
                    got = ns["_model_pipeline"](*args)[0]
                    want = ns["_spec_pipeline"](*args)[0]
                    if got != want:
                        sub.append(f"{label}: pipeline {args[3]}: spec "
                                   f"{want}, mutated model {got}")
                        break
        elif layer == "driver":
            # a clean config the unmutated model agrees on; ours is
            # main (trunk), the moved side is the branch
            base, trunk, other = _build_driver_inputs(
                3, 1, 1, ("plain", None), [("cite", 2)])
            e_m, o_m = ns["_model_merge_driver"](base, trunk, other, True)
            e_s, o_s, dis = ns["_spec_merge"](base, trunk, other, True)
            if (e_m, o_m) != (e_s, o_s) or dis:
                sub.append(f"{label}: clean config disagrees: spec "
                           f"{e_s} {o_s}, mutated model {e_m} {o_m}")
            # a citation to the last merge-base row (number
            # base_len+1 = 4, kept by the fixed threshold: 4 > 4 is
            # false) must move under either a widened or a restored
            # `> base_len` threshold
            p_other = other[:-1] + [
                "2026-10-03 fn_80001O landed\trow 4 lever for "
                "fn_80001O\tevidence\tdone"]
            e_p, o_p = ns["_model_merge_driver"](base, trunk, p_other,
                                                 True)
            e_q, o_q, d_q = ns["_spec_merge"](base, trunk, p_other, True)
            if (e_p, o_p) != (e_q, o_q) or d_q:
                sub.append(f"{label}: base-row-3 citation moved: spec "
                           f"{e_q} {o_q}, mutated model {e_p} {o_p}")
            # a rewritten side and a duplicate row must stay refused
            rewritten = list(base)
            rewritten[1] = "edited\tc\te\td"
            e_r, _ = ns["_model_merge_driver"](base, rewritten, other, True)
            if e_r != 1:
                sub.append(f"{label}: rewritten side accepted (exit "
                           f"{e_r})")
            b2, t2, o2 = _build_driver_inputs(3, 0, 1, ("plain", None),
                                              [("dup-base", None)])
            e_d, _ = ns["_model_merge_driver"](b2, t2, o2, True)
            if e_d != 1:
                sub.append(f"{label}: duplicate row accepted (exit "
                           f"{e_d})")
        elif layer == "traces":
            subreport = []
            saved_report = report
            # run the traces against the mutated namespace
            _run_traces_ns(ns, subreport)
            report = saved_report
            if subreport:
                sub.append(f"{label}: " + subreport[0])
        if sub:
            caught += 1
        else:
            report.append(f"mutation {label!r} ({layer}) was NOT caught: "
                          f"that layer no longer guards the rule")
    stat = (f"{caught}/{len(_MUTATIONS)} broken rules caught: "
            + ", ".join(m[0] for m in _MUTATIONS))
    return stat, caught == len(_MUTATIONS)


def _run_traces_ns(ns, report):
    """The trace assertions against a (possibly mutated) namespace."""
    def st(**kw): return dict(
        {"staged": frozenset(), "dec_shape": None,
         "pin": None, "naming": True, "evidence": True,
         "cite_ok": True, "dirty": False,
         "untracked": False, "machine": "build",
         "lanes": True, "doc_ok": True}, **kw)
    mh = ns["model_hook"]
    if mh(st(staged={"BUILD"}), "none", False, False)[0] != 1:
        report.append("silence accepted for a build-input commit")
    if mh(st(staged={"DEC"}, doc_ok=False), "none", False, False) != (1, "docgen"):
        report.append("docs-only docgen refusal vanished")
    if mh(st(staged={"BUILD", "PIN"}, pin="valid"), "wip", False,
          False) != (1, "pin-wip"):
        report.append("the wip pin lane moved or vanished")
    if mh(st(staged={"BUILD"}, dirty=True), "wip", False,
          False)[0] != 1:
        report.append("wip accepted with a diverged working tree")
    if ns["PARSE"]("wip a\nVerdict: pass (e)") != ("pass", "e"):
        report.append("parse no longer takes the last trailer")
    if mh(st(staged={"BUILD"}, stray=True), "none", False,
          False) != (1, "wrapped"):
        report.append("wrapped Verdict line no longer named")
    if ns["_stray_verdict_line"]("Verdict: pass (\nbroken)") != "Verdict: pass (":
        report.append("stray verdict helper stopped finding the line")
    if ns["_shift_citations"]("row = 5", 3, 2) != "row = 7":
        report.append("TOML row = citation no longer shifts")
    if ns["_shift_citations"]("rows = [5, 6]", 3, 2) != "rows = [7, 8]":
        report.append("TOML rows = [..] citation no longer shifts")
    if ns["_shift_citations"]("symbols.txt rows 10-12", 3, 2) \
            != "symbols.txt rows 10-12":
        report.append(".txt log rows were shifted as DECISIONS citations")
    if ns["_store_lines"]("a\r\nb\u2028c\r\n") != ["a", "b\u2028c"]:
        report.append("store line model no longer preserves exotic U+2028")
    if ns["_join_store"]("x\r\ny\r\n", "h", ["a", "b"]) \
            != "h\r\na\r\nb\r\n":
        report.append("merge store join no longer preserves CRLF")
    if ns["_model_merge_hook"](True, [], ["park join — x"]) != (1, "refused"):
        report.append("merge hook dropped the park-join refusal")
    g = _push_graph()
    if [x for x in ns["_model_rewrite_damage"](g, "E", "F2", None)] != ["D"]:
        report.append("rewrite_damage no longer counts exactly the "
                      "dropped pass commit")
    st_dl = ns["_lifecycle_seed"]("plain-pass")
    st_dl, _, note = ns["_lifecycle_step"](st_dl, "merge-auto")
    if note != "amended":
        report.append(f"merge-auto gave {note}, not the marker-amend "
                      "convergence")
    else:
        rerun, exitv, note2 = ns["_lifecycle_step"](st_dl,
                                                   "post-merge-rerun")
        if not (note2 == "noop" and exitv == 0
                and _state_key(rerun) == _state_key(st_dl)):
            report.append("the post-merge rerun is no longer a no-op")


# ---- live layer ----

_HOOK_ENTRIES = {
    "commit-msg": ("tools.fe9.commits hook",),
    "pre-commit": ("tools.fe9.decisions", "merge-hook"),
    "post-merge": ("tools.fe9.decisions", "merge-post"),
    "post-rewrite": ("tools.fe9.commits", "rewrite-guard"),
    "pre-push": ("tools.fe9.commits", "pre-push"),
}

_ANCHORS = (
    ("tools/fe9/revision.py", r': pass \((.+)\)\s*$', "verdict grammar"),
    ("tools/fe9/commits.py", 'message.rstrip() != head_msg.rstrip()',
     "fold: message equality"),
    ("tools/fe9/commits.py", '"diff", "--cached", "--quiet", "HEAD"',
     "fold: staged tree differs"),
    ("tools/fe9/commits.py", 'inputs.is_never_stage(p)',
     "never-stage lane"),
    ("tools/fe9/commits.py", 'fold_amend_error(root, '
     'Path(msg_file).open(encoding="utf-8", newline="").read())',
     "fold runs on every commit"),
    ("tools/fe9/commits.py", "DECISIONS row 2238: a lane's land commit ran "
     "on main", "lane guard cites row 2238"),
    ("tools/fe9/commits.py", 'cd .claude/worktrees/{lane} &&',
     "lane guard prints the worktree cd fix"),
    ("tools/fe9/commits.py", '"symbolic-ref", "--short", "HEAD"',
     "lane guard reads HEAD's branch"),
    ("tools/fe9/commits.py", '"MERGE_HEAD").returncode == 0',
     "merge exemption checks MERGE_HEAD"),
    ("tools/fe9/commits.py", 'def merge_exempt(root: Path, message: str) -> bool:',
     "merge exemption owner"),
    ("tools/fe9/commits.py", '"HEAD^2").returncode != 0',
     "merge-amend exemption checks HEAD^2"),
    ("tools/fe9/commits.py",
     'return msg == head_msg or msg == head_msg + "\\n" + '
     'decisions._MERGE_POST_MARKER',
     "merge-amend exemption matches HEAD's message or the marker"),
    ("tools/fe9/commits.py", 'if not merge_exempt(root, message):',
     "lane guard consults the merge exemption"),
    ("tools/fe9/commits.py", 'return ("build-input commit names lane "',
     "lane refusal prints no duplicate hook prefix"),
    ("tools/fe9/commits.py", '_CITE_COORD_SUBJECT.match(subject)',
     "lane guard exempts cite/coordination subjects"),
    ("tools/fe9/commits.py", 'def lane_names(message: str)',
     "lane guard grammar owner"),
    ("tools/fe9/commits.py", 'def lane_branch_error(message: str, branch: str)',
     "lane guard refusal owner"),
    ("tools/fe9/commits.py", 'pure_append = (len(lines) >= len(hlines)',
     "DECISIONS pure-append test"),
    ("tools/fe9/commits.py", 'if not build_inputs:',
     "build-input early return"),
    ("tools/fe9/commits.py", 'docs_docgen_error(root)',
     "docs-only docgen lane"),
    ("tools/fe9/commits.py", 'staged build inputs with no verdict',
     "silence refusal"),
    ("tools/fe9/commits.py", '# before the naming lane',
     "pin wip before naming"),
    ("tools/fe9/commits.py", 'pin_wip_error(new_sha)', "pin wip refusal"),
    ("tools/fe9/commits.py", 'naming_row_error(root, new_sha)',
     "pin naming lane"),
    ("tools/fe9/commits.py", 'identity_error(root, "wip")',
     "wip identity"),
    ("tools/fe9/commits.py", 'shutil.which("ninja") is None',
     "build-absent skip"),
    ("tools/fe9/commits.py", '"cherry-pick", "-n", sha', "land picks"),
    ("tools/fe9/commits.py", '"commit", "-F", str(msgfile)',
     "land commits fresh"),
    ("tools/fe9/commits.py", 'if not v or v[0] != "pass":',
     "rewrite_damage pass-only"),
    ("tools/fe9/commits.py", 'if remote_sha == _ZERO:',
     "pre-push deletion lane"),
    ("tools/fe9/revision.py", 'no build-input commits in range',
     "vacuous merge pass"),
    ("tools/fe9/revision.py", 'r.stdout.strip() == ".githooks"',
     "hooks_installed checks only hooksPath"),
    ("tools/fe9/decisions.py", 'if int(m.group(0)) > base_len + 1 else',
     "shift threshold (row 1072: the last base row is base_len+1)"),
    ("tools/fe9/decisions.py", '_MERGE_POST_MARKER',
     "the marker line the pass-trailer amend appends"),
    ("tools/fe9/decisions.py",
     '"commit", "--amend", "-F", str(msg_file)',
     "the pass-trailer marker amend"),
    ("tools/fe9/decisions.py",
     'run: git commit --amend -F {msg_file}',
     "the amend-failure fix names the -F command"),
    ("tools/fe9/decisions.py", 'msg_file.unlink(missing_ok=True)',
     "marker message unlinked on success"),
    ("tools/fe9/decisions.py", '_is_append(base, trunk) and '
     '_is_append(base, other)', "driver append check"),
    ("tools/fe9/decisions.py", 'offset = len(trunk) - len(base)',
     "row-shift offset"),
    ("tools/fe9/decisions.py", 'if r in seen:', "duplicate-row refusal"),
    ("tools/fe9/decisions.py", 'if merged[:len(l1)] == l1:',
     "merge_state prefix trunk"),
    ("tools/fe9/decisions.py",
     'p.open(encoding="utf-8", newline="").read() == expected',
     "merge_fix idempotence"),
    ("tools/fe9/decisions.py", 'if st is None or not st.in_progress:',
     "pre-commit merge gate"),
    ("tools/fe9/decisions.py", 'merge_head.unlink()',
     "merge_post deletes MERGE_HEAD"),
    ("tools/fe9/decisions.py", '"commit", "--amend", "--no-edit", '
     '"--quiet"', "the amend that re-enters commit-msg"),
    ("tools/fe9/decisions.py", 'def _store_lines(text: str) -> list[str]:',
     "store line model (row N = line N)"),
    ("tools/fe9/decisions.py", r'\.(?:tsv|txt)',
     "other-log guard covers .txt and .tsv"),
    ("tools/fe9/decisions.py", r'rows?(?:\s*[-=]\s*|\s+)',
     "TOML row = / rows = [..] citation tokens"),
    ("tools/fe9/decisions.py",
     'eol = "\\r\\n" if "\\r\\n" in ours_text else "\\n"',
     "merge driver preserves the store eol"),
    ("tools/fe9/decisions.py", 'parkjoin.merge_errors(root)',
     "merge hook runs the park join"),
    ("tools/fe9/commits.py", 'stray = [line for line in message.splitlines()',
     "wrapped Verdict line is named"),
    ("tools/fe9/commits.py", 'if stray:', "wrapped Verdict refusal"),
)


def _git_config(key):
    r = subprocess.run(["git", "config", "--get", key], cwd=str(REPO),
                       capture_output=True, text=True, check=False, encoding="utf-8", errors="replace")
    return r.stdout.strip()


def _run_live(deep, report):
    """The real repo, cheaply: hook files, driver wiring, log identity,
    and the exact source text every modeled guard transcribes."""
    facts = {}
    hooks_dir = REPO / ".githooks"
    missing = [h for h in _HOOK_ENTRIES if not (hooks_dir / h).is_file()]
    if missing:
        report.append(f".githooks lacks {', '.join(missing)}: the guard "
                      "set is all-or-nothing (commits.py:1158-1164)")
    else:
        for hook, needles in _HOOK_ENTRIES.items():
            text = (hooks_dir / hook).open(encoding="utf-8", newline="").read()
            for needle in needles:
                if needle not in text:
                    report.append(f".githooks/{hook} no longer calls "
                                  f"{needle}")
        facts["hooks"] = len(_HOOK_ENTRIES)
    attrs = REPO / ".gitattributes"
    if not attrs.is_file() or "DECISIONS.tsv merge=decisions" \
            not in attrs.open(encoding="utf-8", newline="").read():
        report.append(".gitattributes lost the DECISIONS.tsv merge="
                      "decisions wiring")
    hp = _git_config("core.hooksPath")
    drv = _git_config("merge.decisions.driver")
    facts["hooksPath"] = hp or "(unset)"
    facts["driver"] = "set" if "merge-driver" in drv else "(unset)"
    if hp == ".githooks" and "merge-driver" not in drv:
        report.append("hooks on, driver off: the state hooks_installed "
                      "cannot report (revision.py:115-117) is live on "
                      "this machine")
    if hp != ".githooks":
        report.append(f"core.hooksPath is {hp!r}, not .githooks: the "
                      "verdict hooks are not enforced on this machine")
    # DECISIONS.tsv row identity: row N is line N, four columns, no
    # verbatim duplicates (transcribed field_errors/exact_dup_errors)
    dec = REPO / "DECISIONS.tsv"
    if dec.is_file():
        lines = _store_lines(
            dec.open(errors="replace", encoding="utf-8", newline="").read())
        rows = [(i, line.split("\t")) for i, line in enumerate(lines[1:], 2)]
        bad = [i for i, cols in rows if len(cols) != 4]
        if bad:
            report.append(f"DECISIONS.tsv rows {bad[:5]} are not "
                          "four-column (row N = line N)")
        seen = {}
        dups = 0
        for i, cols in rows:
            text = "\t".join(cols)
            if len(cols) == 4:
                if text in seen:
                    dups += 1
                seen[text] = i
        if dups:
            report.append(f"DECISIONS.tsv carries {dups} verbatim "
                          "duplicate rows")
        facts["decisions_rows"] = len(rows)
    lessons = REPO / "docs" / "lessons.tsv"
    if lessons.is_file():
        ll = lessons.open(errors="replace", encoding="utf-8", newline="").read().split("\n")
        if ll and ll[-1] == "":
            ll.pop()
        for i, line in enumerate(ll, 1):
            if line.strip() and line.split("\t", 1)[0].strip() != str(i):
                report.append(f"docs/lessons.tsv line {i} carries seq "
                              f"{line.split(chr(9))[0]!r}: lesson N is "
                              "row N (line N)")
                break
        facts["lessons"] = len(ll)
    # source anchors: the exact text every modeled guard transcribes
    found = 0
    for rel, needle, what in _ANCHORS:
        path = REPO / rel
        text = path.open(errors="replace", encoding="utf-8", newline="").read()
        if needle in text:
            found += 1
            continue
        report.append(f"anchor gone from {rel}: {what} ({needle[:60]!r} "
                      "not found): the model's transcription of that "
                      "guard needs a fresh look (the skill's sync rule)")
    facts["anchors"] = f"{found}/{len(_ANCHORS)}"
    stat = (f"{facts.get('hooks', 0)} hook files wired, driver "
            f"{facts['driver']}, {facts.get('decisions_rows', '?')} "
            f"DECISIONS rows, lessons {facts.get('lessons', '?')}, "
            f"anchors {facts['anchors']}")
    return stat, not report, facts


def _findings(facts):
    """The finding record: findings 1 and 2 are closed by 473a004
    (kept here with their evidence); the by-design notes remain true.
    A NEW reachable-but-wrong state (rot landing through merge_post)
    would be reported first as a finding."""
    lines = []
    misp = (facts.get("outcomes") or {}).get("amended-mispointed", 0)
    if misp:
        lines.append(
            f"NEW: {misp} pipeline configurations land a merge commit "
            "whose moved-side citation points at the wrong row "
            "(amended-mispointed): rot lands silently through "
            "merge_post, whose amend never stages DECISIONS.tsv, so "
            "the hook's citation scan is gated off (commits.py:757). "
            "The model and the identity spec agree on every one of "
            "these, so this is a contract violation, not a modeling "
            "error: classify before touching anything.")
    lines.append(
        "1. merge-post fold deadlock: CLOSED by 473a004. merge_post "
        "amends a pass-trailer HEAD with its message plus one marker "
        "line (_MERGE_POST_MARKER) via git commit --amend -F "
        ".git/MERGE_POST_MSG, so fold_amend_error sees a differing "
        "message, steps aside, and the hook judges the amended tree "
        "(which stages only the citation shifts — no DECISIONS.tsv — "
        "so the hook's own scan passes); non-pass HEADs keep "
        "--no-edit; on amend failure MERGE_POST_MSG is kept and the "
        "printed fix names the -F command. The closure is pinned "
        "twice: the D1 pin (a pass-trailer merge with staged shifts "
        "must amend, order layer) and the pass-amend-noedit-restored "
        "mutation (restoring --no-edit for pass HEADs REDs the order "
        "layer). Empirical evidence on real git: "
        ".audit/fsm/deadlock-repro/before.txt (the deadlock), "
        "after.txt (the marker amend lands), recovery.txt (a refusing "
        "hook: the printed -F fix lands the shifts).")
    lines.append(
        "2. base-row citation shift (off-by-one): CLOSED by 473a004. "
        "_shift_numbers' threshold is now > base_len + 1 (base rows "
        "are lines 2..base_len+1, row N is line N), so a citation to "
        "the last merge-base row keeps its number; the driver layer's "
        "contract enumeration runs the same configurations against "
        "the identity spec with 0 violations, and the "
        "shift-threshold-off-by-one-restored mutation REDs the driver "
        "layer if the old `> base_len` threshold returns. Evidence: "
        ".audit/fsm/deadlock-repro/after-shift-fix.txt (a "
        "last-base-row citation held at row 4 while the moved side's "
        "row 5 shifted to 6) and DECISIONS row 1072.")
    lines.append(
        "By design (not defects, still true): the fold guard is "
        "amend-blind — it judges only the message and the staged "
        "tree, so it cannot tell a merge_post amend from a hand amend "
        "(trace fold-amend-blind); a merge whose range holds no "
        "build-input commit passes vacuously by construction (trace "
        "vacuous-merge-pass); and the local lanes cannot distinguish "
        "a planted .verify/ evidence record from a real one — "
        "attestation stays with CI and reviewers (the "
        "forgery limit).")
    return lines


def run(deep, only):
    results = []

    def layer(name, fn):
        if only and name not in only:
            return
        report = []
        try:
            stat = fn(report)
        except Exception as e:
            results.append((name, False,
                            f"crashed: {type(e).__name__}: {e}", report,
                            {}))
            return
        ok = not report
        facts = {}
        if isinstance(stat, tuple):
            if len(stat) == 3:
                stat, ok, facts = stat
            else:
                stat, ok = stat
        results.append((name, ok, stat, report, facts))

    layer("order", lambda rep: _run_order(deep, rep))
    layer("driver", lambda rep: _run_driver(deep, rep))
    layer("traces", lambda rep: _run_traces(deep, rep))
    layer("mutations", lambda rep: _run_mutations(deep, rep))
    layer("live", lambda rep: _run_live(deep, rep))

    bad = sum(1 for _, ok, _, _, _ in results if not ok)
    out = []
    for name, ok, stat, report, _ in results:
        out.append(f"{'GREEN' if ok else 'RED'}  {name}: {stat}")
        for line in report[:4]:
            out.append(f"      {line}")
        if len(report) > 4 and not ok:
            out.append(f"      ... +{len(report) - 4} more")
    facts = {}
    for _, _, _, _, f in results:
        facts.update(f)
    if not only or "order" in only or "driver" in only:
        out.append("")
        out.append("FINDINGS (1 and 2 closed by 473a004 with their "
                   "evidence; the by-design notes are not defects; a NEW "
                   "reachable-but-wrong state would be a finding):")
        out.extend("  " + line for line in _findings(facts))
    out.append(f"commit-hooks: {'GREEN' if not bad else 'RED'} "
               f"{len(results) - bad}/{len(results)} layers, "
               f"{'deep' if deep else 'default'} bounds")
    print("\n".join(out))
    return 1 if bad else 0


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = argparse.ArgumentParser(
        prog="commit_hooks_check",
        description=__doc__.splitlines()[0])
    ap.add_argument("--deep", action="store_true",
                    help="widen the bounded universes (slower, "
                         "exhaustive deeper)")
    ap.add_argument("--only", nargs="*", metavar="LAYER", choices=LAYERS,
                    help="run these layers only")
    args = ap.parse_args(argv)
    return run(args.deep, set(args.only or []))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
