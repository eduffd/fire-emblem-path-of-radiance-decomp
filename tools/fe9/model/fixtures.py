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

The checkfile case pins the one reader of the pin line
(config/GFEE01/build.sha1): the live checkfile parses to 40 lowercase hex
against build/GFEE01/main.dol under a MATCH seal, ten malformed shapes each
raise CheckfileError naming the mistake, and a junk pin degrades seal_of to
UNKNOWN instead of crashing the Sha1 brand.

The policy case pins the dispatch file as the brief's only number source:
a policy carrying an endpoint or model id is refused, a missing or
non-positive field is refused, routes render in STANDING, and the rendered
brief's timebox follows the file rather than a prompt.

The measure case pins the class split (an exact code unit, a partial with
zero matched bytes, a data-only unit, and the unmeasured parked/auto
cases). The progress case pins the live join's invariants: the predicate
share is smaller than the DOL objdiff measure because assembly contributes
matched bytes, the classes sum to the registered units, and the tiling
delta is the relocated-word difference. The render case pins one labeled
progress block with a basis on every percent. The unit case pins the live
measure axes: fn_80253F6C is registered, exact 3,988/3,988 bytes, and is
relink-proven; fn_8025785C is registered, measures partial 95.61404% with 0 of
228 bytes, and is relink-proven. The counts case
replaces the moving pins with cross-derivations: each disposition count
must equal the count its own registry derives (configure.py Object rows,
units.toml status entries), a mismatch naming old->new counts and the units
responsible, and a synthetic join whose counts moved but whose registries
agree stays green. The landing-time repin churn (1c734b9, 0ce02ff,
ebea793) hand-edited a want-text at every landing, verifying nothing.

Usage: python3 -m tools.fe9.model.fixtures
       [--only ids,language,splits,measure,checkfile,progress,render,unit,counts,gate,policy,json]
"""
import re
import sys
import time
from collections import Counter
from pathlib import Path, PurePosixPath
from types import SimpleNamespace

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli
from tools.fe9.model.claim import Claim, Disposition
from tools.fe9.model.ids import (
    Region,
    ReportStem,
    Sha1,
    SourcePath,
    UnitId,
    Vma,
    report_stem,
)
from tools.fe9.model.language import (
    AsmSource,
    CppSource,
    CSource,
    Language,
    NoSource,
    is_compiled,
    parse_source,
)
from tools.fe9.model.measure import (
    DataOnly,
    Exact,
    Partial,
    Unmeasured,
    UnmeasuredReason,
    measure_of,
)
from tools.fe9.model.parse import (
    ParseError,
    load_annotations,
    parse_splits_text,
    read_splits,
    registered_sources,
    unclaimable_annotations,
)
from tools.fe9.model.policy import (
    POLICY_PATH,
    PolicyError,
    load_routes,
    parse,
    standing_line,
)
from tools.fe9.model.progress import as_dict
from tools.fe9.model.progress import build as build_progress
from tools.fe9.model.render import (
    BRIEF_SECTIONS,
    brief_sections,
    dispatch_brief,
    progress_lines,
)
from tools.fe9.model.unit import Unit, UnitSet
from tools.fe9.model.unit import load as load_units
from tools.fe9.model.unit import resolve
from tools.fe9.model.verdict import (
    Seal,
    SealState,
    UnitVerdict,
    verdict_of,
)

REPO = Path(__file__).resolve().parents[3]
SPLITS = REPO / "config/GFEE01/splits.txt"
REPORT = REPO / "build/GFEE01/report.json"

_CONFIG = None


def _config():
    global _CONFIG
    if _CONFIG is None:
        import configure
        _CONFIG = configure.build_config(configure.parser.parse_args([]))
    return _CONFIG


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

    config = _config()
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
    sources = registered_sources(config)
    _require(isinstance(sources["main/DolphinSDK/GBAKey"], CSource),
             "registered source map puts GBAKey in the wrong language")
    _require(isinstance(sources["main/MetroTRK/targsupp"], AsmSource),
             "registered source map puts targsupp in the wrong language")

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


def _report_unit(fuzzy, matched, total, auto=False, source="src/a.c"):
    return SimpleNamespace(
        fuzzy_match_percent=fuzzy, matched_code=matched, total_code=total,
        auto_generated=auto, source_path=source)


def check_measure():
    exact = measure_of(_report_unit(100.0, 12, 12))
    _require(isinstance(exact, Exact) and exact.matched == 12
             and exact.total == 12, f"exact classified as {exact!r}")
    partial = measure_of(_report_unit(98.74, 0, 2764))
    _require(isinstance(partial, Partial) and partial.matched == 0
             and partial.total == 2764,
             f"relink-exact asm classified as {partial!r}")
    data = measure_of(_report_unit(100.0, 0, 0))
    _require(isinstance(data, DataOnly), f"data-only classified as {data!r}")
    unmeasured = measure_of(_report_unit(None, 0, 0, auto=True, source=None))
    _require(isinstance(unmeasured, Unmeasured)
             and unmeasured.reason is UnmeasuredReason.NOT_REGISTERED,
             f"auto classified as {unmeasured!r}")
    _require(measure_of(_report_unit(None, 0, 0, source=None)).reason
             is UnmeasuredReason.NO_SOURCE, "parked is not NO_SOURCE")

    _raises(ValueError, lambda: Exact(99.0, 1, 1), ["fuzzy 100"])
    _raises(ValueError, lambda: Exact(100.0, 1, 2), ["total == matched"])
    _raises(ValueError, lambda: Partial(100.0, 0, 1), ["fuzzy < 100"])
    _raises(ValueError, lambda: Partial(50.0, 2, 1), ["matched <= total"])
    return ("exact/partial/data-only/unmeasured split; a partial may carry "
            "0 matched bytes of 2,764")


def check_checkfile():
    """The pin line has one grammar owner (tools/fe9/model/parse.py). The
    live checkfile parses, ten malformed shapes each refuse by name, and a
    junk pin reads as an unknown seal: a hand-written pin attests nothing,
    and reading it must fail with a message that says why."""
    import tempfile

    from tools.fe9.model.parse import (
        CHECKFILE_PATH,
        CHECKFILE_TARGET,
        CheckfileError,
        parse_checkfile_text,
        read_checkfile,
    )
    from tools.fe9.model.verdict import seal_of

    live = read_checkfile(REPO)
    _require(live is not None and live.path == CHECKFILE_TARGET,
             f"live checkfile is {live!r}")
    _require(re.fullmatch(r"[0-9a-f]{40}", live.sha),
             f"live pin {live.sha!r} is not 40 lowercase hex")
    _require(seal_of(REPO).state is SealState.MATCH,
             "the live tree is not sealed green; this case needs it")

    good = "0" * 40
    _require(parse_checkfile_text(f"{good}  {CHECKFILE_TARGET}\n").sha
             == Sha1("0" * 40), "a good line did not parse")
    _require(parse_checkfile_text(f"# c\n\n{good}  {CHECKFILE_TARGET}\n"),
             "a comment line broke the parse")

    def bad(text, needles):
        _raises(CheckfileError,
                lambda text=text: parse_checkfile_text(text, "t"), needles)

    bad("", ["no checkfile line"])
    bad("# only a comment\n", ["no checkfile line"])
    bad(f"{good}  {CHECKFILE_TARGET}\n{good}  {CHECKFILE_TARGET}\n",
        ["second checkfile line", "one line"])
    bad(f"{good} {CHECKFILE_TARGET}\n", ["two spaces"])
    bad(f"{good}\t{CHECKFILE_TARGET}\n", ["two spaces"])
    bad(f"{good}  orig/GFEE01/sys/main.dol\n", [CHECKFILE_TARGET])
    bad(f"{'0' * 39}  {CHECKFILE_TARGET}\n", ["40 lowercase hex"])
    bad(f"{'0' * 41}  {CHECKFILE_TARGET}\n", ["40 lowercase hex"])
    bad(f"{'zz' * 20}  {CHECKFILE_TARGET}\n", ["40 lowercase hex"])
    bad(f"{'A' * 40}  {CHECKFILE_TARGET}\n", ["lowercase"])

    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        (root / CHECKFILE_PATH).parent.mkdir(parents=True)
        (root / "build/GFEE01").mkdir(parents=True)
        (root / "build/GFEE01/main.dol").write_bytes(b"not a real dol")
        (root / CHECKFILE_PATH).write_text("junk not a checkfile\n", encoding="utf-8", newline="")
        _require(seal_of(root).state is SealState.UNKNOWN,
                 "a junk pin is not an unknown seal")
    return ("live checkfile parses under a MATCH seal; 10 malformed shapes "
            "refused by name; a junk pin reads as UNKNOWN, not a Sha1 crash")


def _live_units():
    from tools.fe9 import report
    rep = report.Report.load(REPORT)
    return load_units(REPO, rep), rep


def _live_progress():
    us, rep = _live_units()
    return build_progress(us, rep)


def check_progress():
    p = _live_progress()
    _require(p.predicate.dol_total == p.dol.whole,
             "predicate denominator is not the DOL total")
    _require(abs(p.predicate.percent + p.predicate.asm_percent - 100.0) < 1e-9,
             "predicate and remainder shares do not sum to 100")
    _require(p.predicate.asm_remaining
             == p.dol.whole - p.predicate.source_matched,
             "assembly remainder is not DOL minus C/C++ matched")
    _require(p.predicate.source_matched < p.dol.part,
             "assembly contributes matched bytes: the predicate share must "
             "be smaller than the DOL objdiff measure")
    _require(p.predicate.percent < p.dol.percent,
             "predicate share reused the DOL objdiff percent")
    _require(p.classes.unmeasured == 0,
             "a registered unit has no measure")
    _require(p.classes.exact and p.classes.partial and p.classes.data_only,
             "a live measure class is empty; the split lost a case")
    _require(p.classes.exact + p.classes.partial + p.classes.data_only
             == p.registered_units, "measure classes do not sum to registered")
    _require(p.classes.partial_proven == p.classes.partial,
             "a partial measure is not relink-proven under a matching seal")
    _require(p.tiling.measured_total == p.dol.whole,
             "tiling denominator is not the DOL total")
    _require(p.tiling.delta == p.tiling.tiled - p.tiling.measured_total,
             "tiling delta is inconsistent")
    _require(p.language(Language.NONE).files == 0,
             "a registered unit has no source language")
    d = as_dict(p)
    _require("matched_percent" not in d, "JSON reintroduced a bare percent")
    for key in ("dol", "predicate", "tiling"):
        _require("basis" in d[key], f"JSON {key} has no basis")
    return (f"predicate {p.predicate.percent:.2f}% of {p.dol.whole:,}B; "
            f"DOL objdiff {p.dol.percent:.2f}%; classes "
            f"{p.classes.exact}/{p.classes.partial}/{p.classes.data_only}; "
            f"AUTO {p.auto_units}/{p.auto_bytes:,}B; tiling delta "
            f"{p.tiling.delta:+d}B")


def check_render():
    p = _live_progress()
    lines = progress_lines(p)
    text = "\n".join(lines)
    _require("C/C++ predicate share" in text, "predicate share missing")
    _require("DOL objdiff measure" in text
             and "counts C/C++ and assembly alike" in text,
             "DOL measure is not labeled as counting assembly")
    _require("AUTO backlog" in text, "AUTO backlog missing")
    _require(f"{p.classes.partial:,} partial "
             f"({p.classes.partial_proven:,} relink-proven)" in text,
             "the measure line does not dispose the partial class by verdict")
    for line in lines:
        if "%" in line:
            _require("basis" in line, f"bare percent in status: {line}")

    stale = {"oracle": "ninja -n build/GFEE01/report.json",
             "report_mtime": "2026-01-01T00:00", "pending": 1,
             "fix": "ninja build/GFEE01/report.json"}
    stale_lines = progress_lines(p, stale)
    _require(any("REPORT STALE" in line and "1 edges pending" in line
                 for line in stale_lines),
             "stale report is not named with its oracle evidence")
    return "one labeled progress block; every percent carries its basis"


def check_unit():
    us, rep = _live_units()
    registered = us.by_disposition(Disposition.REGISTERED)
    _require(not hasattr(rep, "claimed"),
             "report.claimed is back; the unit join is the claim owner")

    by = {str(u.name): u for u in us.units}
    u = by["DolphinSDK/THPMovieEngine/fn_80253F6C.c"]
    _require(u.claim.disposition is Disposition.REGISTERED,
             f"fn_80253F6C claim is {u.claim.disposition}")
    _require(isinstance(u.measure, Exact)
             and u.measure.matched == 3988 and u.measure.total == 3988,
             f"fn_80253F6C measure is {u.measure!r}")
    _require(u.verdict is UnitVerdict.RELINK_PROVEN,
             f"fn_80253F6C verdict is {u.verdict}")
    v = by["DolphinSDK/THPMovieEngine/fn_8025785C.c"]
    _require(v.claim.disposition is Disposition.REGISTERED,
             f"fn_8025785C claim is {v.claim.disposition}")
    _require(isinstance(v.measure, Partial)
             and abs(v.measure.percent - 95.61404) < 0.0005
             and v.measure.matched == 0 and v.measure.total == 228,
             f"fn_8025785C measure is {v.measure!r}")
    _require(v.verdict is UnitVerdict.RELINK_PROVEN,
             f"fn_8025785C verdict is {v.verdict}")

    _require(all(u.source is not None for u in registered),
             "a registered unit has no source option")
    _require(all(u.verdict is UnitVerdict.RELINK_PROVEN
                 for u in registered),
             "a registered unit is not relink-proven under a matching seal")
    _require(all(u.verdict is UnitVerdict.BY_DESIGN
                 for u in us.units
                 if u.claim.disposition is not Disposition.REGISTERED),
             "a non-registered claim is not by-design")

    drift = Seal(SealState.DRIFTED, Sha1("0" * 40), Sha1("1" * 40))
    _require(verdict_of(u.claim, drift) is UnitVerdict.NOT_PROVEN,
             "a registered unit under a drifted seal is not not-proven")

    _raises(ValueError, lambda: Claim(Disposition.DEAD, (u.claim.regions[0],)),
            ["dead unit claims no regions"])
    _raises(ValueError, lambda: Claim(Disposition.REGISTERED), ["needs a claim"])
    _raises(ValueError,
            lambda: Claim(Disposition.UNCLAIMABLE,
                          (u.claim.regions[0], u.claim.regions[0])),
            ["exactly one region"])

    for query in ("DolphinSDK/THPMovieEngine/fn_80253F6C.c",
                  "DolphinSDK/THPMovieEngine/fn_80253F6C",
                  "fn_80253F6C.c", "main/DolphinSDK/THPMovieEngine/fn_80253F6C",
                  "0x80253F6C"):
        res = resolve(us, query)
        _require(res is not None and res.unit is u,
                 f"resolve({query!r}) did not reach fn_80253F6C")
    from tools.o2dol import load_symbols
    syms = load_symbols(REPO / "config/GFEE01/symbols.txt")
    res = resolve(us, "fn_8002CBDC", syms)
    _require(res is not None
             and res.how.startswith("symbol fn_8002CBDC")
             and str(res.unit.name) == "game/map_8002CBDC.s",
             f"symbol fn_8002CBDC resolved to "
             f"{None if res is None else (res.unit.name, res.how)}")
    _require(resolve(us, "fn_8002CBDC", {}) is None,
             "a symbol name resolved without a symbols table")
    return (f"{len(registered):,} registered relink-proven; fn_80253F6C "
            "registered, exact 3,988/3,988 matched_code bytes, relink-proven; "
            "fn_8025785C registered, partial 95.61404% fuzzy (0 of 228 "
            "matched_code bytes), relink-proven; parked/dead/"
            "unclaimable by-design; one resolver reaches fn_80253F6C five ways")


def _count_unit(name, disposition, region):
    regions = () if disposition is Disposition.DEAD else (region,)
    return Unit(UnitId(name), Claim(disposition, regions), None,
                Unmeasured(UnmeasuredReason.NO_SOURCE), UnitVerdict.BY_DESIGN)


def _cross_counts(us, splits, config, ann, unclaimable):
    """The moving count pins as cross-derivations: each join count must
    equal the count its own registry derives (configure.py Object rows,
    units.toml status entries), so a registry change moves both sides and
    no landing can absorb tree movement by editing a want-text. A mismatch
    names old->new counts and the units responsible."""
    rows = [report_stem(o.name) for lib in config.libs
            for o in lib["objects"] if o.completed]
    registered = set(rows)
    claimed = {name for name in splits if report_stem(name) in registered}
    parked = {name for name, e in ann.items()
              if e.get("status") == "parked" and name in splits
              and name not in claimed}
    dead = {name for name, e in ann.items()
            if e.get("status") == "dead" and name not in splits}
    auto = set(splits) - claimed - parked
    want = {
        "registered": (len(rows), registered, "configure.py"),
        "parked": (len(parked), parked, "units.toml"),
        "auto": (len(auto), auto, "splits.txt"),
        "dead": (len(dead), dead, "units.toml"),
        "unclaimable": (len(unclaimable), set(unclaimable), "units.toml"),
    }
    got = {
        "registered": {report_stem(str(u.name)) for u in
                       us.by_disposition(Disposition.REGISTERED)},
        "parked": {str(u.name) for u in us.by_disposition(Disposition.PARKED)},
        "auto": {str(u.name) for u in us.by_disposition(Disposition.AUTO)},
        "dead": {str(u.name) for u in us.by_disposition(Disposition.DEAD)},
        "unclaimable": {str(u.name) for u in
                        us.by_disposition(Disposition.UNCLAIMABLE)},
    }
    for label, (count, names, src) in want.items():
        joined = got[label]
        if count == len(joined) and names == joined:
            continue
        parts = [f"{n}: {src} lists it, the join does not claim it"
                 for n in sorted(names - joined)]
        parts += [f"{n}: the join claims it, {src} does not list it"
                  for n in sorted(joined - names)]
        if not parts:
            parts = [f"{n}: configure.py declares {c} Object rows for it"
                     for n, c in sorted(Counter(rows).items()) if c > 1]
        raise AssertionError(f"{label} {count}->{len(joined)}: "
                             + "; ".join(parts))


def check_counts():
    """The live join's disposition counts against the registries, plus a
    synthetic join whose counts moved but whose registries agree: under
    the hand-typed pins that state was RED at every landing and the fix
    was the want-text edit itself (1c734b9, 0ce02ff, ebea793)."""
    us, _ = _live_units()
    _cross_counts(us, read_splits(SPLITS), _config(),
                  load_annotations(REPO), unclaimable_annotations(REPO))

    region = Region(".text", 0x80001000, 0x80001010)
    splits = {"game/a.c": (region,), "game/b.s": (region,),
              "game/c.s": (region,), "game/d.c": (region,)}
    config = SimpleNamespace(libs=[{"objects": [
        SimpleNamespace(name="game/a.c", completed=True),
        SimpleNamespace(name="game/b.s", completed=True),
    ]}])
    ann = {"game/c.s": {"status": "parked"},
           "game/gone.c": {"status": "dead"}}
    unclaimable = {".init_gap": {}}
    units = (_count_unit("game/a.c", Disposition.REGISTERED, region),
             _count_unit("game/b.s", Disposition.REGISTERED, region),
             _count_unit("game/c.s", Disposition.PARKED, region),
             _count_unit("game/d.c", Disposition.AUTO, region),
             _count_unit("game/gone.c", Disposition.DEAD, region),
             _count_unit(".init_gap", Disposition.UNCLAIMABLE, region))
    seal = Seal(SealState.MATCH, Sha1("0" * 40), Sha1("0" * 40))
    _cross_counts(UnitSet(units, (), seal), splits, config, ann, unclaimable)

    starved = UnitSet(tuple(u for u in units
                            if u.claim.disposition is not Disposition.PARKED),
                      (), seal)
    _raises(AssertionError,
            lambda: _cross_counts(starved, splits, config, ann, unclaimable),
            ["parked 1->0", "game/c.s", "units.toml lists it"])
    return ("live counts agree with configure.py Object rows and units.toml "
            "statuses; a synthetic join whose counts moved but whose "
            "registries agree passes; a join that drops one parked unit "
            "fails named: parked 1->0, game/c.s")


def check_gate():
    """Lane 3 disposes registered units by measure and verdict: a
    relink-proven partial PASSes, a drifted seal FAILs naming the relink
    fix, and a registered unit with no measure FAILs naming the stale
    report."""
    from tools.fe9 import gate
    from tools.fe9.model.unit import Unit, UnitSet

    claim = Claim(Disposition.REGISTERED,
                  (Region(".text", 0x80004000, 0x80004010),))
    src = parse_source("game/probe.c")
    match = Seal(SealState.MATCH, Sha1("0" * 40), Sha1("0" * 40))
    drift = Seal(SealState.DRIFTED, Sha1("0" * 40), Sha1("1" * 40))

    def lane(seal, measure, verdict):
        us = UnitSet((Unit(UnitId("game/probe.c"), claim, src, measure,
                           verdict),), (), seal)
        saved = gate.unit_model.load
        gate.unit_model.load = lambda root, rep: us
        try:
            return gate.lane3_claimed_units({"report": None})
        finally:
            gate.unit_model.load = saved

    ok = lane(match, Partial(98.0, 0, 16), UnitVerdict.RELINK_PROVEN)
    _require(ok.status == "PASS"
             and "1 partial (1 relink-proven)" in ok.detail,
             f"a relink-proven partial is not PASS: {ok.status} {ok.detail}")
    drifted = lane(drift, Partial(98.0, 0, 16), UnitVerdict.NOT_PROVEN)
    _require(drifted.status == "FAIL"
             and "not relink-proven" in drifted.detail
             and "dol_check.py --relink" in drifted.detail,
             f"a drifted seal is not FAIL naming the fix: "
             f"{drifted.status} {drifted.detail}")
    unmeasured = lane(match, Unmeasured(UnmeasuredReason.NO_REPORT_UNIT),
                      UnitVerdict.RELINK_PROVEN)
    _require(unmeasured.status == "FAIL"
             and "no measure" in unmeasured.detail,
             f"an unmeasured registered unit is not FAIL: "
             f"{unmeasured.status} {unmeasured.detail}")
    return ("lane 3 disposes by measure and verdict: a relink-proven partial "
            "PASSes; a drifted seal and a missing measure FAIL naming the fix")


def check_policy():
    """The dispatch policy: repo facts live in config/GFEE01/dispatch.toml,
    a policy carrying an endpoint is refused, and the rendered brief takes
    every number from that file, so a hand-typed figure has no place to
    enter."""
    import tempfile

    text = (REPO / POLICY_PATH).open(encoding="utf-8", newline="").read()
    p = parse(text)
    _require((p.cap, p.timebox_min, p.variant_budget) == (7, 90, 8),
             f"live policy numbers are {p.cap}/{p.timebox_min}/"
             f"{p.variant_budget}")
    _require(p.acceptance.startswith("dol_check.py --relink prints PASS"),
             f"acceptance does not lead with the relink verdict: "
             f"{p.acceptance!r}")
    _require(any("dol_check.py --relink" in step for step in p.verify),
             "no verify step runs the relink")
    _raises(PolicyError, lambda: parse(text + '\nendpoint = "http://x"\n'),
            ["carries local data", "routes file"])
    _raises(PolicyError, lambda: parse('[local]\nmodel = "m"\n' + text),
            ["local.model"])
    _raises(PolicyError, lambda: parse(text.replace("cap = 7\n", "")),
            ["missing cap"])
    for bad in ("cap = 0", "cap = true", 'cap = "4"'):
        _raises(PolicyError,
                lambda bad=bad: parse(text.replace("cap = 7", bad)),
                ["positive integer"])

    with tempfile.TemporaryDirectory() as d:
        rp = Path(d) / "routes.toml"
        rp.write_text('[[backends]]\nname = "a"\n'
                      'endpoint = "http://127.0.0.1:1"\nmodel = "m"\n'
                      "slots = 2\n", encoding="utf-8", newline="")
        routes = load_routes(rp)
        line = standing_line(p, routes)
        _require("http://127.0.0.1:1" in line and "2 slot(s)" in line,
                 f"standing line lost the routes: {line}")
        rp.write_text('[[backends]]\nname = "a"\nendpoint = "e"\n'
                      'model = "m"\nslots = 0\n', encoding="utf-8", newline="")
        _raises(PolicyError, lambda: load_routes(rp), ["positive integer"])

        from tools.fe9.porcelain import state as state_verb
        from tools.fe9 import status

        o = state_verb.resolve(REPO, "game/main_80016538.s")
        unit = o if o["kind"] == "unit" else None
        live = dispatch_brief(o["unit"], state_verb._figures(o, {}),
                              status.render_unit(unit), p, routes)
        for needle in ("684 B (0x2AC)", "row 465", p.acceptance,
                       p.forbidden[0], "90 minutes", "cap 7",
                       "http://127.0.0.1:1"):
            _require(needle in live,
                     f"live brief for main_80016538 lacks {needle!r}")

    brief = dispatch_brief("game/probe.s", "FIG-PROBE", None, p, None)
    _require(brief_sections(brief) == set(BRIEF_SECTIONS),
             f"brief sections {sorted(brief_sections(brief))}, "
             f"want {sorted(BRIEF_SECTIONS)}")
    _require("FIG-PROBE" in brief, "the brief dropped its figures block")
    _require("no unit resolved" in brief,
             "a context-less brief does not say the unit is unresolved")
    _require("endpoints are never committed" in brief,
             "a route-less brief does not say endpoints stay local")
    tweaked = parse(text.replace("timebox_min = 90", "timebox_min = 30"))
    edited = dispatch_brief("u", "f", None, tweaked, None)
    _require("30 minutes" in edited and "45 minutes" not in edited,
             "the brief's timebox does not follow the policy file")
    return ("policy 7/90/8, acceptance leads with the relink; endpoint, "
            "nested model, missing key, and non-positive numbers refused; "
            "routes render in STANDING; the brief's timebox follows the file")


def check_json():
    """Schema 2 of status --json: one progress block, the non-registered
    units, the seal and head verdict, and the per-claim name lists. Every
    list here is cross-checked against the registry, so a count typed by
    hand cannot disagree with the units it claims to list, and the AUTO
    list is the refill order (smallest first)."""
    from tools.fe9 import status
    from tools.fe9.model import unit as unit_model
    from tools.fe9.model.claim import Disposition

    m = status.derive(REPO).payload
    _require(m.get("schema") == 2, f"status JSON schema {m.get('schema')}")
    for key in ("progress", "units", "seal", "head", "breakdown"):
        _require(key in m, f"status JSON has no {key}")
    for gone in ("parked", "unclaimable", "head_verdict", "dol_sha"):
        _require(gone not in m,
                 f"schema 2 kept the superseded top-level key {gone}")

    us = unit_model.load(REPO)
    rows = {u["name"]: u for u in m["units"]}
    want_open = {str(u.name) for u in us.units
                 if u.claim.disposition is not Disposition.REGISTERED}
    _require(set(rows) == want_open,
             f"units rows {len(rows)} != the {len(want_open)} non-registered "
             "claims in the registry")
    for d, b in m["breakdown"].items():
        want = {str(u.name) for u in us.by_disposition(Disposition(d))}
        _require(len(b["names"]) == b["units"] == len(want),
                 f"breakdown.{d}: {len(b['names'])} names, {b['units']} "
                 f"units, {len(want)} in the registry")
        _require(set(b["names"]) == want,
                 f"breakdown.{d} names differ from the registry")

    auto = m["breakdown"]["auto"]
    sizes = [rows[n]["claimed_bytes"] for n in auto["names"]]
    _require(sizes == sorted(sizes),
             "AUTO names are not sorted smallest first")
    _require(sum(sizes) == auto["claimed_code_bytes"],
             f"AUTO sizes sum {sum(sizes)} != claimed_code_bytes "
             f"{auto['claimed_code_bytes']}")
    auto_rows = [u for u in m["units"] if u["claim"] == "auto"]
    _require([u["claimed_bytes"] for u in auto_rows] == sizes,
             "units lists AUTO rows in a different order than breakdown.auto")

    name = str(next(u.name for u in us.by_disposition(Disposition.REGISTERED)))
    u = status.unit_payload(REPO, name)
    _require(u is not None and u["claim"] == "registered"
             and {"state", "basis"} <= set(u["verdict"])
             and "basis" in u["measure"],
             f"--unit --json payload for {name} lost the three axes")
    span = (f"{sizes[0]}B..{sizes[-1]}B = {sum(sizes)}B, sorted"
            if sizes else "empty")
    return (f"schema 2: progress, units ({len(rows)} non-registered), seal, "
            f"head, breakdown names; AUTO {auto['units']} names {span}")


FIXTURES = [
    ("ids", check_ids),
    ("language", check_language),
    ("splits", check_splits),
    ("measure", check_measure),
    ("checkfile", check_checkfile),
    ("progress", check_progress),
    ("render", check_render),
    ("unit", check_unit),
    ("counts", check_counts),
    ("gate", check_gate),
    ("policy", check_policy),
    ("json", check_json),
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
        except Exception as e:  # noqa: BLE001 - a fixture asserts by raising
            ok, msg = False, f"{type(e).__name__}: {e}"
        ok_all = ok_all and ok
        line = f"{'GREEN' if ok else 'RED'}  {name}: {msg}"
        print(line)
        (ev / f"fixture-{name}.txt").write_text(msg + "\n", encoding="utf-8", newline="")
        summary.append(line)
    ran = ", ".join(name for name, _ in fixtures)
    verdict = (f"model-fixtures GREEN {len(fixtures)}/{len(fixtures)}: {ran}"
               if ok_all else f"model-fixtures RED: {ran}")
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n", encoding="utf-8", newline="")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 0 if ok_all else 1


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("model.fixtures", __doc__.splitlines()[0])
    ap.add_argument("--only", metavar="NAMES",
                    help="comma-separated fixture names")
    ap.add_argument("names", nargs="*",
                    help="fixture names to run (default: every fixture)")
    args = ap.parse_args(argv)
    names = [n for n in (args.only or "").split(",") if n] + args.names
    return run(names or None)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
