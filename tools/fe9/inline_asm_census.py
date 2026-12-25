#!/usr/bin/env python3
"""Live GFEE01 inline-asm census keyed by registered unit and function.

Counts whole-function `asm` definitions, inline `asm { }` blocks, and
claimed function bytes from the live tree: registered C/C++ sources,
config symbols, DECISIONS.tsv, version-gated asm patches, and banked
unregistered plain-C drafts. It never counts source comments or strings.

Usage: python3 -m tools.fe9.inline_asm_census [--json] [--fixtures]
"""
from __future__ import annotations

import json
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

from tools.fe9 import cli
from tools.fe9.model.parse import registered_sources
from tools.o2dol import load_symbols

ROOT = Path(__file__).resolve().parents[2]
ASM_BLOCK_RE = re.compile(r"\basm\s*\{")
CALL_TAIL_RE = re.compile(r"\b([A-Za-z_]\w*)\s*\([^;{}]*\)")
ASM_WORD_RE = re.compile(r"\basm\b")
WALL_SIGNAL_RE = re.compile(
    r"\bwall(?:ed|s)?\b|stays? asm|remains? asm|remain asm|reverts?|"
    r"reverted|honest negative|parked near-miss",
    re.I,
)


def mask_comments_and_strings(text: str) -> str:
    """Blank comments and literals while preserving offsets and newlines."""
    out = list(text)
    i, n = 0, len(text)

    def blank(start: int, end: int) -> None:
        for k in range(start, min(end, n)):
            if out[k] != "\n":
                out[k] = " "

    while i < n:
        c = text[i]
        if c == "/" and i + 1 < n and text[i + 1] == "/":
            j = text.find("\n", i + 2)
            j = n if j < 0 else j
            blank(i, j)
            i = j
        elif c == "/" and i + 1 < n and text[i + 1] == "*":
            j = text.find("*/", i + 2)
            j = n if j < 0 else j + 2
            blank(i, j)
            i = j
        elif c in ('"', "'"):
            quote, j = c, i + 1
            while j < n:
                if text[j] == "\\":
                    j += 2
                    continue
                if text[j] == quote:
                    j += 1
                    break
                j += 1
            blank(i, j)
            i = j
        else:
            i += 1
    return "".join(out)


def iter_top_level_blocks(masked: str):
    """Yield (masked header, masked body) for each top-level brace block."""
    i, n = 0, len(masked)
    depth = 0
    header_start = 0
    header = body_start = ""
    while i < n:
        c = masked[i]
        if c == "{":
            depth += 1
            if depth == 1:
                header = masked[header_start:i]
                body_start = i + 1
        elif c == "}":
            if depth:
                depth -= 1
                if depth == 0:
                    yield header, masked[body_start:i]
                    header_start = i + 1
        elif c == ";" and depth == 0:
            header_start = i + 1
        i += 1


def asm_return_type(header: str) -> str | None:
    """Return the normalized return type when the header is an asm definition."""
    clean = "\n".join(line for line in header.splitlines()
                      if not line.lstrip().startswith("#"))
    calls = list(CALL_TAIL_RE.finditer(clean))
    if not calls:
        return None
    before_name = clean[:calls[-1].start()]
    words = list(ASM_WORD_RE.finditer(before_name))
    if not words:
        return None
    prefix = before_name[words[-1].end():]
    if any(ch in prefix for ch in ";{}()"):
        return None
    return " ".join(prefix.split())


def scan_text(text: str, symbols: dict) -> list[dict]:
    """Classified asm-bearing definitions in one C/C++ translation unit."""
    masked = mask_comments_and_strings(text)
    found = []
    for header, body in iter_top_level_blocks(masked):
        calls = list(CALL_TAIL_RE.finditer(header))
        if not calls:
            continue
        name = calls[-1].group(1)
        blocks = len(ASM_BLOCK_RE.findall(body))
        asm_type = asm_return_type(header)
        if asm_type is None and blocks == 0:
            continue
        sym = symbols.get(name)
        kind = ("asm_void" if asm_type == "void"
                else "asm_other" if asm_type is not None
                else "mixed_inline_block")
        found.append({
            "function": name,
            "kind": kind,
            "return_type": asm_type,
            "claimed_bytes": sym[2] if sym else 0,
            "vma": sym[1] if sym else None,
            "inline_asm_blocks": blocks,
        })
    return found


def load_manifests() -> set[str]:
    names = set()
    for version in ("GFEP01", "GFEJ01"):
        path = ROOT / f"config/{version}/asm_patch.jsonl"
        if not path.is_file():
            continue
        for line in path.open(encoding="utf-8", newline="").read().splitlines():
            if line.strip():
                names.add(json.loads(line)["old_fn"])
    return names


def load_wall_rows() -> dict[str, list[int]]:
    rows: dict[str, list[int]] = defaultdict(list)
    lines = (ROOT / "DECISIONS.tsv").open(encoding="utf-8", newline="").read().splitlines()
    for lineno, line in enumerate(lines[1:], 2):
        what = line.split("\t", 1)[0]
        if not WALL_SIGNAL_RE.search(what):
            continue
        for name in set(re.findall(r"\b[A-Za-z_]\w*\b", what)):
            rows[name].append(lineno)
    return rows


def load_drafts(registered: set[str]) -> dict[str, list[str]]:
    drafts: dict[str, list[str]] = defaultdict(list)
    game = ROOT / "src" / "game"
    for path in sorted(game.iterdir()):
        if path.suffix not in (".c", ".cpp"):
            continue
        rel = f"game/{path.name}"
        if rel in registered:
            continue
        masked = mask_comments_and_strings(
            path.open(encoding="utf-8", errors="replace", newline="").read())
        for header, _body in iter_top_level_blocks(masked):
            calls = list(CALL_TAIL_RE.finditer(header))
            if calls and asm_return_type(header) is None:
                drafts[calls[-1].group(1)].append(rel)
    return drafts


def area_of(unit: str) -> str:
    return "src/game" if unit.startswith("game/") else "src/" + unit.split("/", 1)[0]


def build_census(root: Path = ROOT) -> dict:
    """Derive the complete GFEE01 function-level census from the live tree."""
    reg = registered_sources(version="GFEE01")
    symbols = load_symbols(root / "config/GFEE01/symbols.txt")
    manifests = load_manifests()
    walls = load_wall_rows()
    registered = {src.path for src in reg.values()
                  if type(src).__name__ in ("CSource", "CppSource")}
    drafts = load_drafts(registered)
    entries = []
    for src in reg.values():
        if type(src).__name__ not in ("CSource", "CppSource"):
            continue
        path = root / "src" / src.path
        if not path.is_file():
            continue
        for item in scan_text(
                path.open(encoding="utf-8", errors="replace", newline="").read(), symbols):
            name = item["function"]
            wall_rows = sorted(walls.get(name, []))
            draft_files = sorted(set(drafts.get(name, [])))
            if name in manifests:
                disposition = "shared_patch_wall"
            elif wall_rows:
                disposition = "walled_or_reverted"
            elif draft_files:
                disposition = "banked_draft"
            else:
                disposition = "unattempted"
            entries.append({"unit": src.path, **item,
                            "disposition": disposition,
                            "wall_rows": wall_rows,
                            "banked_draft_files": draft_files})
    entries.sort(key=lambda e: (e["unit"], e["vma"] or 0, e["function"]))
    whole = [e for e in entries if e["kind"] in ("asm_void", "asm_other")]
    void = [e for e in entries if e["kind"] == "asm_void"]
    other = [e for e in entries if e["kind"] == "asm_other"]
    mixed = [e for e in entries if e["kind"] == "mixed_inline_block"]
    by_area = {}
    for area in sorted({area_of(e["unit"]) for e in entries}):
        group = [e for e in entries if area_of(e["unit"]) == area]
        by_area[area] = {
            "asm_void_functions": sum(e["kind"] == "asm_void" for e in group),
            "other_asm_functions": sum(e["kind"] == "asm_other" for e in group),
            "asm_functions": sum(e["kind"] != "mixed_inline_block" for e in group),
            "functions_with_asm_blocks": sum(e["kind"] == "mixed_inline_block" for e in group),
            "asm_blocks": sum(e["inline_asm_blocks"] for e in group),
            "asm_function_bytes": sum(e["claimed_bytes"] for e in group if e["kind"] != "mixed_inline_block"),
            "asm_block_function_bytes": sum(e["claimed_bytes"] for e in group if e["kind"] == "mixed_inline_block"),
        }
    summary = {
        "asm_void_functions": len(void),
        "other_asm_functions": len(other),
        "asm_functions": len(whole),
        "asm_void_bytes": sum(e["claimed_bytes"] for e in void),
        "other_asm_bytes": sum(e["claimed_bytes"] for e in other),
        "asm_function_bytes": sum(e["claimed_bytes"] for e in whole),
        "inline_asm_blocks": sum(e["inline_asm_blocks"] for e in entries),
        "functions_with_inline_asm_blocks": len(mixed),
        "inline_asm_block_function_bytes": sum(e["claimed_bytes"] for e in mixed),
        "asm_void_units": len({e["unit"] for e in void}),
        "asm_units": len({e["unit"] for e in whole}),
        "functions_with_asm_blocks_units": len({e["unit"] for e in mixed}),
        "dispositions": dict(sorted(Counter(e["disposition"] for e in entries).items())),
    }
    return {"version": "GFEE01", "summary": summary, "by_area": by_area,
            "functions": entries}


def _require(ok, message):
    if not ok:
        raise AssertionError(message)


def fixture_lexical_masking():
    text = (
        '/* asm void fake(void) { asm { li r3, 1 } } */\n'
        'extern unsigned char lbl[];\n'
        'asm void real(void) { nofralloc\n    li r3, 1\n    blr\n}\n'
        'int mixed(void) {\n    const char *s = "asm { not a block }";\n'
        '    asm {\n        li r3, 2\n    }\n    return 3;\n}\n'
    )
    symbols = {"real": ("text", 0x80000000, 4), "mixed": ("text", 0x80000004, 12)}
    items = scan_text(text, symbols)
    _require([(i["function"], i["kind"], i["inline_asm_blocks"]) for i in items]
             == [("real", "asm_void", 0), ("mixed", "mixed_inline_block", 1)],
             f"lexical mask misclassified source: {items}")
    _require(items[0]["claimed_bytes"] == 4 and items[1]["claimed_bytes"] == 12,
             "function symbols did not supply claimed bytes by name")
    return "comments and strings are ignored; whole asm and mixed blocks separate"


def fixture_asm_types():
    text = (
        'extern int fn_void(void);\n'
        'extern void fn_int(void);\n'
        'asm void body_void(void) { nofralloc\n    blr\n}\n'
        'static asm int body_int(void) { nofralloc\n    li r3, 1\n    blr\n}\n'
        'asm float body_float(void) { nofralloc\n    blr\n}\n'
    )
    symbols = {name: ("text", 0x80000100 + i * 4, 4)
               for i, name in enumerate(("body_void", "body_int", "body_float"))}
    got = [(i["function"], i["return_type"], i["kind"]) for i in scan_text(text, symbols)]
    _require(got == [("body_void", "void", "asm_void"), ("body_int", "int", "asm_other"),
                     ("body_float", "float", "asm_other")],
             f"asm return-type classification drifted: {got}")
    return "void, static non-void, and float asm definitions keep their return kinds"


def fixture_no_double_count():
    text = ('int only_c(void) { return 7; }\n'
            'int inline_one(void) {\n    asm { li r3, 1 }\n    return 3;\n}\n')
    symbols = {"only_c": ("text", 0x80000000, 8), "inline_one": ("text", 0x80000008, 12)}
    items = scan_text(text, symbols)
    _require(len(items) == 1 and items[0]["kind"] == "mixed_inline_block"
             and items[0]["inline_asm_blocks"] == 1,
             f"plain C leaked into asm counts: {items}")
    return "plain C is excluded and one inline block counts once in its enclosing function"


FIXTURES = [("lexical-masking", fixture_lexical_masking),
            ("asm-types", fixture_asm_types),
            ("no-double-count", fixture_no_double_count)]


def run_fixtures() -> int:
    failed = 0
    for name, fn in FIXTURES:
        try:
            message = fn()
            print(f"GREEN  {name}: {message}")
        except Exception as exc:  # noqa: BLE001 - fixtures report their own failure
            failed += 1
            print(f"RED    {name}: {type(exc).__name__}: {exc}")
    print(f"inline-asm-census fixtures: {len(FIXTURES) - failed}/{len(FIXTURES)} GREEN")
    return 1 if failed else 0


def main(argv: list[str] | None = None) -> int:
    ap = cli.parser("inline_asm_census", __doc__.splitlines()[0])
    ap.add_argument("--json", action="store_true",
                    help="print the full function-level JSON census")
    ap.add_argument("--fixtures", action="store_true",
                    help="replay synthetic lexical and classification controls")
    args = ap.parse_args(sys.argv[1:] if argv is None else argv)
    if args.fixtures:
        return run_fixtures()
    census = build_census()
    if args.json:
        print(json.dumps(census, indent=2))
        return 0
    for key, value in census["summary"].items():
        if isinstance(value, dict):
            print(f"{key}: " + ", ".join(f"{k}={v}" for k, v in value.items()))
        else:
            print(f"{key}: {value}")
    for area, row in census["by_area"].items():
        print(f"{area}: asm_void={row['asm_void_functions']} "
              f"other_asm={row['other_asm_functions']} blocks={row['asm_blocks']} "
              f"asm_bytes={row['asm_function_bytes']} block_bytes={row['asm_block_function_bytes']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
