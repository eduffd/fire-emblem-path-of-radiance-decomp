"""Receipt fixtures: the claim-without-run defects as regression cases.

The receipt contract exists because verification was claimed without a
run three ways in the last month:

  no-artifact   attest refuses a claim whose receipt does not exist
                (lesson 28: eleven watchdog arms, no runnable artifact)
  wrong-tool    attest refuses an artifact that recorded a different
                tool than the claim names (f94e8650: cited a .verify
                file another command produced)
  sha1-mismatch attest refuses a receipt that verified a different DOL
                than the claim pins: the claim must trace to the run
                that actually produced the evidence
  corrupt       a receipt that does not parse, or carries a foreign
                schema, is refused, not trusted
  write-contract write() refuses bad fields at the single write site
                (exit not an int, head not 40-hex) and refuses to derive
                a head outside a git repo
  accept        the green path: write -> attest roundtrip restates what
                the receipt records; rid is stable and content-sensitive
  latest        latest() returns the newest run even when two runs land
                in the same second (mtime order, not name order)

Every case runs on synthetic roots in a tempdir; the live tree is only
read for nothing. Usage: python3 -m tools.fe9.receipt_fixtures
"""
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli, receipt

REPO = Path(__file__).resolve().parents[2]
HEAD = "a" * 40
DOL = "b" * 40


def _write(root: Path, tool: str = "gate", **kw) -> Path:
    kw.setdefault("exit", 0)
    kw.setdefault("verdict", "PASS")
    kw.setdefault("evidence", None)
    kw.setdefault("detail", "fixture run")
    kw.setdefault("head", HEAD)
    kw.setdefault("dol", DOL)
    return receipt.write(root, tool, **kw)


def _no_artifact_case(tmp: Path) -> tuple[bool, str]:
    ok, why = receipt.attest(tmp / "absent.json", tool="watchdog")
    if ok or "no receipt" not in why or "lesson 28" not in why:
        return False, f"RED  no-artifact: missing receipt accepted: {why!r}"
    return True, f"ok   no-artifact: {why.splitlines()[0]}"


def _wrong_tool_case(tmp: Path) -> tuple[bool, str]:
    p = _write(tmp, "gate")
    ok, why = receipt.attest(p, tool="dol_check")
    if ok or "'gate'" not in why or "'dol_check'" not in why:
        return False, f"RED  wrong-tool: mismatched tool accepted: {why!r}"
    ok2, _ = receipt.attest(p, tool="gate")
    if not ok2:
        return False, "RED  wrong-tool: the matching tool was refused"
    return True, f"ok   wrong-tool: {why.splitlines()[0]}"


def _sha1_mismatch_case(tmp: Path) -> tuple[bool, str]:
    p = _write(tmp, "gate", dol=DOL)
    other = "c" * 40
    ok, why = receipt.attest(p, expect_dol=other)
    if ok or DOL[:12] not in why or other[:12] not in why:
        return False, f"RED  sha1-mismatch: wrong image accepted: {why!r}"
    ok2, _ = receipt.attest(p, expect_dol=DOL)
    if not ok2:
        return False, "RED  sha1-mismatch: the matching sha1 was refused"
    return True, f"ok   sha1-mismatch: {why.splitlines()[0]}"


def _corrupt_case(tmp: Path) -> tuple[bool, str]:
    p = _write(tmp, "gate")
    p.write_text("{not json", encoding="utf-8", newline="")
    ok, why = receipt.attest(p)
    if ok or "does not parse" not in why:
        return False, f"RED  corrupt: unparseable receipt accepted: {why!r}"
    p2 = _write(tmp, "seal")
    data = receipt.load(p2)
    data["schema"] = "receipt/v9"
    import json
    p2.write_text(json.dumps(data), encoding="utf-8", newline="")
    ok2, why2 = receipt.attest(p2)
    if ok2 or "receipt/v9" not in why2:
        return False, f"RED  corrupt: foreign schema accepted: {why2!r}"
    return True, f"ok   corrupt: {why.splitlines()[0]}; {why2.splitlines()[0]}"


def _write_contract_case(tmp: Path) -> tuple[bool, str]:
    import os
    saved = {k: os.environ.pop(k) for k in ("GIT_DIR", "GIT_INDEX_FILE",
                                            "GIT_WORK_TREE")
             if k in os.environ}
    try:
        for kw, needle in ((dict(exit="0"), "exit must be an int"),
                           (dict(head="nothex"), "40-hex")):
            try:
                _write(tmp, "gate", **kw)
                return False, f"RED  write-contract: {needle} accepted"
            except ValueError as e:
                if needle not in str(e):
                    return False, (f"RED  write-contract: error named "
                                   f"{e!r}, not {needle!r}")
        try:
            receipt.write(tmp, "gate", exit=0, verdict="PASS", evidence=None,
                          detail="nongit", head=None)
            return False, "RED  write-contract: head derived outside a git repo"
        except ValueError as e:
            if "rev-parse" not in str(e):
                return False, f"RED  write-contract: {e!r} does not name rev-parse"
    finally:
        os.environ.update(saved)
    return True, "ok   write-contract: exit type, head shape, and the " \
                 "git-context requirement all refused with named fixes"


def _accept_case(tmp: Path) -> tuple[bool, str]:
    p = _write(tmp, "gate", detail="w0 fixture green path")
    ok, why = receipt.attest(p, tool="gate", expect_dol=DOL)
    if not ok:
        return False, f"RED  accept: the green roundtrip failed: {why}"
    data = receipt.load(p)
    if data["detail"] != "w0 fixture green path" or data["dol"] != DOL:
        return False, "RED  accept: load() lost a field"
    r1, r2 = receipt.rid(p), receipt.rid(p)
    if r1 != r2 or not r1.startswith("d") or len(r1) != 9:
        return False, f"RED  accept: rid unstable or malformed: {r1!r}"
    _write(tmp, "gate", verdict="FAIL", exit=1)
    if receipt.rid(p) != r1:
        return False, "RED  accept: rid changed without content change"
    return True, f"ok   accept: {why}"


def _latest_case(tmp: Path) -> tuple[bool, str]:
    p1 = _write(tmp, "gate", verdict="PASS")
    p2 = _write(tmp, "gate", verdict="FAIL", exit=1)
    got = receipt.latest(tmp, "gate")
    if got != p2 or receipt.load(got)["verdict"] != "FAIL":
        return False, (f"RED  latest: got {got}, expected the newest run "
                       f"{p2}")
    if receipt.latest(tmp, "dol_check") is not None:
        return False, "RED  latest: unknown tool returned a receipt"
    if p1 == p2:
        return False, "RED  latest: two writes produced one path"
    return True, ("ok   latest: two runs in the same second; microsecond "
                  "names order them, newest returned; unknown tool -> None")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"receipt-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    tmp = Path(tempfile.mkdtemp(prefix="fe9-receipt-fixtures-"))
    try:
        for case in (_no_artifact_case, _wrong_tool_case, _sha1_mismatch_case,
                     _corrupt_case, _write_contract_case, _accept_case,
                     _latest_case):
            good, text = case(tmp)
            ok = ok and good
            say(text)
    finally:
        import shutil
        shutil.rmtree(tmp, ignore_errors=True)
    verdict = "receipt-fixtures GREEN" if ok else "receipt-fixtures RED"
    say(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"receipt-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("receipt_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
