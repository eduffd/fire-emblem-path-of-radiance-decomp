"""Fixture replay for slicer .ctors routing (issue #61).

Each fixture builds a small temp tree, points the real slice/slice_band
modules at it, runs the tool, and checks three things: the residual files
carry exactly the .ctors entries of the functions they still own, the splits
rows tile the original .text and .ctors ranges once, and the carved unit is
claimed under its own header. The last fixture runs the real
monster_801B1C64.s 5-entry block, split three ways by a middle band.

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
               for line in path.read_text().splitlines())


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
    (tmp / "src/game/monster_80001000.s").write_text(source)
    (tmp / "config/GFEE01/splits.txt").write_text(synth_splits(entries, data))
    (tmp / "config/GFEE01/symbols.txt").write_text(synth_symbols())
    (tmp / "configure.py").write_text(synth_configure())


def run_tool(module, tmp, argv):
    old_cwd = os.getcwd()
    old_globals = (sl.REPO, sl.SPLITS, sl.CONFIGURE, sl.SYMBOLS, sb.REPO)
    old_argv = sys.argv
    sl.REPO = tmp
    sb.REPO = tmp
    sl.SPLITS = tmp / "config/GFEE01/splits.txt"
    sl.CONFIGURE = tmp / "configure.py"
    sl.SYMBOLS = tmp / "config/GFEE01/symbols.txt"
    sys.argv = [module.__name__, *argv]
    os.chdir(tmp)
    buf = io.StringIO()
    try:
        with contextlib.redirect_stdout(buf):
            module.main()
    finally:
        os.chdir(old_cwd)
        sys.argv = old_argv
        (sl.REPO, sl.SPLITS, sl.CONFIGURE, sl.SYMBOLS, sb.REPO) = old_globals
    return buf.getvalue()


def check_physical(tmp, expected):
    for rel, symbols in expected.items():
        lines = (tmp / rel).read_text().splitlines()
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
            dest.write_text((REPO / spec["source"]).read_text())
            (tmp / "config/GFEE01/symbols.txt").write_text(
                (REPO / "config/GFEE01/symbols.txt").read_text())
            (tmp / "config/GFEE01/splits.txt").write_text(spec["splits"])
            (tmp / "configure.py").write_text(spec["configure"])
        else:
            data = spec.get("data", False)
            orphan = spec.get("orphan", False)
            write_tree(tmp, synth_source(entries, data, orphan), entries, data)
        module = sb if spec["tool"] == "band" else sl
        out = run_tool(module, tmp, spec["argv"](tmp))
        units = parse_splits((tmp / "config/GFEE01/splits.txt").read_text())
        tile(units, ".text", *spec["text_range"], spec["name"])
        if spec.get("ctors_range"):
            tile(units, ".ctors", *spec["ctors_range"], spec["name"])
        check_physical(tmp, spec["physical"])
        if spec.get("extra"):
            spec["extra"](tmp, units)
        return True, "ok"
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
            (tmp / "src/game/monster_80001020.s").read_text().count(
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
    {
        "name": "real_monster_801B1C64",
        "tool": "band",
        "entries": [],
        "source": "src/game/monster_801B1C64.s",
        "splits": ("Sections:\n\t.text       type:code align:4\n"
                   "\t.ctors      type:rodata align:8\n\n"
                   "game/monster_801B1C64.s:\n"
                   "\t.text       start:0x801B1C64 end:0x80203778\n"
                   "\t.ctors      start:0x80267B10 end:0x80267B24\n"),
        "configure": ('from tools.project import Object, Matching\n\n'
                      'config = [\n'
                      '    Object(Matching, "game/monster_801B1C64.s"),\n]\n'),
        "argv": real_argv("src/game/monster_801B1C64.s",
                          "0x801E4380:0x801EAA2C", "game/real_band.c"),
        "text_range": (0x801B1C64, 0x80203778),
        "ctors_range": (0x80267B10, 0x80267B24),
        "physical": {
            "src/game/monster_801B1C64.s": ["fn_801B3220"],
            "src/game/monster_801EAA2C.s": ["fn_801F18D4", "fn_801FC620"],
        },
        "extra": lambda tmp, units: _expect_units(units, {
            "game/monster_801B1C64.s": [(".text", 0x801B1C64, 0x801E4380),
                                        (".ctors", 0x80267B10, 0x80267B14)],
            "game/real_band.c": [(".text", 0x801E4380, 0x801EAA2C),
                                 (".ctors", 0x80267B14, 0x80267B1C)],
            "game/monster_801EAA2C.s": [(".text", 0x801EAA2C, 0x80203778),
                                        (".ctors", 0x80267B1C, 0x80267B24)],
        }),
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
    fixtures = FIXTURES
    if names:
        fixtures = [f for f in FIXTURES if f["name"] in names]
        missing = set(names) - {f["name"] for f in fixtures}
        if missing:
            print(f"slice-ctors-fixtures: no such fixture(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
    ev = REPO / ".verify" / f"slice-ctors-fixtures-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    ok_all = True
    summary = []
    for spec in fixtures:
        ok, msg = check_fixture(spec)
        ok_all = ok_all and ok
        line = f"{'GREEN' if ok else 'RED'}  {spec['name']}: {msg}"
        print(line)
        (ev / f"fixture-{spec['name']}.txt").write_text(msg + "\n")
        summary.append(line)
    verdict = ("slice-ctors-fixtures GREEN: .ctors entries follow their functions"
               if ok_all else "slice-ctors-fixtures RED")
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 0 if ok_all else 1


if __name__ == "__main__":
    sys.exit(run(sys.argv[1:] or None))
