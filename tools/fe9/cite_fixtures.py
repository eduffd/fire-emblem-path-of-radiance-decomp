"""Cite fixtures: the write-site defects cite owns, as regression cases.

cite is the sole writer of DECISIONS.tsv appends and of the units.toml
park/wall/attempt state. The defects it kills, each a real past class:

  append-computed-row  the row number is computed from the file (row N
                       is line N); hand-typed numbers miscounted >=15
                       times (MC2)
  append-tab           a tab or newline inside a field would become a
                       column separator (the fragment-line class
                       field_errors documents)
  append-separator     the splitlines() line-boundary class (U+2028,
                       U+2029, \x85, a lone \r, ...) is refused: a field
                       is one line of the store, and such a character
                       fragmented the merge driver's row model on the
                       next append-merge (issue #156)
  append-possessive    `row N's <phrase>` must join row N's text (the
                       decisions lane refuses paraphrase drift; row
                       1159 cites row 1128)
  suggest              resolution is suggest-and-confirm: an autonomous
                       resolver measured 32% top-1 (row 1159), so
                       suggest returns candidates and writes nothing
  park-two-rendering   the DECISIONS row and the units.toml entry are
                       written together or not at all, each citing the
                       other (P-B: neither half was guarded before)
  park-registered      a unit still registered in configure.py is
                       refused: REGISTERED + parked is the C-frontier
                       trap (claim-lifecycle)
  park-existing        one park per unit; a second is refused
  unpark-two-rendering the governed exit: the entry and the `unpark` row are
                       written together or not at all, and the exit closes
                       the join layer's row direction (park then unpark is
                       clean, not red)
  unpark-registered    a registered unit is NOT refused: cite --park refuses
                       one because REGISTERED + parked is the C-frontier
                       trap, and refusing the exit would leave no governed
                       way to clear a stale annotation
  unpark-absent        the entry is already gone but the park row stands
                       (row 1619's state after the merge that dropped it):
                       the exit still records, and says the entry was absent
  unpark-never-parked  the exit needs a park to have happened: a key with
                       neither a `park` row nor an entry is refused, and the
                       refusal names the action that applies (finding 4)
  mark-attests         the marker's kind is closed and the tree must already
                       say the mark is true, so a mark cannot become a false
                       record (parkjoin.mark_refusal)
  mark-nonuniform      cite's registration guard reads the same universe the
                       join does, so a registration configure.py splits across
                       lines is not called unregistered (finding 2)
  mark-dead-entry      a coexistence mark needs a park state to coexist with:
                       status="dead" is not one the join tests, so the mark
                       legitimizes nothing (finding 7)
  propose              the migration lever end to end: every proposal cite
                       runs, the join closes, and the lever is idempotent
                       (finding 5)
  grammar              the wall/attempt sub-tables: closed keys, typed
                       values, refused at load (parse._unit_fields)

Every case runs on a synthetic root in a tempdir; the live tree is only
read for nothing. Usage: python3 -m tools.fe9.cite_fixtures
"""
import shutil
import sys
import tempfile
import time
import tomllib
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import decisions, parkjoin
from tools.fe9.model import parse
from tools.fe9.porcelain import cite

REPO = Path(__file__).resolve().parents[2]

HEADER = "what\twhy\tevidence\tresult"
ROW2 = ("matched monster_801620BC (btlanm carve)\tthe float-dance wall "
        "\t.verify/evidence-a\tdone")
ROW3 = ("row 552 four-fn carve\tresidual 180B after the carve\t"
        ".verify/evidence-b\twip")

UNIT = "game/fixture.c"


def _root(tmp: Path, name: str = "r", *, registered: bool = False,
          pre_entry: bool = False, parked: bool = False,
          nonuniform: bool = False, wall_only: bool = False) -> Path:
    root = tmp / name
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "DECISIONS.tsv").write_text(
        f"{HEADER}\n{ROW2}\n{ROW3}\n", encoding="utf-8", newline="")
    cfg = "libs = [\n"
    if registered:
        # nonuniform is configure.py:3152-3156's shape: `Object(` stands on
        # its own line, so a pattern that assumes one line misses it
        cfg += (f"    Object(\n        Matching,\n        \"{UNIT}\",\n"
                f"    ),\n" if nonuniform
                else f'    Object(Matching, "{UNIT}"),\n')
    cfg += "]\n"
    (root / "configure.py").write_text(cfg, encoding="utf-8", newline="")
    # parkjoin resolves a row's name against splits keys plus annotation
    # keys, so a root without a splits file has an empty universe
    (root / "config/GFEE01/splits.txt").write_text(
        f"Sections:\n\t.text type:code\n{UNIT}:\n"
        f"\t.text start:0x80003100 end:0x80003104\n",
        encoding="utf-8", newline="")
    units = ""
    if pre_entry:
        units = f'["{UNIT}"]\nstatus = "partial"\nevidence = "DECISIONS row 2"\n'
    if parked:
        units = (f'["{UNIT}"]\nstatus = "parked"\nreason = "the wall"\n'
                 f'evidence = "DECISIONS row 2"\n')
    if wall_only:
        units = (f'["{UNIT}"]\nevidence = "DECISIONS row 2"\n'
                 f'wall = {{ class = "float-dance", rows = [2] }}\n')
    (root / "config/GFEE01/units.toml").write_text(units, encoding="utf-8", newline="")
    return root


def _append_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "append")
    num, text = cite.append(root, "w1 verdict tables",
                            "verdicts on stdout", "row 2")
    lines = text.rstrip("\n").split("\n")
    if num != 4 or len(lines) != 4 or lines[3].split("\t")[0] != \
            "w1 verdict tables":
        return False, f"RED  append-computed-row: row {num}, lines {lines}"
    rows2 = _load_rows(text)
    if decisions.field_errors(rows2) or decisions.exact_dup_errors(rows2):
        return False, "RED  append-computed-row: composed log fails lanes"
    return True, "ok   append-computed-row: row number = line count + 1; lanes clean"


def _load_rows(text: str) -> tuple[decisions.Row, ...]:
    lines = text.rstrip("\n").split("\n")
    return tuple(decisions.Row(i, tuple(line.split("\t")))
                 for i, line in enumerate(lines[1:], start=2))


def _tab_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "tab")
    before = (root / "DECISIONS.tsv").open(encoding="utf-8", newline="").read()
    try:
        cite.append(root, "what\twith tab", "why", "ev")
        return False, "RED  append-tab: a tab in a field was accepted"
    except cite.CiteRefused:
        pass
    if (root / "DECISIONS.tsv").open(encoding="utf-8", newline="").read() != before:
        return False, "RED  append-tab: the refused append wrote anyway"
    return True, ("ok   append-tab: refused with nothing written (the "
                  "column-separator class)")


def _separator_case(tmp: Path) -> tuple[bool, str]:
    for ch in ("\r", "\x0b", "\x0c", "\x1c", "\x1d", "\x1e", "\x85",
               "\u2028", "\u2029"):
        name = f"U+{ord(ch):04X}"
        r = _root(tmp, f"sep-{ord(ch):04X}")
        before = (r / "DECISIONS.tsv").read_bytes()
        try:
            cite.append(r, "what", f"why carries {ch} inside", "ev")
            return False, (f"RED  append-separator: {name} in a field was "
                           f"accepted")
        except cite.CiteRefused:
            pass
        if (r / "DECISIONS.tsv").read_bytes() != before:
            return False, (f"RED  append-separator: the refused append "
                           f"carrying {name} wrote anyway")
    return True, ("ok   append-separator: the splitlines() boundary class "
                  "(CR VT FF FS GS RS NEL U+2028 U+2029) is refused with "
                  "nothing written (issue #156's fragment class)")


def _possessive_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "poss")
    try:
        cite.append(root, "w", "cites row 2's grout",
                    "row 2's grout is unmatched")
        return False, "RED  append-possessive: paraphrase drift accepted"
    except cite.CiteRefused as e:
        if "cites row 2's" not in str(e):
            return False, f"RED  append-possessive: wrong refusal: {e}"
    return True, ("ok   append-possessive: row 2 owns no 'grout'; the "
                  "lane's refusal fires at the write site")


def _suggest_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "suggest")
    before = (root / "DECISIONS.tsv").open(encoding="utf-8", newline="").read()
    rows = cite.suggest(root, "float-dance wall carve")
    if not rows or rows[0].line != 2:
        return False, f"RED  suggest: top hit {[r.line for r in rows]}"
    if (root / "DECISIONS.tsv").open(encoding="utf-8", newline="").read() != before:
        return False, "RED  suggest: the read-only mode wrote"
    if len(rows) > 3:
        return False, "RED  suggest: more than top-3 returned"
    return True, ("ok   suggest: best row first with text, top-3 cap, "
                  "nothing written (suggest-and-confirm, row 1159)")


def _park_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "park")
    num, dtext, utext = cite.park(root, UNIT, "the float-dance wall",
                                  "the probe evidence",
                                  wall_class="float-dance")
    dlines = dtext.rstrip("\n").split("\n")
    if num != 4 or len(dlines) != 4 or f"park {UNIT}" not in dlines[3]:
        return False, f"RED  park-two-rendering: row side wrong: {dlines}"
    raw = tomllib.loads(utext)
    entry = raw[UNIT]
    if entry["status"] != "parked" or f"row {num}" not in \
            entry["evidence"]:
        return False, f"RED  park-two-rendering: entry side wrong: {entry}"
    if entry["wall"]["class"] != "float-dance" or entry["wall"]["rows"] \
            != [num]:
        return False, f"RED  park-two-rendering: wall side wrong: {entry}"
    parse._unit_fields(f"units.toml [{UNIT}]", entry)
    rows2 = _load_rows(dtext)
    if decisions.self_citation_errors(rows2):
        return False, "RED  park-two-rendering: composed log fails lanes"
    return True, ("ok   park-two-rendering: row and entry written "
                  "together, each citing the other; grammar accepts")


def _park_registered_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "reg", registered=True)
    d_before = (root / "DECISIONS.tsv").open(encoding="utf-8", newline="").read()
    u_before = (root / "config/GFEE01/units.toml").open(encoding="utf-8", newline="").read()
    try:
        cite.park(root, UNIT, "reason", "ev")
        return False, "RED  park-registered: a REGISTERED unit parked"
    except cite.CiteRefused as e:
        if "C-frontier" not in str(e):
            return False, f"RED  park-registered: wrong refusal: {e}"
    if (root / "DECISIONS.tsv").open(encoding="utf-8", newline="").read() != d_before or \
            (root / "config/GFEE01/units.toml").open(encoding="utf-8", newline="").read() != u_before:
        return False, "RED  park-registered: the refusal wrote anyway"
    return True, ("ok   park-registered: REGISTERED + parked refused at "
                  "the write site (C-frontier trap)")


def _park_existing_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "exists", pre_entry=True)
    try:
        cite.park(root, UNIT, "reason", "ev")
        return False, "RED  park-existing: a second park was accepted"
    except cite.CiteRefused as e:
        if "already has" not in str(e):
            return False, f"RED  park-existing: wrong refusal: {e}"
    return True, "ok   park-existing: one park per unit"


def _park_upgrade_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "upgrade", wall_only=True)
    num, dtext, utext = cite.park(root, UNIT, "the measured wall",
                                  "the probe evidence")
    raw = tomllib.loads(utext)
    entry = raw[UNIT]
    if entry["status"] != "parked" or not entry["reason"]:
        return False, f"RED  park-upgrade: entry side wrong: {entry}"
    if entry["wall"]["class"] != "float-dance" or entry["wall"]["rows"] != [2]:
        return False, f"RED  park-upgrade: wall facts lost: {entry}"
    if f"row {num}" not in entry["evidence"]:
        return False, f"RED  park-upgrade: evidence not repointed: {entry}"
    parse._unit_fields(f"units.toml [{UNIT}]", entry)
    rows2 = _load_rows(dtext)
    if decisions.self_citation_errors(rows2):
        return False, "RED  park-upgrade: composed log fails lanes"
    return True, ("ok   park-upgrade: a wall-only entry completes to "
                  "parked in place, facts kept, evidence repointed")


def _attempt_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "attempt", pre_entry=True)
    num, dtext, utext = cite.attempt(root, UNIT, "carve-4fn", "fail",
                                     why="tiled off")
    raw = tomllib.loads(utext)
    entry = raw[UNIT]
    if entry["attempt"] != {"variant": "carve-4fn", "verdict": "fail",
                            "row": num}:
        return False, f"RED  attempt: field wrong: {entry.get('attempt')}"
    parse._unit_fields(f"units.toml [{UNIT}]", entry)
    lines = utext.split("\n")
    hdr = lines.index(f'["{UNIT}"]')
    ev_i = next(i for i, line in enumerate(lines)
                if line.startswith("evidence"))
    if not (hdr < ev_i and "attempt =" in "\n".join(lines[ev_i:ev_i + 2])):
        return False, f"RED  attempt: field not inside the entry: {lines}"
    return True, "ok   attempt: field updated in place; grammar accepts"


def _grammar_case(tmp: Path) -> tuple[bool, str]:
    good = {"status": "partial", "evidence": "DECISIONS row 2",
            "wall": {"class": "float-dance", "rows": [2]},
            "attempt": {"variant": "v", "verdict": "wip", "row": 2}}
    parse._unit_fields("[g]", dict(good))
    for name, entry, frag in (
            ("unknown-wall-key", {**good, "wall": {"klass": "x"}},
             "unknown key"),
            ("bad-verdict", {**good, "attempt": {"variant": "v",
                                                 "verdict": "nope",
                                                 "row": 2}},
             "attempt.verdict"),
            ("row-one", {**good, "attempt": {"variant": "v",
                                             "verdict": "wip", "row": 1}},
             "attempt.row"),
            ("wall-not-table", {**good, "wall": "float-dance"},
             "must be a table"),
            ("empty-class", {**good, "wall": {"class": " "}}, "empty")):
        try:
            parse._unit_fields(f"[{name}]", dict(entry))
            return False, f"RED  grammar-{name}: accepted"
        except parse.ConfigError as e:
            if frag not in str(e):
                return False, (f"RED  grammar-{name}: wrong refusal: "
                               f"{e}")
    return True, ("ok   grammar: wall/attempt closed keys, typed "
                  "values, enum verdict, row >= 2; refusals name the fix")


def _atomic_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "atomic")
    num, dtext, utext = cite.park(root, UNIT, "the wall", "ev")
    dp = root / "DECISIONS.tsv"
    up = root / "config/GFEE01/units.toml"
    before = dp.read_bytes()
    real = Path.write_text

    def flaky(self, s, *a, **k):
        if self == up:
            raise OSError("disk full")
        return real(self, s, *a, **k)

    Path.write_text = flaky
    try:
        cite._write_both(dp, dtext, up, utext)
        return False, "RED  atomic: the failed second write passed"
    except OSError:
        pass
    finally:
        Path.write_text = real
    if dp.read_bytes() != before:
        return False, "RED  atomic: the first write was not rolled back"
    return True, ("ok   atomic: a second-write failure restores the "
                  "first file (two renderings or neither)")


def _eol_case(tmp: Path) -> tuple[bool, str]:
    """A store file's line endings survive its own writer.

    A text-mode read translates CRLF to LF and the write that follows flips
    every line of the file: one appended row lands as a whole-file diff. On
    DECISIONS.tsv that rewrites every row identity to record one row, and on
    units.toml it is the 50223f9f class (a text-mode write rewrote all of
    configure.py for a 2-line edit) running the other way."""
    root = _root(tmp, "eol")
    dp = root / "DECISIONS.tsv"
    up = root / "config/GFEE01/units.toml"
    body = dp.read_bytes().replace(b"\n", b"\r\n")
    dp.write_bytes(body)
    entry = (f'["{UNIT}"]\r\nstatus = "parked"\r\nreason = "the wall"\r\n'
             f'evidence = "DECISIONS row 2"\r\n')
    up.write_bytes(entry.encode("utf-8"))
    num, dtext = cite.append(root, "a row on a CRLF log", "why", "ev")
    head = body.rstrip(b"\r\n").split(b"\r\n")
    if num != 4 or not dtext.endswith("\r\n"):
        return False, f"RED  eol: row {num}, ending {dtext[-2:]!r}"
    if dtext.encode("utf-8").rstrip(b"\r\n").split(b"\r\n") != head + [
            dtext.rstrip("\r\n").split("\r\n")[-1].encode("utf-8")]:
        return False, "RED  eol: an existing row's bytes changed"
    if b"\n" in dtext.encode("utf-8").replace(b"\r\n", b""):
        return False, "RED  eol: a bare LF landed in a CRLF log"
    _n2, _d2, utext = cite.unpark(root, UNIT, "the wall fell")
    if b"\n" in utext.encode("utf-8").replace(b"\r\n", b""):
        return False, "RED  eol: the exit rewrote a CRLF entry as LF"
    if utext.encode("utf-8") == entry.encode("utf-8"):
        return False, "RED  eol: the exit removed nothing"
    return True, ("ok   eol: a CRLF store keeps its endings through an append "
                  "and an exit (the 50223f9f class, both directions)")


def _eol_mixed_case(tmp: Path) -> tuple[bool, str]:
    """A CRLF-majority store whose tail ended bare LF joins on the tail.

    cite's append once joined on the majority EOL instead of the tail's
    actual terminator: the stray CR created a CR-only debris line and
    shifted the row-N = line-N identity (the row-2000 incident, named in
    its evidence column). The appended row must join on the ending the
    tail already uses."""
    root = _root(tmp, "eol-mixed")
    dp = root / "DECISIONS.tsv"
    body = dp.read_bytes().replace(b"\n", b"\r\n")
    # rewrite the store as CRLF rows but end the tail line with a bare LF
    dp.write_bytes(body[:-2] + b"\n")
    num, dtext = cite.append(root, "a row on a mixed-EOL log", "why", "ev")
    if num != 4:
        return False, f"RED  eol-mixed: row {num}, expected 4"
    if dtext.endswith("\r\n"):
        return False, "RED  eol-mixed: the append joined on the majority EOL"
    if dtext.encode("utf-8")[-3:] != b"\t\n" and not dtext.endswith("\n"):
        return False, "RED  eol-mixed: the appended row lacks a bare-LF tail"
    rows = _load_rows(dtext)
    if len(rows) != 3:
        return False, f"RED  eol-mixed: {len(rows)} rows parsed, expected 3"
    return True, ("ok   eol-mixed: a CRLF-majority store with a bare-LF tail "
                  "joins the appended row on the tail's ending (row-2000 class)")


def _unpark_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "unpark", parked=True)
    dp = root / "DECISIONS.tsv"
    up = root / "config/GFEE01/units.toml"
    before = (dp.read_bytes(), up.read_bytes())
    num, dtext, utext = cite.unpark(root, UNIT, "the wall fell")
    if num != 4:
        return False, f"RED  unpark-two-rendering: row {num}, expected 4"
    lines = dtext.rstrip("\n").split("\n")
    if lines[3].split("\t")[0] != f"unpark {UNIT}":
        return False, f"RED  unpark-two-rendering: row side wrong: {lines[3]}"
    if f'["{UNIT}"]' in utext:
        return False, "RED  unpark-two-rendering: the entry survived"
    tomllib.loads(utext)
    # both renderings moved: write them, then the join layer must be clean
    dp.write_text(dtext, encoding="utf-8", newline="")
    up.write_text(utext, encoding="utf-8", newline="")
    cfg = parkjoin.registered_from_configure_text(
        (root / "configure.py").open(encoding="utf-8", newline="").read())
    bad = parkjoin.reconcile(parkjoin.snapshot(root, cfg))
    if bad:
        return False, ("RED  unpark-two-rendering: the exit left the join "
                       f"red: {[(m.direction, m.key) for m in bad]}")
    # and a failed second write restores the first file
    before = (dp.read_bytes(), up.read_bytes())
    real = Path.write_text

    def flaky(self, s, *a, **k):
        if self == up:
            raise OSError("disk full")
        return real(self, s, *a, **k)

    Path.write_text = flaky
    try:
        cite._write_both(dp, dtext, up, utext)
        return False, "RED  unpark-two-rendering: the failed write passed"
    except OSError:
        pass
    finally:
        Path.write_text = real
    if (dp.read_bytes(), up.read_bytes()) != before:
        return False, "RED  unpark-two-rendering: the rollback was partial"
    return True, ("ok   unpark-two-rendering: entry and row move together, "
                  "the exit closes the join, a failed write rolls back")


def _unpark_registered_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "unreg", registered=True, parked=True)
    num, dtext, utext = cite.unpark(root, UNIT, "the unit builds now")
    if f'["{UNIT}"]' in utext:
        return False, "RED  unpark-registered: the entry survived"
    row = dtext.rstrip("\n").split("\n")[3]
    if "stays registered" not in row:
        return False, ("RED  unpark-registered: the row does not record "
                       f"that the registration stands: {row}")
    return True, ("ok   unpark-registered: a REGISTERED unit is not refused "
                  "and the row records the registration stands")


def _unpark_absent_case(tmp: Path) -> tuple[bool, str]:
    """The entry is already gone but the park row stands: row 1619's state
    after the merge that dropped the annotation.

    The fixture's justification cites row 1619, which carries a
    `park monster_80134E48` row, so the root carries one too. The first
    version of this case had no park row and no entry, which endorsed an exit
    for a park that never happened -- behavior beyond its justification, and
    the hole finding 4 closes."""
    root = _root(tmp, "absent")
    _num, parked_text = cite.append(root, f"park {UNIT}", "the wall",
                                    "the measured wall")
    (root / "DECISIONS.tsv").write_text(parked_text, encoding="utf-8",
                                        newline="")
    num, dtext, utext = cite.unpark(root, UNIT, "the entry was already gone")
    lines = dtext.rstrip("\n").split("\n")
    if num != 5 or lines[4].split("\t")[0] != f"unpark {UNIT}":
        return False, f"RED  unpark-absent: wrong row: {lines[4:]}"
    row = lines[4]
    if "already absent" not in row:
        return False, ("RED  unpark-absent: the row does not say the entry "
                       f"was absent: {row}")
    if utext != "":
        return False, "RED  unpark-absent: the exit invented an entry"
    # the exit closes the row direction: the park row and the exit row agree
    (root / "DECISIONS.tsv").write_text(dtext, encoding="utf-8", newline="")
    cfg = parkjoin.registered_from_configure_text(
        (root / "configure.py").open(encoding="utf-8", newline="").read())
    bad = parkjoin.reconcile(parkjoin.snapshot(root, cfg))
    if bad:
        return False, ("RED  unpark-absent: the exit left the join red: "
                       f"{[(m.direction, m.key) for m in bad]}")
    return True, ("ok   unpark-absent: the exit records a rendering that is "
                  "already gone, and the row direction closes (row 1619's "
                  "post-merge state, with the park row its justification names)")


def _unpark_never_parked_case(tmp: Path) -> tuple[bool, str]:
    """An exit needs a park to have happened.

    On a key with neither a `park` row nor an entry, `cite --unpark` used to
    append `unpark <unit>` anyway, fabricating an exit the log never
    recorded. On a key with a row-without-entry mismatch it closed the
    mismatch with no state change while the key still re-advertised
    (finding 4)."""
    root = _root(tmp, "neverparked")
    before = (root / "DECISIONS.tsv").read_bytes(), \
             (root / "config/GFEE01/units.toml").read_bytes()
    try:
        cite.unpark(root, UNIT, "the park ended")
        return False, ("RED  unpark-never-parked: an exit was recorded for a "
                       "park that never happened")
    except cite.CiteRefused as e:
        if "was never parked" not in str(e):
            return False, f"RED  unpark-never-parked: wrong refusal: {e}"
        if "--park" not in str(e):
            return False, ("RED  unpark-never-parked: the refusal names no "
                           f"applicable action: {e}")
    after = ((root / "DECISIONS.tsv").read_bytes(),
             (root / "config/GFEE01/units.toml").read_bytes())
    if after != before:
        return False, "RED  unpark-never-parked: the refusal wrote anyway"
    # a park row is enough: the exit closes the row direction with no entry
    rowed = _root(tmp, "neverparked-rowed")
    _num, parked_text = cite.append(rowed, f"park {UNIT}", "the wall",
                                    "the measured wall")
    (rowed / "DECISIONS.tsv").write_text(parked_text, encoding="utf-8",
                                         newline="")
    cite.unpark(rowed, UNIT, "the entry was already gone")
    return True, ("ok   unpark-never-parked: a never-parked key is refused "
                  "with the applicable action named; a park row alone is a "
                  "prior park state")


def _mark_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "mark", registered=True, parked=True)
    num, dtext = cite.mark(root, "coexistence", UNIT,
                           "the annotation stands on a registered unit")
    if num != 4:
        return False, f"RED  mark-attests: row {num}, expected 4"
    if dtext.rstrip("\n").split("\n")[3].split("\t")[0] != \
            f"mark coexistence {UNIT}":
        return False, "RED  mark-attests: the row form is wrong"
    (root / "DECISIONS.tsv").write_text(dtext, encoding="utf-8", newline="")
    # the same mark on a unit configure.py does not register is a false
    # record, and the tree refuses it with nothing written
    bare = _root(tmp, "mark-bare", parked=True)
    bare_before = (bare / "DECISIONS.tsv").read_bytes()
    try:
        cite.mark(bare, "coexistence", UNIT, "not registered")
        return False, ("RED  mark-attests: a coexistence mark on an "
                       "unregistered unit")
    except cite.CiteRefused as e:
        if "not registered" not in str(e):
            return False, f"RED  mark-attests: wrong refusal: {e}"
    if (bare / "DECISIONS.tsv").read_bytes() != bare_before:
        return False, "RED  mark-attests: the refused mark wrote anyway"
    return True, ("ok   mark-attests: the tree must already say the mark is "
                  "true; a false coexistence is refused with nothing written")


# The propose lever's root: one state per mismatch direction reconcile can
# emit, so applying the proposals through cite exercises every branch. Row 2
# predates the governed form and row 3 is the first governed park row, which
# is the threshold mark_refusal measures prose-era against.
_PROPOSE_KEYS = ("game/reg_trap.c", "game/fleet.c", "game/prose.c",
                 "game/late.c", "game/noentry.c", "game/proseauto.c")


def _propose_root(tmp: Path) -> Path:
    root = tmp / "propose"
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "DECISIONS.tsv").write_text(
        f"{HEADER}\n"
        "matched game/fleet.c at 99 percent\tthe float-dance wall\t"
        ".verify/evidence-a\tdone\n"
        "park game/noentry.c\tthe wall\tthe measured wall\tdone\n"
        "2026-11-01 PARKED game/proseauto.c (104B .text)\tat the wall\t"
        ".verify/evidence-b\twip\n", encoding="utf-8", newline="")
    cfg = ('libs = [\n    Object(Matching, "game/reg_trap.c"),\n]\n')
    (root / "configure.py").write_text(cfg, encoding="utf-8", newline="")
    sec = "Sections:\n\t.text type:code\n"
    spans = "".join(f"{k}:\n\t.text start:0x80003100 end:0x80003104\n"
                    for k in _PROPOSE_KEYS)
    (root / "config/GFEE01/splits.txt").write_text(sec + spans,
                                                   encoding="utf-8", newline="")
    (root / "config/GFEE01/units.toml").write_text(
        '["game/reg_trap.c"]\nstatus = "parked"\nreason = "the wall"\n'
        'evidence = "DECISIONS rows (fleet g11 2026-10-15)"\n'
        '\n["game/fleet.c"]\nstatus = "parked"\nreason = "the wall"\n'
        'evidence = "DECISIONS rows (fleet qw1 2026-10-20)"\n'
        '\n["game/prose.c"]\nstatus = "parked"\nreason = "the wall"\n'
        'evidence = "DECISIONS row 2"\n'
        '\n["game/late.c"]\nstatus = "parked"\nreason = "the wall"\n'
        'evidence = "DECISIONS row 4"\n', encoding="utf-8", newline="")
    return root


def _apply_proposal(root: Path, prop: parkjoin.Proposal) -> None:
    """Run one proposal through cite's writers, the way the CLI does.

    propose prints the command and cite is its only applier, so a proposal
    whose argv cite refuses is a proposal nobody can run. This is the mapping
    the fixture exercises instead of trusting the argv shape (finding 5)."""
    mode, argv = prop.argv[0], prop.argv[1:]
    key = argv[2] if mode == "--mark" else argv[0]
    why = prop.argv[prop.argv.index("--reason") + 1]
    units = root / "config/GFEE01/units.toml"
    if mode == "--mark":
        _num, dtext = cite.mark(root, argv[0], key, why)
        (root / "DECISIONS.tsv").write_text(dtext, encoding="utf-8", newline="")
    elif mode == "--park":
        _num, dtext, utext = cite.park(root, key, why,
                                       "the measured wall; see the row")
        cite._write_both(root / decisions.DECISIONS, dtext, units, utext)
    elif mode == "--unpark":
        _num, dtext, utext = cite.unpark(root, key, why)
        cite._write_both(root / decisions.DECISIONS, dtext, units, utext)
    else:
        raise AssertionError(f"propose emitted {mode!r}, which cite has no "
                             f"mode for: {prop.command()}")


def _propose_case(tmp: Path) -> tuple[bool, str]:
    """The migration lever, end to end through cite.

    propose was unreachable in production (JOIN_ENFORCED is True) and no
    fixture called it, so the lever the migration ran on was never exercised
    through cite. Its prose-era branch never applied mark_refusal's threshold,
    so an entry citing a governed-era row got a "written before the governed
    park form" reason about a row written after it, and cite refused the
    write (finding 5)."""
    root = _propose_root(tmp)
    cfg = parkjoin.registered_from_configure_text(
        (root / "configure.py").open(encoding="utf-8", newline="").read())
    state = parkjoin.snapshot(root, cfg)
    before = {m.direction for m in parkjoin.reconcile(state)}
    want = {"entry-without-row", "registered-trap", "prose-park-of-AUTO",
            "row-without-entry"}
    if before != want:
        return False, (f"RED  propose: the fixture root reddens "
                       f"{sorted(before)}, expected {sorted(want)}")
    proposals = parkjoin.propose(state)
    states = sorted(p.state for p in proposals)
    if len(proposals) != 7:
        return False, (f"RED  propose: {len(proposals)} proposal(s), expected "
                       f"7: {states}")
    for prop in proposals:
        try:
            _apply_proposal(root, prop)
        except cite.CiteRefused as e:
            return False, (f"RED  propose: cite refused the proposal it "
                           f"printed ({prop.state}): {e}")
    after = parkjoin.reconcile(parkjoin.snapshot(
        root, parkjoin.registered_from_configure_text(
            (root / "configure.py").open(encoding="utf-8", newline="").read())))
    if after:
        return False, ("RED  propose: applying every proposal left the join "
                       f"red: {[(m.direction, m.key) for m in after]}")
    if parkjoin.propose(parkjoin.snapshot(root, cfg)):
        return False, "RED  propose: the proposals are not idempotent"
    # A coexistence reason must not assert a grounding the tree does not
    # carry. Row 612 is the live case: game/btlanm_80054394.s's evidence cites
    # it and the row is about game/fn_80034864.c, never 80054394 (finding 9).
    # The mark attests the registration and the entry's presence; the
    # evidence's citation is not the mark's claim.
    overreach = [p.state for p in proposals
                 if "is the wall record" in " ".join(p.argv)]
    if overreach:
        return False, ("RED  propose: a coexistence reason asserts the "
                       f"evidence is the wall record: {overreach}")
    return True, ("ok   propose: seven proposals across four directions, every "
                  "argv cite runs, the join closes, no reason over-claims a "
                  "citation, and the lever is idempotent")


def _mark_dead_entry_case(tmp: Path) -> tuple[bool, str]:
    """A coexistence mark needs a park state to coexist with.

    A dead entry is never a park state the join tests: it resolves to nothing
    by design and owns no backlog slot (check.py:580-585). Marking one
    legitimizes nothing, which is the noise mark_refusal exists to refuse
    (finding 7)."""
    root = _root(tmp, "deadmark", registered=True)
    (root / "config/GFEE01/units.toml").write_text(
        f'["{UNIT}"]\nstatus = "dead"\nevidence = "DECISIONS row 2"\n',
        encoding="utf-8", newline="")
    cfg = (root / "configure.py").open(encoding="utf-8", newline="").read()
    registered = parkjoin.registered_from_configure_text(cfg)
    if not parkjoin.is_registered(registered, UNIT):
        return False, "RED  mark-dead-entry: the fixture unit is not registered"
    before = (root / "DECISIONS.tsv").read_bytes()
    try:
        cite.mark(root, "coexistence", UNIT, "the annotation stands")
        return False, ("RED  mark-dead-entry: a coexistence mark on a dead "
                       "entry was accepted")
    except cite.CiteRefused as e:
        if "not a park state" not in str(e):
            return False, f"RED  mark-dead-entry: wrong refusal: {e}"
    if (root / "DECISIONS.tsv").read_bytes() != before:
        return False, "RED  mark-dead-entry: the refused mark wrote anyway"
    # the same entry with a park status is accepted, so the refusal is about
    # the status and not about the unit
    parked = _root(tmp, "deadmark-parked", registered=True)
    (parked / "config/GFEE01/units.toml").write_text(
        f'["{UNIT}"]\nstatus = "parked"\nreason = "the wall"\n'
        f'evidence = "DECISIONS row 2"\n', encoding="utf-8", newline="")
    cite.mark(parked, "coexistence", UNIT, "the annotation stands")
    return True, ("ok   mark-dead-entry: a coexistence mark needs a "
                  "parked/partial entry; the dead one is refused with nothing "
                  "written and the parked one lands")


def _mark_nonuniform_case(tmp: Path) -> tuple[bool, str]:
    """A registration configure.py splits across lines still counts.

    configure.py:3152-3156 puts ``Object(`` on its own line, so a pattern
    that assumes one line under-counts it. cite then calls a registered unit
    unregistered and refuses the coexistence mark the join demands, which
    reddens a state no governance can clear (finding 2, v1 hole 3)."""
    root = _root(tmp, "nonuniform", registered=True, parked=True,
                 nonuniform=True)
    cfg = (root / "configure.py").open(encoding="utf-8", newline="").read()
    derived = parkjoin.registered_from_configure_text(cfg)
    if "main/game/fixture" not in derived:
        return False, ("RED  mark-nonuniform: a split Object( form was not "
                       "counted as registered")
    # cite and the join must read one universe: the mark the join demands
    # lands, and once it lands the join is clean on the same derivation.
    _num, dtext = cite.mark(root, "coexistence", UNIT,
                            "the annotation stands on a registered unit")
    (root / "DECISIONS.tsv").write_text(dtext, encoding="utf-8", newline="")
    bad = parkjoin.reconcile(parkjoin.snapshot(root, derived))
    if bad:
        return False, ("RED  mark-nonuniform: the join still disagrees after "
                       f"the mark: {[(m.direction, m.key) for m in bad]}")
    # and cite --park refuses the same unit through the same derivation
    try:
        cite.park(root, UNIT, "reason", "ev")
        return False, ("RED  mark-nonuniform: cite --park parked a unit the "
                       "split Object( form registers")
    except cite.CiteRefused as e:
        if "C-frontier" not in str(e):
            return False, f"RED  mark-nonuniform: wrong refusal: {e}"
    return True, ("ok   mark-nonuniform: a split Object( form registers, so "
                  "cite and the join agree on one universe")


def _mark_refusal_case(tmp: Path) -> tuple[bool, str]:
    """Every marker kind's precondition bites, so a marker cannot become a
    false record: fleet-evidence denies a citation the entry carries, and
    prose-era denies history at or after the first governed park row."""
    root = _root(tmp, "refusals", parked=True)
    # row 4 is the first governed park row, so an entry citing it is not
    # prose-era and does cite a row, which fleet-evidence also denies
    _num, park_text = cite.append(root, f"park {UNIT}", "the wall",
                                  "the measured wall")
    (root / "DECISIONS.tsv").write_text(park_text, encoding="utf-8", newline="")
    (root / "config/GFEE01/units.toml").write_text(
        f'["{UNIT}"]\nstatus = "parked"\nreason = "the wall"\n'
        f'evidence = "DECISIONS row 4"\n', encoding="utf-8", newline="")
    for kind, needle in (("fleet-evidence", "cites row 4"),
                         ("prose-era", "row 4"),
                         ("no-such-kind", "is not one of")):
        try:
            cite.mark(root, kind, UNIT, "the state the tree shows")
            return False, f"RED  mark-refusals: {kind} was accepted"
        except cite.CiteRefused as e:
            if needle not in str(e):
                return False, f"RED  mark-refusals: {kind} wrong refusal: {e}"
    # an entry citing no row is fleet-evidence, and a name no key carries is
    # dangling: both accepted
    fleet = _root(tmp, "fleet")
    (fleet / "config/GFEE01/units.toml").write_text(
        f'["{UNIT}"]\nstatus = "parked"\nreason = "the wall"\n'
        f'evidence = "DECISIONS rows (fleet g11 2026-10-15)"\n',
        encoding="utf-8", newline="")
    cite.mark(fleet, "fleet-evidence", UNIT, "the evidence is a fleet run")
    dangling = _root(tmp, "dangle")
    cite.mark(dangling, "dangling", "gone_fn_80000000",
              "the unit is no longer a key")
    return True, ("ok   mark-refusals: fleet-evidence, prose-era and the kind "
                  "enum all refuse a false record; the true ones land")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"cite-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []
    tmp = Path(tempfile.mkdtemp(prefix="fe9-cite-fixtures-"))
    try:
        for case in (_append_case, _tab_case, _separator_case,
                     _possessive_case,
                     _suggest_case, _park_case, _park_registered_case,
                     _park_existing_case, _park_upgrade_case,
                     _atomic_case, _attempt_case,
                     _unpark_case, _unpark_registered_case,
                     _unpark_absent_case, _unpark_never_parked_case,
                     _mark_case, _mark_refusal_case,
                     _mark_nonuniform_case, _mark_dead_entry_case,
                     _propose_case,
                     _eol_case, _eol_mixed_case, _grammar_case):
            good, text = case(tmp)
            ok = ok and good
            lines.append(text)
            print(text)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    verdict = "cite-fixtures GREEN" if ok else "cite-fixtures RED"
    lines.append(verdict)
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"cite-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    from tools.fe9 import cli
    cli.parser("cite_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
