"""Model fixtures: the typed boundary, proven on live and synthetic inputs.

The language case is the live mistake: configure.py registers
``MetroTRK/targsupp.c`` with source ``MetroTRK/targsupp.s`` (32B) and
``DolphinSDK/GBAKey.s`` with source ``DolphinSDK/GBAKey.c`` (3,304B), so
a name-suffix classifier puts both on the wrong side of the C/assembly
predicate. The splits case is the strict grammar: a space-indented row, a
reversed range, a malformed row, a duplicate header, a row outside a unit,
and an undeclared section each raise naming the line, while the live tree
(including its zero-length ``__copy_info.c`` claim and three ``align:``
rows) parses clean.

Usage: python3 -m tools.fe9.model.fixtures [--only ids,language,splits]
"""
import argparse
import sys
import time
from pathlib import Path
from pathlib import PurePosixPath

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9.model.ids import (
    Region,
    ReportStem,
    Sha1,
    SourcePath,
    UnitId,
    Vma,
)
from tools.fe9.model.language import (
    AsmSource,
    CSource,
    CppSource,
    NoSource,
    is_compiled,
    parse_source,
)
from tools.fe9.model.parse import ParseError, parse_splits_text, read_splits

REPO = Path(__file__).resolve().parents[3]
SPLITS = REPO / "config/GFEE01/splits.txt"


def _require(ok, msg):
    if not ok:
        raise AssertionError(msg)


def _raises(exc, fn, needles):
    try:
        fn()
    except exc as e:
        text = str(e)
        for needle in needles:
            _require(needle in text,
                     f"error missing {needle!r}: {text}")
        return text
    raise AssertionError(f"expected {exc.__name__}")


def check_ids():
    for bad in (-1, 0x1_0000_0000):
        _raises(ValueError, lambda bad=bad: Vma(bad), ["outside"])
    _require(Vma(0x80001000) + 4 == 0x80001004, "Vma arithmetic broke")
    _require(f"{Vma(0x80001000):X}" == "80001000", "Vma :X formatting broke")

    r = Region(".text", 0x80001000, 0x80001010)
    _require(r.size == 16, f"region size {r.size}, want 16")
    z = Region(".init", 0x80005544, 0x80005544)
    _require(z.size == 0, f"zero-length claim size {z.size}, want 0")
    _raises(ValueError,
            lambda: Region(".text", 0x80002000, 0x80001000),
            ["start > end"])
    _require(r.overlaps(Region(".text", 0x80001008, 0x80001018)),
             "overlapping regions not detected")
    _require(not r.overlaps(Region(".text", 0x80001010, 0x80001020)),
             "adjacent regions reported as overlapping")
    _require(not r.overlaps(Region(".data", 0x80001000, 0x80001010)),
             "same range in another section reported as overlapping")

    UnitId("game/fn_80001000.c")
    _raises(ValueError, lambda: UnitId("has space"), ["whitespace"])
    _raises(ValueError, lambda: UnitId(""), ["non-empty"])
    ReportStem("main/game/fn_80001000")
    _raises(ValueError, lambda: ReportStem("game/fn_80001000"), ["main/"])
    SourcePath("game/fn_80001000.c")
    _raises(ValueError, lambda: SourcePath(""), ["non-empty"])
    Sha1("6c03eb837fdd77c3382e899a532d3225604f0005")
    _raises(ValueError, lambda: Sha1("abc"), ["40 hex"])
    return "Vma/Region/UnitId/ReportStem/SourcePath/Sha1 reject bad values"


def check_language():
    _require(isinstance(parse_source("MetroTRK/targsupp.s"), AsmSource),
             "targsupp.s is not AsmSource")
    _require(isinstance(parse_source("DolphinSDK/GBAKey.c"), CSource),
             "GBAKey.c is not CSource")
    _require(isinstance(parse_source("a/b.cpp"), CppSource),
             "a/b.cpp is not CppSource")
    _require(parse_source(None) == NoSource(), "None is not NoSource")
    _require(is_compiled(parse_source("a.c"))
             and is_compiled(parse_source("a.cpp")),
             "C/C++ not compiled")
    _require(not is_compiled(parse_source("a.s"))
             and not is_compiled(None),
             "assembly/no-source reported as compiled")
    _raises(ValueError, lambda: parse_source("a.h"),
            ["unrecognized source extension"])

    import configure  # lazy: only the language case needs registrations

    config = configure.build_config(configure.parser.parse_args([]))
    objs = {obj.name: obj for lib in config.libs for obj in lib["objects"]}
    gba = objs["DolphinSDK/GBAKey.s"]
    targ = objs["MetroTRK/targsupp.c"]
    _require(gba.options["source"] == "DolphinSDK/GBAKey.c",
             f"GBAKey.s source {gba.options['source']!r}")
    _require(targ.options["source"] == "MetroTRK/targsupp.s",
             f"targsupp.c source {targ.options['source']!r}")
    mismatched = {
        name for name, obj in objs.items()
        if PurePosixPath(name).suffix
        != PurePosixPath(obj.options["source"]).suffix
    }
    _require(mismatched == {"DolphinSDK/GBAKey.s", "MetroTRK/targsupp.c"},
             f"name/source disagreements changed: {sorted(mismatched)}")
    _require(isinstance(parse_source(gba.options["source"]), CSource),
             "GBAKey's .c source is not CSource")
    _require(isinstance(parse_source(targ.options["source"]), AsmSource),
             "targsupp's .s source is not AsmSource")

    splits = read_splits(SPLITS)
    _require(splits["DolphinSDK/GBAKey.s"][0].size == 3304,
             "GBAKey claim is not 3,304B")
    _require(splits["MetroTRK/targsupp.c"][0].size == 32,
             "targsupp claim is not 32B")
    return ("2 name/source disagreements classified from the source option: "
            "GBAKey.s CSource 3,304B, targsupp.c AsmSource 32B")


VALID_SPLITS = """// dtk-template keeps comment lines in this file
Sections:
\t.init       type:code align:4
\t.text       type:code align:32
\t.data       type:data align:4

# a unit header follows
a/fn_80001000.c:
\t.text       start:0x80001000 end:0x80001010
\t.data       start:0x80200000 end:0x80200004 align:4

b/fn_80001010.s:
\t.text       start:0x80001010 end:0x80001020
\t.init       start:0x80005544 end:0x80005544
"""


def check_splits():
    units = parse_splits_text(VALID_SPLITS, "synthetic/splits.txt")
    _require(set(units) == {"a/fn_80001000.c", "b/fn_80001010.s"},
             f"units {sorted(units)}")
    _require([r.size for r in units["a/fn_80001000.c"]] == [16, 4],
             "a/fn_80001000.c rows wrong")
    _require(units["b/fn_80001010.s"][1].size == 0,
             "zero-length claim not accepted")

    _raises(ParseError,
            lambda: parse_splits_text(
                "Sections:\n\t.text type:code align:32\n"
                "a.c:\n  .text start:0x80001000 end:0x80001010\n"),
            [":4:", "not a tab"])
    _raises(ParseError,
            lambda: parse_splits_text(
                "Sections:\n\t.text type:code align:32\n"
                "a.c:\n\t.text start:0x80002000 end:0x80001000\n"),
            [":4:", "start > end"])
    _raises(ParseError,
            lambda: parse_splits_text(
                "Sections:\n\t.text type:code align:32\n"
                "a.c:\n\t.text start:0x80001000\n"),
            [":4:", "malformed region row"])
    _raises(ParseError,
            lambda: parse_splits_text(
                "Sections:\n\t.text type:code align:32\n"
                "a.c:\n\t.text start:0x80001000 end:0x80001010\n"
                "a.c:\n\t.data start:0x80200000 end:0x80200004\n"),
            [":5:", "duplicate unit header"])
    _raises(ParseError,
            lambda: parse_splits_text(
                "\t.text start:0x80001000 end:0x80001010\n"),
            [":1:", "outside a unit header"])
    _raises(ParseError,
            lambda: parse_splits_text(
                "Sections:\n\t.text type:code align:32\n"
                "a.c:\n\t.txt start:0x80001000 end:0x80001010\n"),
            [":4:", "not declared"])
    _raises(ParseError,
            lambda: parse_splits_text("a.c\n"),
            [":1:", "expected a '<unit>:' header"])

    live = read_splits(SPLITS)
    _require(live, "live splits parsed no units")
    rows = [r for regions in live.values() for r in regions]
    _require(rows, "live splits parsed no regions")
    _require(all(r.start <= r.end for r in rows), "live splits has reversed rows")
    for name in live:
        UnitId(name)
    zero = [name for name, regions in live.items() for r in regions
            if r.size == 0]
    _require("Runtime.PPCEABI.H/__copy_info.c" in zero,
             f"live zero-length claim missing; zero-length units: {zero}")
    return (f"strict grammar rejects 7 malformed shapes by line; live tree "
            f"{len(live)} units / {len(rows)} rows parses, zero-length "
            f"claim accepted")


FIXTURES = [
    ("ids", check_ids),
    ("language", check_language),
    ("splits", check_splits),
]


def run(names=None):
    fixtures = list(FIXTURES)
    if names:
        known = {name for name, _ in fixtures}
        missing = set(names) - known
        if missing:
            print(f"model-fixtures: no such fixture(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
        fixtures = [f for f in fixtures if f[0] in names]
    ev = REPO / ".verify" / f"model-fixtures-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    ok_all = True
    summary = []
    for name, fn in fixtures:
        try:
            ok, msg = True, fn()
        except Exception as e:
            ok, msg = False, f"{type(e).__name__}: {e}"
        ok_all = ok_all and ok
        line = f"{'GREEN' if ok else 'RED'}  {name}: {msg}"
        print(line)
        (ev / f"fixture-{name}.txt").write_text(msg + "\n")
        summary.append(line)
    verdict = ("model-fixtures GREEN: typed ids, source-owned language, "
               "strict splits" if ok_all else "model-fixtures RED")
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 0 if ok_all else 1


def main(argv=None):
    parser = argparse.ArgumentParser(prog="model-fixtures")
    parser.add_argument("--only", metavar="NAMES",
                        help="comma-separated fixture names")
    parser.add_argument("names", nargs="*")
    args = parser.parse_args(argv)
    names = [n for n in (args.only or "").split(",") if n] + args.names
    return run(names or None)


if __name__ == "__main__":
    sys.exit(main())
