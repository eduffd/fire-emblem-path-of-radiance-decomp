"""Fixture replay: the row-690 o2dol misread as regression fixtures.

DECISIONS row 690 recorded o2dol's 40-word printout cap (DIFF_CAP, the
`ndiff <= DIFF_CAP` guard) as the function's true diff total — "40 of
666" for a 582-diff function — and the row survived a full wave until
row 695 re-read the bank's own tail lines. The fix deletes the cap and
routes the printed listing, the --diff-out artifact, and the printed
totals through one pure producer, diff_rows, so a listing can never be
shorter than its total.

Each case is synthetic: canned word lists, no DOL, no object, no
capstone (the disassembly column takes a stub). The runner exercises
the real o2dol code: diff_rows, _function_diff, write_diff_artifact.

Proof protocol: against the pre-fix tree this module cannot even import
(diff_rows did not exist), and the row-690 shape is demonstrated
directly — the old _word_diff printed 40 '**' lines while its tail line
said "45 raw differing words of 60" (see the commit message).

Usage: python3 -m tools.fe9.o2dol_fixtures
"""
import sys
import tempfile
import time
from pathlib import Path

from tools import o2dol
from tools.fe9 import cli

REPO = Path(__file__).resolve().parents[2]

# 60 words, 45 differing: the first 20 and the last 25, so the old cap
# visibly dropped the tail of the listing (row 690: the printout was
# recorded as the total).
NWORDS = 60
NDIFF = 45
_obj = [0x48000000 + i for i in range(NWORDS)]
OBJ = b"".join(w.to_bytes(4, "big") for w in _obj)
DOL = b"".join((w if 20 <= i < 35 else w ^ 0xFFFF).to_bytes(4, "big")
               for i, w in enumerate(_obj))
BASE_VMA = 0x80046424


def _stub_dis(w):
    return ".word"


def case_rows_equal_total():
    """len(rows) == the printed total on a canned >40-diff input."""
    rows = o2dol.diff_rows(OBJ, DOL)
    lines, ndiff = o2dol._function_diff("fn_80046424", OBJ, DOL, _stub_dis)
    printed = sum(1 for line in lines if line.startswith("** "))
    assert len(rows) == NDIFF > 40, (
        f"fixture drifted: {len(rows)} rows, expected {NDIFF} "
        f"(> 40, the row-690 cap)")
    assert printed == len(rows), (
        f"listing printed {printed} rows but the total is {len(rows)} "
        f"(row 690: the printout was recorded as the total)")
    assert ndiff == len(rows), (
        f"emitter total {ndiff} disagrees with diff_rows {len(rows)}")
    total = f"{len(rows)} raw differing words of {NWORDS}"
    assert total in lines[-1], (
        f"total line {lines[-1]!r} does not carry the true total {total!r}")
    return f"{len(rows)} rows printed and totaled on a {NWORDS}-word input"


def case_complete_listing():
    """Every differing word is listed, including the tail the cap dropped."""
    rows = o2dol.diff_rows(OBJ, DOL)
    lines, _ = o2dol._function_diff("fn_80046424", OBJ, DOL, _stub_dis)
    missing = [f"+{off:03x}" for off, _, _ in rows
               if not any(line.startswith(f"** +{off:03x} ") for line in lines)]
    assert not missing, (
        f"listing is missing {missing} — the row-690 shape: the cap "
        f"dropped the tail")
    last = rows[-1][0]
    return f"all {len(rows)} rows present through +{last:03x}"


def case_artifact():
    """--diff-out writes the COMPLETE header and the full listing."""
    rows = o2dol.diff_rows(OBJ, DOL)
    lines, ndiff = o2dol._function_diff("fn_80046424", OBJ, DOL, _stub_dis)
    with tempfile.TemporaryDirectory() as td:
        art = Path(td) / "diff.txt"
        o2dol.write_diff_artifact(
            art, "python3 tools/o2dol.py fn.o --diff-out diff.txt",
            "d" * 40, "o" * 40, "fn.o", ndiff, NWORDS,
            [("fn_80046424", BASE_VMA, len(OBJ), lines)])
        head = art.open(encoding="utf-8", newline="").read().splitlines()
    assert "argv: python3 tools/o2dol.py fn.o --diff-out diff.txt" in head
    assert f"dol sha1: {'d' * 40} (orig/GFEE01/sys/main.dol)" in head
    assert f"object sha1: {'o' * 40} (fn.o)" in head
    assert f"{ndiff} of {NWORDS} words, COMPLETE LISTING" in head, (
        "the COMPLETE header does not carry the true total (row 690)")
    got = sum(1 for line in head if line.startswith("** "))
    assert got == ndiff, f"artifact lists {got} rows, total is {ndiff}"
    last = rows[-1][0]
    assert any(line.startswith(f"** +{last:03x} ") for line in head), (
        f"the artifact drops the tail of the listing at +{last:03x} "
        f"(row 690)")
    return f"{ndiff} of {NWORDS} words, COMPLETE LISTING; all rows written"


def case_exact_run():
    """A function whose words all agree prints no listing and no total."""
    same = b"".join(w.to_bytes(4, "big") for w in _obj)
    assert o2dol.diff_rows(same, same) == []
    lines, ndiff = o2dol._function_diff("fn_80000000", same, same, _stub_dis)
    assert lines == [] and ndiff == 0
    return "zero-diff function: no rows, no total line"


def case_aligned_bounds():
    """The aligned-offset count is a position measure, not a content measure.

    A periodic body (the unrolled-scan shape that keeps showing up in the THP
    band) with eight collapsed branch pairs deleted: eight dol words are truly
    gone, yet `diff_rows` reports 12, and with thirty-two deletions it reports
    76. `aligned_match` brackets the truth instead: at least
    `abs(dol_words - obj_words)` dol words cannot line up at any alignment, and
    at most `dol_words - matched` fail to line up. difflib's blocks are not an
    optimal alignment, which is why the upper bound is an upper bound (16 for 8
    deletions here), and why a count is only comparable between shapes that
    built the SAME object size (DECISIONS row 1079).
    """
    pat = [0x7F602800, 0x40820008, 0x4BFFFEF4, 0x38840008]
    dol = pat * 16                                  # 64 words, period 4
    for ndel in (8, 32):
        obj = [w for i, w in enumerate(dol) if i % (64 // ndel) != 1]
        ob = b"".join(w.to_bytes(4, "big") for w in obj)
        db = b"".join(w.to_bytes(4, "big") for w in dol)
        rows = len(o2dol.diff_rows(obj, dol))
        matched, nd, no = o2dol.aligned_match(ob, db)
        assert nd - no == ndel, f"{ndel} deletions: size delta says {nd - no}"
        assert nd - matched >= ndel, (f"{ndel} deletions: upper bound "
                                      f"{nd - matched} under-counts")
        assert rows != ndel, (f"{ndel} deletions: the aligned count says "
                              f"{rows}, treat it as content")
        if ndel == 8:
            eight = rows
    return (f"8 deletions score {eight} aligned rows, 32 score 76; bounds "
            f"bracket the truth at both sizes")


def case_aligned_bytearray():
    """`aligned_match` takes the loader's blob type, not just `bytes`.

    o2dol hands .text payloads over as `bytearray`, and a bytearray slice is
    unhashable, so difflib's symbol dict raised `unhashable type: 'bytearray'`
    inside `--aligned` and a lane got a traceback where it expected a bracketed
    verdict - the same class of failure as row 1079: a measurement path that
    dies is not a shape outcome. Fixed by interning each word with bytes(); the
    numbers must agree with the `bytes` input exactly (DECISIONS row 1086).
    """
    _obj2 = b"".join(w.to_bytes(4, "big") for w in _obj)
    dol_b = o2dol.aligned_match(_obj2, DOL)
    dol_ba = o2dol.aligned_match(bytearray(_obj2), bytearray(DOL))
    assert dol_ba == dol_b, f"bytearray {dol_ba} != bytes {dol_b}"
    return f"bytearray and bytes agree: {dol_ba[0]}/{dol_ba[1]} matched"


CASES = (case_rows_equal_total, case_complete_listing, case_artifact,
         case_exact_run, case_aligned_bounds, case_aligned_bytearray)


def run_fixtures() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"o2dol-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    lines = []
    ok = True
    for case in CASES:
        try:
            detail = case()
            msg = f"ok  {case.__name__}: {detail}"
        except AssertionError as e:
            ok = False
            msg = f"RED  {case.__name__}: {e}"
        lines.append(msg)
        print(msg)
    verdict = ("GREEN: the diff listing can never be shorter than its "
               "printed total" if ok else
               "RED: a diff listing or total regressed to the row-690 shape")
    lines.append(verdict)
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    return 0 if ok else 1


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("o2dol_fixtures", __doc__.splitlines()[0])
    ap.parse_args(argv)
    return run_fixtures()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
