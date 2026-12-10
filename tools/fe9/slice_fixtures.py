"""Fixture replay for carve registration in configure.py (issue 62).

A middle carve writes a tail .s and its splits rows. The tail used to be left
out of configure.py, so a chained carve on that tail died on a missing Object
anchor after it had already rewritten the fragment. Each case builds a
synthetic tree, points the real slice modules at it, runs main(), and checks
the configure.py order plus exact splits tiling.

Usage: python3 -m tools.fe9.slice_fixtures
"""
import contextlib
import io
import os
import re
import sys
import tempfile
from pathlib import Path

from tools.fe9 import cli
from tools.fe9 import slice as sl
from tools.fe9 import slice_band as sb

CLAIM_START = 0x80000000
CLAIM_END = 0x80000060

BLOCKS = (
    ("fn_80000000", 0x80000000, 0x10),
    ("fn_80000010", 0x80000010, 0x10),
    ("fn_80000020", 0x80000020, 0x20),
    ("fn_80000040", 0x80000040, 0x10),
    ("fn_80000050", 0x80000050, 0x10),
)

FRAGMENT = "".join(
    f"\n# .text:0x{vma - CLAIM_START:X} | 0x{vma:X} | size: 0x{size:X}\n"
    f".fn {name}, global\n"
    f"/* {vma:08X} {size:08X}  4E 80 00 20 */\tblr\n"
    f".endfn {name}\n"
    for name, vma, size in BLOCKS
)
FRAGMENT = ('.include "macros.inc"\n.file "foo.s"\n.text\n.balign 4\n'
            + FRAGMENT)

CONFIGURE = """\
def make_config():
    config.libs = [
        {
            "lib": "game",
            "objects": [
                Object(Matching, "game/other.c"),
                Object(Matching, "game/foo_80000000.s"),
                Object(Matching, "game/zlast.c"),
            ],
        },
    ]
"""

SYMBOLS = "".join(
    f"{name} = .text:0x{vma:X}; // type:function size:0x{size:X}\n"
    for name, vma, size in BLOCKS
)


def make_tree(root: Path) -> None:
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "src/game").mkdir(parents=True)
    (root / "src/game/foo_80000000.s").write_text(FRAGMENT, encoding="utf-8", newline="")
    (root / "config/GFEE01/splits.txt").write_text(
        f"game/foo_80000000.s:\n"
        f"\t.text       start:0x{CLAIM_START:X} end:0x{CLAIM_END:X}\n", encoding="utf-8", newline="")
    (root / "config/GFEE01/symbols.txt").write_text(SYMBOLS, encoding="utf-8", newline="")
    (root / "configure.py").write_text(CONFIGURE, encoding="utf-8", newline="")


def run(root: Path, argv: list[str]) -> tuple[int, str]:
    saved = (sl.REPO, sl.SPLITS, sl.CONFIGURE, sl.SYMBOLS, sb.REPO)
    old_cwd = Path.cwd()
    out = io.StringIO()
    try:
        sl.REPO = sb.REPO = root
        sl.SPLITS = root / "config/GFEE01/splits.txt"
        sl.CONFIGURE = root / "configure.py"
        sl.SYMBOLS = root / "config/GFEE01/symbols.txt"
        os.chdir(root)
        try:
            with contextlib.redirect_stdout(out), \
                    contextlib.redirect_stderr(out):
                if argv[0] == "slice_band":
                    sb.main(argv[1:])
                else:
                    sl.main(argv[1:])
            return 0, out.getvalue()
        except sl.SliceError as e:
            return 1, f"{e}\n{out.getvalue()}"
    finally:
        os.chdir(old_cwd)
        (sl.REPO, sl.SPLITS, sl.CONFIGURE, sl.SYMBOLS, sb.REPO) = saved


def object_paths(configure: str) -> list[str]:
    return re.findall(r'Object\(Matching, "([^"]+)"\)', configure)


def claims(splits: str) -> dict[str, list[tuple[int, int]]]:
    out: dict[str, list[tuple[int, int]]] = {}
    unit = None
    for line in splits.splitlines():
        if not line.startswith("\t"):
            if line.endswith(":"):
                unit = line[:-1]
                out.setdefault(unit, [])
            continue
        m = re.match(r"\t\S+\s+start:0x([0-9A-Fa-f]+) "
                     r"end:0x([0-9A-Fa-f]+)", line)
        if m and unit:
            out[unit].append((int(m.group(1), 16), int(m.group(2), 16)))
    return out


def tiles(root: Path, units: list[str]) -> bool:
    by_unit = claims((root / "config/GFEE01/splits.txt").open(encoding="utf-8", newline="").read())
    spans = sorted(s for u in units for s in by_unit.get(u, []))
    return (spans and spans[0][0] == CLAIM_START
            and spans[-1][1] == CLAIM_END
            and all(a[1] == b[0] for a, b in zip(spans, spans[1:])))


def middle_carve() -> tuple[bool, str]:
    with tempfile.TemporaryDirectory() as td:
        root = Path(td).resolve()
        make_tree(root)
        rc, log = run(root, ["slice", "src/game/foo_80000000.s",
                             "--fn", "fn_80000020", "--apply-config"])
        conf = (root / "configure.py").open(encoding="utf-8", newline="").read()
        order = object_paths(conf)
        want = ["game/other.c", "game/foo_80000000.s",
                "game/fn_80000020.c", "game/foo_80000040.s",
                "game/zlast.c"]
        ok = (rc == 0 and order == want and (root / "src/game/"
                                             "foo_80000040.s").exists()
              and tiles(root, ["game/foo_80000000.s",
                               "game/fn_80000020.c",
                               "game/foo_80000040.s"]))
        return ok, f"rc={rc} order={order}\n{log}"


def chained_carve() -> tuple[bool, str]:
    with tempfile.TemporaryDirectory() as td:
        root = Path(td).resolve()
        make_tree(root)
        rc1, _ = run(root, ["slice", "src/game/foo_80000000.s",
                            "--fn", "fn_80000020", "--apply-config"])
        rc2, log2 = run(root, ["slice", "src/game/foo_80000040.s",
                               "--fn", "fn_80000050", "--apply-config"])
        order = object_paths((root / "configure.py").open(encoding="utf-8", newline="").read())
        want = ["game/other.c", "game/foo_80000000.s",
                "game/fn_80000020.c", "game/foo_80000040.s",
                "game/fn_80000050.c", "game/zlast.c"]
        ok = (rc1 == 0 and rc2 == 0 and order == want
              and tiles(root, ["game/foo_80000000.s",
                               "game/fn_80000020.c",
                               "game/foo_80000040.s",
                               "game/fn_80000050.c"]))
        return ok, f"first rc={rc1} chained rc={rc2} order={order}\n{log2}"


def head_carve() -> tuple[bool, str]:
    with tempfile.TemporaryDirectory() as td:
        root = Path(td).resolve()
        make_tree(root)
        rc, log = run(root, ["slice", "src/game/foo_80000000.s",
                             "--fn", "fn_80000000", "--apply-config"])
        order = object_paths((root / "configure.py").open(encoding="utf-8", newline="").read())
        want = ["game/other.c", "game/fn_80000000.c",
                "game/foo_80000000.s", "game/zlast.c"]
        ok = (rc == 0 and order == want
              and tiles(root, ["game/fn_80000000.c",
                               "game/foo_80000000.s"]))
        return ok, f"rc={rc} order={order}\n{log}"


def band_middle_carve() -> tuple[bool, str]:
    with tempfile.TemporaryDirectory() as td:
        root = Path(td).resolve()
        make_tree(root)
        rc, log = run(root, ["slice_band", "src/game/foo_80000000.s",
                             "--range", "0x80000010:0x80000040",
                             "--name", "game/band.c", "--apply-config"])
        order = object_paths((root / "configure.py").open(encoding="utf-8", newline="").read())
        want = ["game/other.c", "game/foo_80000000.s", "game/band.c",
                "game/foo_80000040.s", "game/zlast.c"]
        ok = (rc == 0 and order == want
              and tiles(root, ["game/foo_80000000.s", "game/band.c",
                               "game/foo_80000040.s"]))
        return ok, f"rc={rc} order={order}\n{log}"


CASES = {
    "middle-carve-registers-tail": middle_carve,
    "chained-carve-on-created-tail": chained_carve,
    "head-carve-unchanged": head_carve,
    "band-middle-carve-registers-tail": band_middle_carve,
}


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("slice_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    failed = 0
    for name, case in CASES.items():
        try:
            ok, detail = case()
        except Exception as e:
            ok, detail = False, f"RAISED {type(e).__name__}: {e}"
        print(f"{'PASS' if ok else 'FAIL'}  {name}")
        if not ok:
            failed += 1
            print("\n".join(f"  {line}" for line in detail.splitlines()))
    print(f"slice-fixtures: {'GREEN' if not failed else f'RED ({failed})'}")
    return 0 if not failed else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
