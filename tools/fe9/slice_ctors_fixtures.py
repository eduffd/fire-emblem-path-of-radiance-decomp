"""Fixture replay for slicer .ctors routing (issue #61).

Each fixture builds a small temp tree, points the real slice/slice_band
modules at it, runs the tool, and checks three things: the residual files
carry exactly the .ctors entries of the functions they still own, the splits
rows tile the original .text and .ctors ranges once, and the carved unit is
claimed under its own header. The last fixture derives its fragment from the
live tree: it scans config/GFEE01/splits.txt for the .s unit with the largest
multi-entry .ctors block, reads that fragment's source, bands one interior
.ctors target, and computes the expected ownership from those inputs. A later
carve therefore moves the case instead of invalidating it.

Usage: python3 -m tools.fe9.slice_ctors_fixtures [name ...]
"""
import contextlib
import io
import os
import re
import shutil
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent.parent))

from tools.fe9 import cli
from tools.fe9 import slice as sl
from tools.fe9 import slice_band as sb

REPO = Path(__file__).resolve().parents[2]

BLOCKS = (("fn_80001000", 0x80001000), ("fn_80001010", 0x80001010),
          ("fn_80001020", 0x80001020))
CTORS_BASE = 0x80200000
DATA_BASE = 0x80200010


def synth_source(entries, data=False, orphan=False):
    out = ['.include "macros.inc"', '.file "monster_80001000.s"', "",
           ".text", ".balign 4"]
    for name, vma in BLOCKS:
        out += ["", f"# .text:0x10 | 0x{vma:X} | size: 0x10",
                f".fn {name}, global",
                f"/* {vma:08X} 00000000  4E 80 00 20 */\tblr",
                f".endfn {name}"]
    if entries:
        if orphan:
            last = CTORS_BASE + 4 * (len(entries) - 1)
            out += ["", f"# 0x{last:X}..0x{last + 4:X} | size: 0x4"]
        out += ["", f"# 0x{CTORS_BASE:X}..0x{CTORS_BASE + 4 * len(entries):X}"
                    f" | size: 0x{4 * len(entries):X}",
                '.section .ctors, "a"', ".balign 4"]
        out += [f"\t.4byte {e}" for e in entries]
    if data:
        out += ["", f"# 0x{DATA_BASE:X}..0x{DATA_BASE + 4:X} | size: 0x4",
                '.section .data, "wa"', ".balign 4",
                "\t.4byte lbl_80200010"]
    return "\n".join(out) + "\n"


def synth_splits(entries, data=False):
    rows = ["Sections:", "\t.text       type:code align:4",
            "\t.ctors      type:rodata align:4", "",
            "game/monster_80001000.s:",
            "\t.text       start:0x80001000 end:0x80001030"]
    if entries:
        rows.append(f"\t.ctors      start:0x{CTORS_BASE:X} "
                    f"end:0x{CTORS_BASE + 4 * len(entries):X}")
    if data:
        rows.append(f"\t.data       start:0x{DATA_BASE:X} "
                    f"end:0x{DATA_BASE + 4:X}")
    return "\n".join(rows) + "\n"


def synth_symbols():
    return "".join(f"{name} = .text:0x{vma:X}\n" for name, vma in BLOCKS)


def synth_configure():
    return ('from tools.project import Object, Matching\n\nconfig = [\n'
            '    Object(Matching, "game/monster_80001000.s"),\n]\n')


def parse_splits(text):
    units = {}
    cur = None
    for line in text.splitlines():
        if line and not line.startswith("\t") and not line.startswith("#"):
            cur = line[:-1] if line.endswith(":") else line
            units[cur] = []
            continue
        m = re.match(r"^\t(\S+)\s+start:0x([0-9A-Fa-f]+) "
                     r"end:0x([0-9A-Fa-f]+)", line)
        if m and cur is not None:
            units[cur].append((m.group(1), int(m.group(2), 16),
                               int(m.group(3), 16)))
    return units


def ctors_symbols(lines):
    out = []
    in_ctors = False
    for line in lines:
        if line.startswith(".section .ctors"):
            in_ctors = True
            continue
        if in_ctors:
            if line.startswith(".section") or re.match(
                    r"^\.(text|data|rodata|sdata|sdata2|bss|sbss|init)\b",
                    line):
                in_ctors = False
                continue
            m = re.match(r"^\s*\.4byte\s+(\S+)", line)
            if m:
                out.append(m.group(1))
    return out


def block_names(lines):
    return re.findall(r"^\.fn\s+(\S+?),", "\n".join(lines), re.M)


def has_section(path, section):
    return any(line.startswith(f".section {section}")
               for line in path.open(encoding="utf-8", newline="").read().splitlines())


def tile(units, section, lo, hi, label):
    got = sorted((s, e) for rows in units.values()
                 for sec, s, e in rows if sec == section)
    at = lo
    for s, e in got:
        if s != at:
            raise AssertionError(
                f"{label}: {section} rows do not tile 0x{lo:X}-0x{hi:X} "
                f"once: {got}")
        at = e
    if at != hi:
        raise AssertionError(
            f"{label}: {section} rows stop at 0x{at:X}, want 0x{hi:X}: {got}")


def write_tree(tmp, source, entries, data=False):
    (tmp / "src/game").mkdir(parents=True)
    (tmp / "config/GFEE01").mkdir(parents=True)
    (tmp / "src/game/monster_80001000.s").write_text(source, encoding="utf-8", newline="")
    (tmp / "config/GFEE01/splits.txt").write_text(synth_splits(entries, data), encoding="utf-8", newline="")
    (tmp / "config/GFEE01/symbols.txt").write_text(synth_symbols(), encoding="utf-8", newline="")
    (tmp / "configure.py").write_text(synth_configure(), encoding="utf-8", newline="")


def run_tool(module, tmp, argv):
    old_cwd = os.getcwd()
    old_globals = (sl.REPO, sl.SPLITS, sl.CONFIGURE, sl.SYMBOLS, sb.REPO)
    sl.REPO = tmp
    sb.REPO = tmp
    sl.SPLITS = tmp / "config/GFEE01/splits.txt"
    sl.CONFIGURE = tmp / "configure.py"
    sl.SYMBOLS = tmp / "config/GFEE01/symbols.txt"
    os.chdir(tmp)
    buf = io.StringIO()
    try:
        with contextlib.redirect_stdout(buf):
            module.main(argv)
    finally:
        os.chdir(old_cwd)
        (sl.REPO, sl.SPLITS, sl.CONFIGURE, sl.SYMBOLS, sb.REPO) = old_globals
    return buf.getvalue()


def check_physical(tmp, expected):
    for rel, symbols in expected.items():
        lines = (tmp / rel).open(encoding="utf-8", newline="").read().splitlines()
        got = ctors_symbols(lines)
        if got != symbols:
            raise AssertionError(f"{rel}: .ctors {got}, want {symbols}")


def check_fixture(spec):
    entries = spec["entries"]
    out = ""
    tmp = Path(tempfile.mkdtemp(prefix=f"slice-fx-{spec['name']}-")).resolve()
    try:
        if spec.get("source"):
            dest = tmp / spec["source"]
            dest.parent.mkdir(parents=True, exist_ok=True)
            (tmp / "config/GFEE01").mkdir(parents=True)
            dest.write_text((REPO / spec["source"]).open(encoding="utf-8", newline="").read(), encoding="utf-8", newline="")
            (tmp / "config/GFEE01/symbols.txt").write_text(
                (REPO / "config/GFEE01/symbols.txt").open(encoding="utf-8", newline="").read(), encoding="utf-8", newline="")
            (tmp / "config/GFEE01/splits.txt").write_text(spec["splits"], encoding="utf-8", newline="")
            (tmp / "configure.py").write_text(spec["configure"], encoding="utf-8", newline="")
        else:
            data = spec.get("data", False)
            orphan = spec.get("orphan", False)
            write_tree(tmp, synth_source(entries, data, orphan), entries, data)
        module = sb if spec["tool"] == "band" else sl
        out = run_tool(module, tmp, spec["argv"](tmp))
        units = parse_splits((tmp / "config/GFEE01/splits.txt").open(encoding="utf-8", newline="").read())
        tile(units, ".text", *spec["text_range"], spec["name"])
        if spec.get("ctors_range"):
            tile(units, ".ctors", *spec["ctors_range"], spec["name"])
        check_physical(tmp, spec["physical"])
        if spec.get("extra"):
            spec["extra"](tmp, units)
        live = spec.get("live")
        if not live:
            return True, "ok"
        return True, (
            f"ok; live {live['unit']} .text 0x{live['text'][0]:X}-"
            f"0x{live['text'][1]:X}, .ctors 0x{live['ctors'][0]:X}-"
            f"0x{live['ctors'][1]:X}; band 0x{live['band'][0]:X}-"
            f"0x{live['band'][1]:X} -> head {live['head']}, "
            f"band {live['band_ctors']}, tail {live['tail']}")
    except Exception as e:
        tail = "\n".join(out.splitlines()[-12:])
        return False, f"{type(e).__name__}: {e}\n{tail}"
    finally:
        shutil.rmtree(tmp, ignore_errors=True)


def band_argv(rng, name):
    return lambda tmp: [str(tmp / "src/game/monster_80001000.s"),
                        "--range", rng, "--name", name, "--apply-config"]


def slice_argv(fn):
    return lambda tmp: [str(tmp / "src/game/monster_80001000.s"),
                        "--fn", fn, "--apply-config"]


def real_argv(source, rng, name):
    return lambda tmp: [str(tmp / source), "--range", rng, "--name", name,
                        "--apply-config"]


REAL_NAME = "real_live_ctors"


def real_candidates():
    """Live .s units with a multi-entry .ctors row, largest block first.

    Ties break on the wider .text row, then the path, so the pick is stable
    for a given tree and a carve that renames the winner falls through to the
    next live fragment.
    """
    units = parse_splits((REPO / "config/GFEE01/splits.txt").open(encoding="utf-8", newline="").read())
    out = []
    for unit, rows in units.items():
        if not unit.endswith(".s"):
            continue
        ctors = [r for r in rows if r[0] == ".ctors"]
        texts = [r for r in rows if r[0] == ".text"]
        if len(ctors) != 1 or len(texts) != 1:
            continue
        entries = (ctors[0][2] - ctors[0][1]) // 4
        if entries > 1:
            out.append((entries, texts[0][2] - texts[0][1], unit))
    out.sort(key=lambda c: (-c[0], -c[1], c[2]))
    return [unit for _, _, unit in out]


def derive_real_spec(unit):
    """Real-case spec derived from the live splits row and source file.

    The .text/.ctors rows, the carve band, the per-fragment ownership and the
    physical output all come from config/GFEE01/splits.txt and src/<unit> as
    they stand when the lane runs; only the band path is a fixture choice.
    """
    rows = parse_splits((REPO / "config/GFEE01/splits.txt").open(encoding="utf-8", newline="").read())[unit]
    text_rows = [r for r in rows if r[0] == ".text"]
    ctors_rows = [r for r in rows if r[0] == ".ctors"]
    if len(text_rows) != 1 or len(ctors_rows) != 1:
        raise AssertionError(f"{unit}: needs one .text and one .ctors row")
    tstart, tend = text_rows[0][1], text_rows[0][2]
    cstart, cend = ctors_rows[0][1], ctors_rows[0][2]

    source = f"src/{unit}"
    lines, blocks, gaps = sl.parse(REPO / source)
    if gaps:
        raise AssertionError(f"{unit}: emitted content between .fn blocks "
                             f"({gaps[0]})")
    if blocks[0].vma != tstart or blocks[-1].end != tend:
        raise AssertionError(
            f"{unit}: .fn blocks 0x{blocks[0].vma:X}-0x{blocks[-1].end:X} "
            f"do not match the live .text row 0x{tstart:X}-0x{tend:X}")

    found = sl.find_ctors_section(lines)
    symbols = found[2] if found else []
    if cend - cstart != 4 * len(symbols):
        raise AssertionError(
            f"{unit}: live .ctors row 0x{cstart:X}-0x{cend:X} covers "
            f"{cend - cstart} bytes but the fragment has {len(symbols)} "
            "entries")
    index = {b.name: i for i, b in enumerate(blocks)}
    entries = []
    for k, symbol in enumerate(symbols):
        if symbol not in index:
            raise AssertionError(
                f"{unit}: .ctors entry {symbol} names no .fn block")
        entries.append(sl.CtorsEntry(symbol, cstart + 4 * k, index[symbol]))
    order = [e.block for e in entries]
    if order != sorted(order):
        raise AssertionError(
            f"{unit}: .ctors entries are not in target-function order")

    band_i = next((e.block for e in entries[1:]
                   if 0 < e.block < len(blocks) - 1), None)
    if band_i is None:
        raise AssertionError(f"{unit}: no interior .ctors target to band")
    head_ctors = [e for e in entries if e.block < band_i]
    band_ctors = [e for e in entries if e.block == band_i]
    tail_ctors = [e for e in entries if e.block > band_i]

    # The derived rows must tile the live .ctors block exactly once.
    at = cstart
    for group in (head_ctors, band_ctors, tail_ctors):
        if not group:
            continue
        if group[0].vma != at:
            raise AssertionError(
                f"{unit}: derived .ctors rows do not tile "
                f"0x{cstart:X}-0x{cend:X} once (next 0x{group[0].vma:X}, "
                f"want 0x{at:X})")
        at = group[-1].vma + 4
    if at != cend:
        raise AssertionError(
            f"{unit}: derived .ctors rows stop at 0x{at:X}, want 0x{cend:X}")

    band_start, band_end = blocks[band_i].vma, blocks[band_i].end
    stem = Path(source).stem
    m = re.match(r"^(.*?)[_]?([0-9A-Fa-f]{8})$", stem)
    tail_path = f"game/{(m.group(1).rstrip('_') if m else stem)}_" \
                f"{band_end:08X}.s"
    band_path = "game/real_band.c"

    def unit_rows(lo, hi, ctors):
        out = [(".text", lo, hi)]
        if ctors:
            out.append((".ctors", ctors[0].vma, ctors[-1].vma + 4))
        return out

    other = [(s, a, b) for s, a, b in rows
             if s not in (".text", ".ctors")]
    want = {
        unit: unit_rows(tstart, band_start, head_ctors),
        band_path: unit_rows(band_start, band_end, band_ctors),
        tail_path: unit_rows(band_end, tend, tail_ctors) + other,
    }
    physical = {
        source: [e.symbol for e in head_ctors],
        f"src/{tail_path}": [e.symbol for e in tail_ctors],
    }
    splits = ("Sections:\n\t.text       type:code align:32\n"
              "\t.ctors      type:rodata align:8\n\n"
              f"{unit}:\n"
              + "".join(sl.claim_line(s, lo, hi) + "\n"
                        for s, lo, hi in rows))
    configure = ('from tools.project import Object, Matching\n\n'
                 'config = [\n'
                 f'    Object(Matching, "{unit}"),\n]\n')
    return {
        "name": REAL_NAME,
        "tool": "band",
        "entries": [],
        "source": source,
        "splits": splits,
        "configure": configure,
        "argv": real_argv(source, f"0x{band_start:X}:0x{band_end:X}",
                          band_path),
        "text_range": (tstart, tend),
        "ctors_range": (cstart, cend),
        "physical": physical,
        "extra": lambda tmp, units, want=want: _expect_units(units, want),
        "live": {
            "unit": unit,
            "text": (tstart, tend),
            "ctors": (cstart, cend),
            "band": (band_start, band_end),
            "band_path": band_path,
            "tail_path": tail_path,
            "head": [e.symbol for e in head_ctors],
            "band_ctors": [e.symbol for e in band_ctors],
            "tail": [e.symbol for e in tail_ctors],
        },
    }


def real_case():
    """(spec, skip_reason): exactly one is set.

    A skip is legitimate only when no live fragment has a multi-entry .ctors
    block; the synthetic cases then carry multi-entry routing on their own.
    A candidate that has one but cannot be exercised is a fixture failure.
    """
    candidates = real_candidates()
    if not candidates:
        return None, ("no live .s fragment has a multi-entry .ctors block; "
                      "synthetic cases cover multi-entry routing")
    failures = []
    for unit in candidates:
        try:
            return derive_real_spec(unit), None
        except Exception as e:
            failures.append(f"{unit}: {e}")
    raise AssertionError("no live .ctors fragment could back the real case: "
                         + "; ".join(failures))


FIXTURES = [
    {
        "name": "middle_split",
        "tool": "band",
        "entries": ["fn_80001000", "fn_80001010", "fn_80001020"],
        "argv": band_argv("0x80001010:0x80001020", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x8020000C),
        "physical": {
            "src/game/monster_80001000.s": ["fn_80001000"],
            "src/game/monster_80001020.s": ["fn_80001020"],
        },
        "extra": lambda tmp, units: _expect_units(units, {
            "game/monster_80001000.s": [(".text", 0x80001000, 0x80001010),
                                        (".ctors", 0x80200000, 0x80200004)],
            "game/band.c": [(".text", 0x80001010, 0x80001020),
                            (".ctors", 0x80200004, 0x80200008)],
            "game/monster_80001020.s": [(".text", 0x80001020, 0x80001030),
                                        (".ctors", 0x80200008, 0x8020000C)],
        }),
    },
    {
        "name": "middle_all_tail",
        "tool": "band",
        "entries": ["fn_80001020"],
        "argv": band_argv("0x80001010:0x80001020", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": [],
                     "src/game/monster_80001020.s": ["fn_80001020"]},
    },
    {
        "name": "middle_trailing_data",
        "tool": "band",
        "entries": ["fn_80001020"],
        "data": True,
        "argv": band_argv("0x80001010:0x80001020", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": [],
                     "src/game/monster_80001020.s": ["fn_80001020"]},
        "extra": lambda tmp, units: (
            _expect_units(units, {
                "game/monster_80001020.s": [
                    (".text", 0x80001020, 0x80001030),
                    (".ctors", 0x80200000, 0x80200004),
                    (".data", DATA_BASE, DATA_BASE + 4)],
            }),
            _require(has_section(tmp / "src/game/monster_80001020.s",
                                 ".data"),
                     "tail lost the trailing .data section"),
            _require(not has_section(tmp / "src/game/monster_80001000.s",
                                     ".data"),
                     "head kept a trailing section it does not own"),
        ),
    },
    {
        "name": "middle_orphan_header",
        "tool": "band",
        "entries": ["fn_80001000", "fn_80001020"],
        "orphan": True,
        "argv": band_argv("0x80001010:0x80001020", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200008),
        "physical": {
            "src/game/monster_80001000.s": ["fn_80001000"],
            "src/game/monster_80001020.s": ["fn_80001020"],
        },
        "extra": lambda tmp, units: _require(
            (tmp / "src/game/monster_80001020.s").open(encoding="utf-8", newline="").read().count(
                "# 0x80200004..0x80200008 | size: 0x4") == 1,
            "tail kept the stale header above the old .ctors block"),
    },
    {
        "name": "head_keeps_residual",
        "tool": "band",
        "entries": ["fn_80001020"],
        "argv": band_argv("0x80001000:0x80001010", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": ["fn_80001020"]},
    },
    {
        "name": "head_moves_to_unit",
        "tool": "band",
        "entries": ["fn_80001000"],
        "argv": band_argv("0x80001000:0x80001010", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": []},
        "extra": lambda tmp, units: _expect_units(units, {
            "game/band.c": [(".text", 0x80001000, 0x80001010),
                            (".ctors", 0x80200000, 0x80200004)],
        }),
    },
    {
        "name": "tail_moves_to_unit",
        "tool": "band",
        "entries": ["fn_80001020"],
        "argv": band_argv("0x80001020:0x80001030", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": []},
        "extra": lambda tmp, units: _expect_units(units, {
            "game/band.c": [(".text", 0x80001020, 0x80001030),
                            (".ctors", 0x80200000, 0x80200004)],
        }),
    },
    {
        "name": "tail_keeps_residual",
        "tool": "band",
        "entries": ["fn_80001000"],
        "argv": band_argv("0x80001020:0x80001030", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": ["fn_80001000"]},
    },
    {
        "name": "slice_middle",
        "tool": "slice",
        "entries": ["fn_80001020"],
        "argv": slice_argv("fn_80001010"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": [],
                     "src/game/monster_80001020.s": ["fn_80001020"]},
    },
    {
        "name": "slice_head_moves",
        "tool": "slice",
        "entries": ["fn_80001000"],
        "argv": slice_argv("fn_80001000"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": (0x80200000, 0x80200004),
        "physical": {"src/game/monster_80001000.s": []},
    },
    {
        "name": "no_ctors",
        "tool": "band",
        "entries": [],
        "argv": band_argv("0x80001010:0x80001020", "game/band.c"),
        "text_range": (0x80001000, 0x80001030),
        "ctors_range": None,
        "physical": {},
    },
]


def _expect_units(units, want):
    for unit, rows in want.items():
        if units.get(unit) != rows:
            raise AssertionError(f"{unit}: rows {units.get(unit)}, want {rows}")


def _require(ok, msg):
    if not ok:
        raise AssertionError(msg)


def run(names=None):
    fixtures = list(FIXTURES)
    try:
        spec, skip = real_case()
        fixtures.append(spec if spec is not None
                        else {"name": REAL_NAME, "skip": skip})
    except Exception as e:
        fixtures.append({"name": REAL_NAME,
                         "error": f"{type(e).__name__}: {e}"})
    if names:
        known = {f["name"] for f in fixtures}
        fixtures = [f for f in fixtures if f["name"] in names]
        missing = set(names) - known
        if missing:
            print(f"slice-ctors-fixtures: no such fixture(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
    ev = REPO / ".verify" / f"slice-ctors-fixtures-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    ok_all = True
    summary = []
    for spec in fixtures:
        if "skip" in spec:
            ok, msg = True, f"skip: {spec['skip']}"
        elif "error" in spec:
            ok, msg = False, spec["error"]
        else:
            ok, msg = check_fixture(spec)
        ok_all = ok_all and ok
        line = f"{'GREEN' if ok else 'RED'}  {spec['name']}: {msg}"
        print(line)
        (ev / f"fixture-{spec['name']}.txt").write_text(msg + "\n", encoding="utf-8", newline="")
        summary.append(line)
    verdict = ("slice-ctors-fixtures GREEN: .ctors entries follow their functions"
               if ok_all else "slice-ctors-fixtures RED")
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n", encoding="utf-8", newline="")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 0 if ok_all else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("slice_ctors_fixtures", __doc__.splitlines()[0])
    ap.add_argument("names", nargs="*",
                    help="fixture names to run (default: every fixture)")
    args = ap.parse_args(argv)
    return run(args.names or None)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
