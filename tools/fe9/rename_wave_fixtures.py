"""Fixtures for tools.fe9.rename_wave: the codemod must apply one manifest
atomically, leave history and version namespaces untouched, and turn red
before writing when a name collides or a stale reference would remain.

Cases:
  rewrite  symbol labels, .s data, reuse LHS, asm_patch old_fn, maps, units,
           and file/include moves update every owned surface; literals,
           JP/EP namespaces, DECISIONS.tsv, docs/lessons.tsv and .audit
           run logs stay byte-for-byte untouched; an apostrophe in a
           comment does not hide the definition that follows it
  comment-cleanup applied-row stale prose in code is cleaned once and reruns
           no-op
  dry      --dry-run validates and reports the plan without writing
  rerun    a second apply over the same manifest is a no-op
  census   the naming and raw-offset census tracks the fixture tree
  triage   candidates rank eligible symbols first, mark address-named
           owners, and publish tracked-file stale blockers
  stale-symbol  a leftover old identifier in an unowned file refuses and
                leaves every file unchanged
  stale-path    a leftover old path in an unowned file refuses and leaves
                every file unchanged
  collision     a new symbol or file path that already exists refuses
  missing       an absent old name/path refuses
  bad-manifest  a row without evidence refuses

Usage: python3 -m tools.fe9.rename_wave_fixtures
"""
import io
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli
from tools.fe9.rename_wave import (
    RenameError, _add_reuse_self_maps, _symbol_addresses, apply_manifest,
    census, triage,
)

REPO = Path(__file__).resolve().parents[2]

HEADER = "wave\tkind\told\tnew\tevidence\n"
SYMBOLS_TEXT = (
    "fn_8000ABCD = .text:0x8000ABCD; // type:function size:0x8\n"
    "fn_8000BEEF = .text:0x8000BEEF; // type:function size:0x4\n"
    "lbl_8000CAFE = .sdata:0x8000CAFE; // type:object size:0x4\n"
)
MANIFEST_ROWS = [
    "1\tsymbol\tfn_8000ABCD\tGXTestHelper\tbody calls GX helper",
    "1\tsymbol\tfn_8000BEEF\tGXOtherHelper\tbody calls GX helper",
    "1\tsymbol\tlbl_8000CAFE\tlbl_80200000\toffset label",
    "1\tfile\tsrc/game/old_unit.c\tsrc/game/new_unit.c\tdescriptive unit",
    "1\tfile\tsrc/game/template_old.c\tsrc/game/template_new.c\ttemplate unit",
    "1\tfile\tinclude/game/old_unit.h\tinclude/game/new_unit.h\tshared header",
]

FILES = {
    "config/GFEE01/symbols.txt": SYMBOLS_TEXT,
    "config/GFEJ01/symbols.txt": SYMBOLS_TEXT,
    "config/GFEP01/symbols.txt": SYMBOLS_TEXT,
    "src/game/old_unit.c": (
        '#include "game/old_unit.h"\n'
        'extern const char *tag;\n'
        'const char *tag = "fn_8000ABCD";\n'
        "/* path note: game/fn_8000ABCD.c names a file; caller's unit follows */\n"
        "void fn_8000ABCD(void) {\n"
        "    fn_8000BEEF();\n"
        "    lbl_8000CAFE = 1;\n"
        "}\n"),
    "src/game/template_old.c": "void template_unit(void) {}\n",
    "src/game/fn_8000BEEF.c": (
        "void fn_8000BEEF(void) {\n    fn_8000ABCD();\n}\n"),
    "src/game/other.c": (
        "/* path note: game/fn_8000BEEF.c is a filename */\n"
        "extern void fn_8000BEEF(void);\n"
        "void other(void) { fn_8000BEEF(); lbl_8000CAFE = 2; }\n"),
    "src/game/label_user.c": (
        "typedef struct LabelUser { unsigned char b8; } LabelUser;\n"
        "extern LabelUser lbl_8000CAFE;\n"
        "/* pair lbl_8000CAFE/lbl_8000CAFE and lbl_8000CAFE.b8 */\n"
        "void label_user(void) { lbl_8000CAFE.b8 = 0; }\n"),
    "src/game/data.s": (
        '.include "macros.inc"\n'
        ".text\n"
        ".4byte fn_8000ABCD\n"
        '.asciz "fn_8000ABCD"\n'
        ".4byte lbl_8000CAFE\n"),
    "src/gfep01/auto/auto_x.c": (
        "extern void fn_8000ABCD(...);\n"
        "void auto_x(void) { fn_8000ABCD(); lbl_8000CAFE = 0; }\n"),
    "src/gfej01/auto/auto_y.c": (
        "extern void fn_8000BEEF(...);\n"
        "void auto_y(void) { fn_8000BEEF(); }\n"),
    "include/game/old_unit.h": (
        "#ifndef GAME_OLD_UNIT_H\n#define GAME_OLD_UNIT_H\n"
        "void fn_8000ABCD(void);\nvoid fn_8000BEEF(void);\n#endif\n"),
    "include/game/keep.h": "void keep(void);\n",
    "config/GFEJ01/reuse.tsv": (
        "unit\tsection\tstart\tend\tflags\ttemplate\n"
        "game/old_unit.c\t.text\t0x80001000\t0x80001010\t"
        "-Dfn_8000ABCD=fn_JP01 -Dfn_8000BEEF=fn_8000ABCD\t"
        "game/template_old.c\n"
        "game/fn_8000BEEF.c\t.text\t0x8000BEEF\t0x8000BEF8\t"
        "-Dfn_8000ABCD=fn_JP01\tgame/template_old.c\n"
        "game/other.c\t.text\t0x80003000\t0x80003010\t"
        "-Dlbl_8000CAFE=lbl_JP03\tgame/template_old.c\n"
        "game/label_user.c\t.text\t0x80006000\t0x80006010\t\t"
        "game/template_old.c\n"),
    "config/GFEP01/reuse.tsv": (
        "unit\tsection\tstart\tend\tflags\ttemplate\n"
        "game/old_unit.c\t.text\t0x80001000\t0x80001010\t"
        "-Dfn_8000ABCD=fn_EP01\tgame/template_old.c\n"
        "game/label_user.c\t.text\t0x80006000\t0x80006010\t\t"
        "game/template_old.c\n"
        "gfep01/auto/auto_x.c\t.text\t0x80004000\t0x80004010\t\t"
        "game/template_old.c\n"),
    "config/GFEE01/splits.txt": (
        "game/old_unit.c:\n\t.text start:0x80001000 end:0x80001010\n"
        "game/template_old.c:\n\t.text start:0x80002000 end:0x80002010\n"
        "game/fn_8000BEEF.c:\n\t.text start:0x8000BEEF end:0x8000BEF8\n"),
    "config/GFEJ01/splits.txt": (
        "game/old_unit.c:\n\t.text start:0x80001000 end:0x80001010\n"
        "game/template_old.c:\n\t.text start:0x80002000 end:0x80002010\n"),
    "config/GFEP01/splits.txt": (
        "gfep01/auto/auto_x.c:\n\t.text start:0x80004000 end:0x80004010\n"
        "game/old_unit.c:\n\t.text start:0x80001000 end:0x80001010\n"),
    "configure.py": (
        "def config():\n"
        "    return [\n"
        '        Object(Matching, "game/old_unit.c"),\n'
        '        Object(Matching, "game/template_old.c"),\n'
        '        Object(Matching, "game/fn_8000BEEF.c"),\n'
        '        {"variables": {"sites": "0x6de:lbl_8000CAFE:R_PPC_ADDR16_LO,'
        '0xa7e:lbl_8000CAFE:R_PPC_ADDR16_LO"}},\n'
        "    ]\n"),
    "config/GFEE01/units.toml": (
        '[Group]\nunits = ["game/template_old.c", "game/fn_8000BEEF.c"]\n'),
    "config/GFEJ01/units.toml": (
        '[Group]\nunits = ["game/template_old.c"]\n'),
    "config/GFEP01/units.toml": (
        '[Group]\nunits = ["game/template_old.c"]\n'),
    "config/GFEE01/config.yml": (
        "hash: abc\n"
        "force_active:\n"
        "  - fn_8000ABCD\n"
        "  - fn_8000BEEF\n"
        "  - other_symbol\n"),
    "config/GFEJ01/config.yml": (
        "hash: def\n"
        "force_active:\n"
        "  - fn_8000ABCD\n"
        "  - fn_8000BEEF\n"),
    "config/GFEP01/config.yml": (
        "hash: ghi\n"
        "force_active:\n"
        "  - fn_8000ABCD\n"
        "  - fn_8000BEEF\n"),
    "config/GFEJ01/asm_patch.jsonl": (
        '{"jp_name":"fn_JP01","old_fn":"fn_8000ABCD",'
        '"unit":"game/old_unit.c","lines":["bl fn_8000ABCD","li r3, 0x4"]}\n'
        '{"jp_name":"fn_JP02","old_fn":"fn_8000BEEF",'
        '"unit":"game/fn_8000BEEF.c","lines":["bl fn_8000BEEF"]}\n'),
    "config/GFEP01/asm_patch.jsonl": (
        '{"jp_name":"fn_EP01","old_fn":"fn_8000ABCD",'
        '"unit":"game/template_old.c","lines":["bl fn_8000ABCD"]}\n'),
    "config/GFEJ01/source_rules.jsonl": (
        '{"base": "fn_8000ABCD", "offset": 8, '
        '"target": "fn_8000ABCD", "unit": "game/old_unit.c"}\n'),
    "config/GFEP01/source_rules.jsonl": (
        '{"base": "fn_8000ABCD", "offset": 8, '
        '"target": "fn_8000ABCD", "unit": "game/template_old.c"}\n'),
    ".audit/gfej01-function-map.tsv": (
        "jp_name\tjp_section\tjp_vma\tjp_size\tmatch_class\tconfidence\t"
        "us_name\tus_section\tus_vma\tus_size\tus_unit\tsimilarity\t"
        "call_sig\tevidence\n"
        "fn_JP01\t.text\t0x80001000\t0x10\tshape\thigh\tfn_8000ABCD\t"
        ".text\t0x8000ABCD\t0x8\tgame/old_unit.c\t1.0000\tmatch\tanchor\n"
        "fn_8000ABCD\t.text\t0x80002000\t0x4\tshape\thigh\tfn_8000BEEF\t"
        ".text\t0x8000BEEF\t0x4\tgame/fn_8000BEEF.c\t1.0000\tmatch\tanchor\n"
        "lbl_JP03\t.sdata\t0x8000CAFE\t0x4\tshape\thigh\tlbl_8000CAFE\t"
        ".sdata\t0x8000CAFE\t0x4\tgame/old_unit.c\t1.0000\tmatch\tanchor\n"),
    ".audit/gfep01-fnmap.tsv": (
        "jp_name\tjp_section\tjp_vma\tjp_size\tmatch_class\tconfidence\t"
        "us_name\tus_section\tus_vma\tus_size\tus_unit\tsimilarity\t"
        "call_sig\tevidence\n"
        "fn_EP01\t.text\t0x80001000\t0x10\tshape\thigh\tfn_8000ABCD\t"
        ".text\t0x8000ABCD\t0x8\tgame/old_unit.c\t1.0000\tmatch\tanchor\n"
        "fn_8000ABCD\t.text\t0x80002000\t0x4\tshape\thigh\tfn_8000BEEF\t"
        ".text\t0x8000BEEF\t0x4\tgame/fn_8000BEEF.c\t1.0000\tmatch\tanchor\n"),
    ".audit/gfep01-function-map.tsv": (
        "b_name\tb_section\tb_vma\tb_size\tblob_sha256\ta_match_count\t"
        "a_matches\n"
        "fn_8000ABCD\t.text\t0x80001000\t0x10\tdeadbeef\t2\t"
        "fn_8000ABCD@.text:0x8000ABCD;fn_8000BEEF@.text:0x8000BEEF\n"
        "fn_8000BEEF\t.text\t0x80002000\t0x4\tcafe\t1\t"
        "lbl_8000CAFE@.sdata:0x8000CAFE\n"),
    "DECISIONS.tsv": (
        "ts\twhat\twhy\tevidence\tresult\n"
        "old\tfn_8000ABCD game/old_unit.c\thistory\te\tresult\n"),
    "docs/lessons.tsv": "fn_8000ABCD game/old_unit.c history\n",
    "COORDINATION.md": "historical fn_8000ABCD game/old_unit.c and lbl_8000CAFE row\n",
    ".audit/old-run.tsv": "fn_8000ABCD game/old_unit.c history\n",
    ".verify/ignored.txt": "fn_8000ABCD game/old_unit.c ignored\n",
}


def _write(root: Path, rel: str, text: str) -> None:
    p = root / rel
    p.parent.mkdir(parents=True, exist_ok=True)
    with p.open("w", encoding="utf-8", newline="") as fh:
        fh.write(text)


def _make_root(tmp: Path) -> Path:
    root = tmp / "root"
    for rel, text in FILES.items():
        _write(root, rel, text)
    return root


def _manifest(root: Path) -> Path:
    path = root / "wave.tsv"
    _write(root, "wave.tsv", HEADER + "\n".join(MANIFEST_ROWS) + "\n")
    return path


def _snapshot(root: Path) -> dict[str, bytes]:
    return {p.relative_to(root).as_posix(): p.read_bytes()
            for p in sorted(root.rglob("*")) if p.is_file()}


def _read(root: Path, rel: str) -> str:
    with (root / rel).open(encoding="utf-8", newline="") as fh:
        return fh.read()


def _expect(cond: bool, msg: str, fails: list[str]) -> None:
    if not cond:
        fails.append(msg)


def _case_rewrite(tmp: Path) -> tuple[bool, str]:
    root = _make_root(tmp)
    manifest = _manifest(root)
    before = _snapshot(root)
    dry = apply_manifest(root, manifest, dry_run=True)
    fails: list[str] = []
    _expect(_snapshot(root) == before, "dry-run changed the tree", fails)
    _expect(bool(dry["changed"]) and len(dry["moved"]) == 3,
            "dry-run did not report the planned work", fails)
    report = apply_manifest(root, manifest, dry_run=False)
    _expect(sorted(m["old"] for m in report["moved"]) == [
        "include/game/old_unit.h", "src/game/old_unit.c",
        "src/game/template_old.c"], "moved set mismatch", fails)
    for gone in ("src/game/old_unit.c", "src/game/template_old.c",
                 "include/game/old_unit.h"):
        _expect(not (root / gone).exists(), f"{gone} still exists", fails)
    for made in ("src/game/new_unit.c", "src/game/template_new.c",
                 "include/game/new_unit.h"):
        _expect((root / made).is_file(), f"{made} missing", fails)
    sym = _read(root, "config/GFEE01/symbols.txt")
    for name in ("GXTestHelper", "GXOtherHelper", "lbl_80200000"):
        _expect(name in sym, f"symbols.txt lacks {name}", fails)
    for old in ("fn_8000ABCD", "fn_8000BEEF", "lbl_8000CAFE"):
        _expect(old not in sym, f"symbols.txt keeps {old}", fails)
    unit = _read(root, "src/game/new_unit.c")
    _expect('#include "game/new_unit.h"' in unit, "include not updated", fails)
    _expect('const char *tag = "fn_8000ABCD";' in unit,
            "string literal rewritten", fails)
    _expect("path note: game/fn_8000ABCD.c" in unit,
            "filename comment rewritten", fails)
    _expect("void GXTestHelper(void)" in unit and "GXOtherHelper();" in unit
            and "lbl_80200000 = 1;" in unit,
            "old_unit body not renamed", fails)
    label_user = _read(root, "src/game/label_user.c")
    _expect("lbl_80200000.b8 = 0;" in label_user
            and "lbl_80200000/lbl_80200000" in label_user
            and "lbl_8000CAFE" not in label_user,
            "label member/prose rename wrong", fails)
    data = _read(root, "src/game/data.s")
    _expect(".4byte GXTestHelper" in data and ".4byte lbl_80200000" in data
            and '.asciz "fn_8000ABCD"' in data, "data.s rewrite wrong",
            fails)
    reuse = _read(root, "config/GFEJ01/reuse.tsv")
    _expect("game/new_unit.c" in reuse and "game/template_new.c" in reuse,
            "reuse path not updated", fails)
    _expect("-DGXTestHelper=fn_JP01 -DGXOtherHelper=fn_8000ABCD" in reuse,
            "reuse flags LHS/RHS wrong", fails)
    _expect("-DGXOtherHelper=fn_8000BEEF" in reuse,
            "same-address reuse self-map not added", fails)
    other_row = [ln for ln in reuse.splitlines()
                 if ln.startswith("game/other.c\t")]
    _expect(bool(other_row)
            and "-DGXOtherHelper=fn_8000BEEF" in other_row[0],
            "caller-row reuse self-map missing on other.c", fails)
    probe = _add_reuse_self_maps(
        "unit\tsection\tstart\tend\tflags\ttemplate\n"
        "game/fn_8000BEEF.c\t.text\t0x8000BEEF\t0x8000BEF8\t\tgame/template_old.c\n",
        {"fn_8000BEEF": "GXOtherHelper"},
        {"GXOtherHelper": 0x8000BEEF},
        {"fn_8000BEEF": 0x8000BEF0},
    )
    _expect("-DGXOtherHelper=" not in probe,
            "wrong-address reuse self-map added", fails)
    usage_probe = _add_reuse_self_maps(
        "unit\tsection\tstart\tend\tflags\ttemplate\n"
        "game/caller.c\t.text\t0x80005000\t0x80005010\t\tgame/template_old.c\n"
        "game/caller.c\t.extab\t0x80001000\t0x80001010\t\tgame/template_old.c\n",
        {"fn_8000ABCD": "GXTestHelper"},
        {"GXTestHelper": 0x80001000},
        {"fn_8000ABCD": 0x80001000},
        source_lookup=lambda unit: "void caller(void) { GXTestHelper(); }\n",
    )
    _expect(usage_probe.count("-DGXTestHelper=fn_8000ABCD") == 2,
            "caller-row reuse self-map missing from a unit row", fails)
    unused_probe = _add_reuse_self_maps(
        "unit\tsection\tstart\tend\tflags\ttemplate\n"
        "game/caller.c\t.text\t0x80005000\t0x80005010\t\tgame/template_old.c\n",
        {"fn_8000ABCD": "GXTestHelper"},
        {"GXTestHelper": 0x80001000},
        {"fn_8000ABCD": 0x80001000},
        source_lookup=lambda unit: "void caller(void) {}\n",
    )
    _expect("-DGXTestHelper=" not in unused_probe,
            "unused caller-row reuse self-map added", fails)
    _expect("-Dlbl_80200000=lbl_JP03" in reuse, "label flag not updated",
            fails)
    label_row = [ln for ln in reuse.splitlines()
                 if ln.startswith("game/label_user.c\t")]
    _expect(bool(label_row)
            and "-Dlbl_80200000=lbl_8000CAFE" in label_row[0],
            "label-row reuse self-map missing on label_user.c", fails)
    addrs = _symbol_addresses(SYMBOLS_TEXT)
    _expect(addrs.get("lbl_8000CAFE") == 0x8000CAFE
            and addrs.get("fn_8000ABCD") == 0x8000ABCD,
            "symbol address parser skips non-.text labels", fails)
    reuse_ep = _read(root, "config/GFEP01/reuse.tsv")
    _expect("-DGXTestHelper=fn_EP01" in reuse_ep
            and "game/new_unit.c" in reuse_ep
            and "game/template_new.c" in reuse_ep,
            "GFEP01 reuse not updated", fails)
    label_ep = [ln for ln in reuse_ep.splitlines()
                if ln.startswith("game/label_user.c\t")]
    _expect(bool(label_ep)
            and "-Dlbl_80200000=lbl_8000CAFE" in label_ep[0],
            "GFEP01 label self-map missing", fails)
    patch = _read(root, "config/GFEJ01/asm_patch.jsonl")
    _expect('"old_fn": "GXTestHelper"' in patch
            and '"old_fn": "GXOtherHelper"' in patch
            and '"unit": "game/new_unit.c"' in patch
            and '"lines": ["bl fn_8000ABCD", "li r3, 0x4"]' in patch,
            "asm_patch fields wrong", fails)
    patch_ep = _read(root, "config/GFEP01/asm_patch.jsonl")
    _expect('"old_fn": "GXTestHelper"' in patch_ep
            and '"unit": "game/template_new.c"' in patch_ep
            and 'bl fn_8000ABCD' in patch_ep,
            "GFEP01 asm_patch wrong", fails)
    rules = _read(root, "config/GFEJ01/source_rules.jsonl")
    _expect('"unit": "game/new_unit.c"' in rules
            and '"base": "fn_8000ABCD"' in rules
            and '"target": "fn_8000ABCD"' in rules,
            "source_rules wrong", fails)
    rules_ep = _read(root, "config/GFEP01/source_rules.jsonl")
    _expect('"unit": "game/template_new.c"' in rules_ep
            and '"base": "fn_8000ABCD"' in rules_ep,
            "GFEP01 source_rules wrong", fails)
    conf = _read(root, "configure.py")
    _expect('"game/new_unit.c"' in conf and '"game/template_new.c"' in conf
            and '"game/fn_8000BEEF.c"' in conf,
            "configure.py paths wrong", fails)
    _expect(
        '"0x6de:lbl_80200000:R_PPC_ADDR16_LO,0xa7e:lbl_80200000:'
        'R_PPC_ADDR16_LO"' in conf,
        "configure.py relocation site labels not updated", fails)
    gfy = _read(root, "config/GFEE01/config.yml")
    _expect("  - GXTestHelper\n" in gfy and "  - GXOtherHelper\n" in gfy
            and "  - other_symbol\n" in gfy,
            "GFEE01 config.yml force_active not updated", fails)
    for splits in ("config/GFEE01/splits.txt", "config/GFEJ01/splits.txt",
                   "config/GFEP01/splits.txt"):
        text = _read(root, splits)
        _expect("game/old_unit.c" not in text
                and "game/template_old.c" not in text,
                f"{splits} keeps old paths", fails)
    for units in ("config/GFEE01/units.toml", "config/GFEJ01/units.toml",
                  "config/GFEP01/units.toml"):
        _expect("game/template_old.c" not in _read(root, units),
                f"{units} keeps old path", fails)
    fmap = _read(root, ".audit/gfej01-function-map.tsv")
    _expect("GXTestHelper" in fmap and "GXOtherHelper" in fmap
            and "lbl_80200000" in fmap and "game/new_unit.c" in fmap,
            "gfej01 map us_name/us_unit not updated", fails)
    _expect("fn_8000ABCD\t.text\t0x80002000" in fmap,
            "gfej01 map jp_name rewritten", fails)
    efmap = _read(root, ".audit/gfep01-fnmap.tsv")
    _expect("GXTestHelper" in efmap and "game/new_unit.c" in efmap
            and "fn_8000ABCD\t.text\t0x80002000" in efmap,
            "gfep01 fnmap wrong", fails)
    bmap = _read(root, ".audit/gfep01-function-map.tsv")
    _expect("GXTestHelper@.text:0x8000ABCD;GXOtherHelper@.text:0x8000BEEF"
            in bmap and "lbl_80200000@.sdata:0x8000CAFE" in bmap,
            "gfep01 blob map a_matches wrong", fails)
    _expect("fn_8000ABCD\t.text\t0x80001000" in bmap,
            "gfep01 blob map b_name rewritten", fails)
    for rel in ("config/GFEJ01/symbols.txt", "config/GFEP01/symbols.txt"):
        _expect(_read(root, rel) == SYMBOLS_TEXT,
                f"{rel} version namespace rewritten", fails)
    for rel in ("config/GFEJ01/config.yml", "config/GFEP01/config.yml"):
        _expect(_read(root, rel) == FILES[rel],
                f"{rel} version config rewritten", fails)
    for rel in ("src/gfep01/auto/auto_x.c", "src/gfej01/auto/auto_y.c"):
        _expect(_read(root, rel) == FILES[rel],
                f"{rel} version source rewritten", fails)
    for rel in ("DECISIONS.tsv", "docs/lessons.tsv", "COORDINATION.md",
                ".audit/old-run.tsv", ".verify/ignored.txt"):
        _expect(_read(root, rel) == FILES[rel],
                f"{rel} history/ignored surface rewritten", fails)
    for rel in ("include/game/new_unit.h",):
        text = _read(root, rel)
        _expect("void GXTestHelper(void);" in text
                and "void GXOtherHelper(void);" in text,
                "moved header declarations not renamed", fails)
    # idempotent rerun
    after = _snapshot(root)
    again = apply_manifest(root, manifest, dry_run=False)
    _expect(again["changed"] == [] and again["moved"] == []
            and all(s["status"] == "applied" for s in again["symbols"])
            and all(f["status"] == "applied" for f in again["files"]),
            "rerun was not a no-op", fails)
    _expect(_snapshot(root) == after, "rerun changed the tree", fails)
    if fails:
        return False, "RED  rewrite: " + " | ".join(fails[:6])
    return True, "ok   rewrite: owned surfaces updated; history and versions intact; rerun no-op"


def _case_stale(tmp: Path, kind: str) -> tuple[bool, str]:
    root = _make_root(tmp)
    manifest = _manifest(root)
    stale = ("fn_8000ABCD" if kind == "symbol" else "game/old_unit.c")
    _write(root, "docs/digest.md", f"leftover {stale} mention\n")
    before = _snapshot(root)
    try:
        apply_manifest(root, manifest, dry_run=False)
    except RenameError as e:
        passes = (stale in str(e) and "stale" in str(e)
                  and _snapshot(root) == before)
        return (passes, f"ok   stale-{kind}: refused naming {stale}"
                if passes else f"RED  stale-{kind}: wrong refusal {e}")
    return False, f"RED  stale-{kind}: apply accepted a leftover {stale}"


def _case_comment_cleanup(tmp: Path) -> tuple[bool, str]:
    root = _make_root(tmp)
    manifest = _manifest(root)
    apply_manifest(root, manifest, dry_run=False)
    other = root / "src/game/other.c"
    with other.open("a", encoding="utf-8", newline="") as fh:
        fh.write("/* leftover fn_8000ABCD. */\n")
    second = apply_manifest(root, manifest, dry_run=False)
    text = _read(root, "src/game/other.c")
    third = apply_manifest(root, manifest, dry_run=False)
    ok = (second["changed"] == ["src/game/other.c"]
          and "/* leftover GXTestHelper. */" in text
          and "fn_8000ABCD." not in text
          and third["changed"] == [])
    return (ok, "ok   comment-cleanup: applied-row stale prose cleaned once"
            if ok else f"RED  comment-cleanup: second={second['changed']} "
                       f"third={third['changed']} text={text[-80:]!r}")


def _case_refusal(tmp: Path, label: str, mutate, manifest_rows=None,
                  want=("collision", "missing", "required", "header",
                        "manifest")) -> tuple[bool, str]:
    root = _make_root(tmp)
    if mutate is not None:
        mutate(root)
    path = root / "wave.tsv"
    rows = MANIFEST_ROWS if manifest_rows is None else manifest_rows
    _write(root, "wave.tsv", HEADER + "\n".join(rows) + "\n")
    before = _snapshot(root)
    try:
        apply_manifest(root, path, dry_run=False)
    except RenameError as e:
        passes = any(w in str(e) for w in want) and _snapshot(root) == before
        return (passes, f"ok   {label}: refused with {e}"
                if passes else f"RED  {label}: unexpected refusal {e}")
    return False, f"RED  {label}: apply accepted an invalid wave"


def _case_census(tmp: Path) -> tuple[bool, str]:
    root = _make_root(tmp)
    manifest = _manifest(root)
    before = census(root)
    apply_manifest(root, manifest, dry_run=False)
    after = census(root)
    ok = (set(before) == set(after)
          and before["fn_ occurrences"] > after["fn_ occurrences"]
          and after["include/game headers"] == before["include/game headers"])
    return (ok, "ok   census: fn_ count fell and the moved header is counted"
            if ok else f"RED  census: before={before} after={after}")


def _case_triage(tmp: Path) -> tuple[bool, str]:
    root = _make_root(tmp)
    _write(root, "docs/notes.md", "leftover lbl_8000CAFE mention\n")
    rows = triage(root, min_occurrences=1)
    by = {str(row["symbol"]): row for row in rows}
    fails: list[str] = []
    _expect("fn_8000BEEF" in by
            and by["fn_8000BEEF"]["owner"] == "game/fn_8000BEEF.c",
            "owner mapping wrong for fn_8000BEEF", fails)
    _expect(by.get("fn_8000BEEF", {}).get("address_named") == "yes",
            "address-named owner not marked", fails)
    _expect("lbl_8000CAFE" in by
            and "docs/notes.md" in str(by["lbl_8000CAFE"]["blocked_by"])
            and "COORDINATION.md" not in str(by["lbl_8000CAFE"]["blocked_by"]),
            "blocked symbol not flagged with docs/notes.md", fails)
    _expect("COORDINATION.md" not in str(by["fn_8000ABCD"]["blocked_by"]),
            "COORDINATION.md history flagged as blocker", fails)
    _expect(bool(rows) and rows[0]["blocked_by"] == "",
            "blocked rows sorted before eligible rows", fails)
    _expect(int(by.get("fn_8000ABCD", {}).get("occurrences", 0)) > 0,
            "occurrence count missing for fn_8000ABCD", fails)
    return (not fails, "ok   triage: candidates ranked, owners mapped, "
            "blockers marked"
            if not fails else "RED  triage: " + " | ".join(fails[:6]))


def _extra_symbol(r: Path) -> None:
    rel = "config/GFEE01/symbols.txt"
    _write(r, rel, _read(r, rel)
           + "GXTestHelper = .text:0x8000FFFF; "
             "// type:function size:0x4\n")

def _extra_file(r: Path) -> None:
    _write(r, "src/game/new_unit.c", "already here\n")


def _remove_old_symbol(r: Path) -> None:
    rel = "config/GFEE01/symbols.txt"
    lines = [ln for ln in _read(r, rel).splitlines()
             if not ln.startswith("fn_8000ABCD")]
    _write(r, rel, "\n".join(lines) + "\n")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"rename-wave-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    lines: list[str] = []
    ok_all = True

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    cases = []

    def add(name, fn):
        cases.append((name, fn))

    def t_rewrite(tmp):
        return _case_rewrite(tmp)

    def t_stale_symbol(tmp):
        return _case_stale(tmp, "symbol")

    def t_stale_path(tmp):
        return _case_stale(tmp, "path")

    def t_census(tmp):
        return _case_census(tmp)

    def t_triage(tmp):
        return _case_triage(tmp)

    def t_collision(tmp):
        return _case_refusal(tmp, "collision", _extra_symbol)

    def t_file_collision(tmp):
        return _case_refusal(tmp, "file-collision", _extra_file)

    def t_missing(tmp):
        rows = ["1\tsymbol\tfn_8000ABCD\tGXTestHelper\tev"]
        return _case_refusal(tmp, "missing", _remove_old_symbol,
                             manifest_rows=rows)

    def t_missing_file(tmp):
        rows = ["1\tfile\tsrc/game/no_such.c\tsrc/game/other_new.c\tev"]
        return _case_refusal(tmp, "missing-file", None, manifest_rows=rows)

    def t_bad_manifest(tmp):
        rows = ["1\tsymbol\tfn_8000ABCD\tGXTestHelper\t"]
        return _case_refusal(tmp, "bad-manifest", None,
                             manifest_rows=rows)

    def t_both(tmp):
        return _case_refusal(tmp, "both-present", _extra_symbol)

    for name, fn in (
            ("rewrite", t_rewrite),
            ("comment-cleanup", lambda td: _case_comment_cleanup(td)),
            ("stale-symbol", t_stale_symbol),
            ("stale-path", t_stale_path),
            ("census", t_census),
            ("triage", t_triage),
            ("collision", t_collision),
            ("file-collision", t_file_collision),
            ("missing", t_missing),
            ("missing-file", t_missing_file),
            ("bad-manifest", t_bad_manifest),
            ("both-present", t_both)):
        with tempfile.TemporaryDirectory(prefix="rename-wave-") as td:
            try:
                good, msg = fn(Path(td))
            except Exception as e:  # fixture failure, not tool exit
                good, msg = False, f"RED  {name}: fixture raised {type(e).__name__}: {e}"
        say(msg)
        ok_all = ok_all and good

    verdict = ("rename-wave-fixtures GREEN" if ok_all
               else "rename-wave-fixtures RED")
    say(verdict)
    with io.open(ev / "summary.txt", "w", encoding="utf-8",
                 newline="") as fh:
        fh.write("\n".join(lines) + "\n")
    print(f"rename-wave-fixtures evidence: {ev.relative_to(REPO).as_posix()}")
    return 0 if ok_all else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("rename_wave_fixtures",
               __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
