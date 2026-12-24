#!/usr/bin/env python3
"""Rename GFEE01 symbols and source files across every owning surface.

A manifest names the rows of one rename wave so the change can be reviewed
and rerun instead of hand-edited. File rows move a source or include path
and update splits, configure.py, reuse manifests, JSONL manifests and audit
maps. Symbol rows rename a GFEE01 symbol in symbols.txt, shared C/asm
sources, headers, reuse -D flags (left side only), asm patch old_fn fields
and audit maps (us_name and a_matches only). Version-specific symbol
namespaces, DECISIONS.tsv and docs/lessons.tsv are never rewritten.

The codemod validates the whole wave in memory first, fails closed on a
collision, missing input or leftover old name/path in any tracked-ish file,
and only then writes. A rerun over an already-applied manifest is a no-op.
`--census` prints the src/game naming and raw-offset counts the issue
measures. `--triage` prints a ranked TSV inventory of fn_/lbl_ rename
candidates from the raw symbols, splits and src/game artifacts, marking
tracked-file blockers that the stale-reference guard would refuse.

Usage:
  python3 -m tools.fe9.rename_wave --manifest <path.tsv> --dry-run
  python3 -m tools.fe9.rename_wave --manifest <path.tsv>
  python3 -m tools.fe9.rename_wave --census [--root DIR]
  python3 -m tools.fe9.rename_wave --triage [--min-occurrences N] [--limit N]
"""
from __future__ import annotations

import json
import os
import re
import subprocess
import sys
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
if __package__ in (None, ""):
    sys.path.insert(0, str(ROOT))

from tools.fe9 import cli  # noqa: E402

CODE_SUFFIXES = (".c", ".h", ".cpp", ".hpp", ".s", ".inc")
SYMBOLS = "config/GFEE01/symbols.txt"
REUSE = ("config/GFEJ01/reuse.tsv", "config/GFEP01/reuse.tsv")
ASM_PATCH = ("config/GFEJ01/asm_patch.jsonl",
             "config/GFEP01/asm_patch.jsonl")
SOURCE_RULES = ("config/GFEJ01/source_rules.jsonl",
                "config/GFEP01/source_rules.jsonl")
SPLITS = ("config/GFEE01/splits.txt", "config/GFEJ01/splits.txt",
          "config/GFEP01/splits.txt")
UNITS = ("config/GFEE01/units.toml", "config/GFEJ01/units.toml",
         "config/GFEP01/units.toml")
MAP_FN = (".audit/gfej01-function-map.tsv", ".audit/gfep01-fnmap.tsv")
MAP_BLOB = ".audit/gfep01-function-map.tsv"
HISTORY = ("DECISIONS.tsv", "docs/lessons.tsv", "COORDINATION.md")
VERSION_SYMBOLS = ("config/GFEJ01/symbols.txt", "config/GFEP01/symbols.txt")
VERSION_UNITS = ("config/GFEJ01/units.toml", "config/GFEP01/units.toml")
VERSION_CONFIGS = ("config/GFEJ01/config.yml", "config/GFEP01/config.yml")
GFEE_CONFIG = "config/GFEE01/config.yml"
CONFIGURE = "configure.py"
VERSION_SOURCE_PREFIXES = ("src/gfep01/", "src/gfej01/",
                           "include/gfep01/", "include/gfej01/")
PRUNED_DIRS = (".git", ".verify", ".fleet", ".claude", "build", "orig",
               "extracted", "__pycache__", "node_modules")
MAP_ALLOW = set(MAP_FN) | {MAP_BLOB}
IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")
ADDR_FILE_RE = re.compile(
    r"^(?:[a-z]+_)?(?:fn_)?[0-9A-Fa-f]{8}(?:_[^.]*)?\.(?:c|s|cpp)$")
SYMBOL_TOKEN_RE = re.compile(
    r"(?<![A-Za-z0-9_])(?:fn|lbl)_[0-9A-Fa-f]+(?:_[A-Za-z0-9_]+)?"
    r"(?![A-Za-z0-9_])")


class RenameError(Exception):
    """Named manifest, collision, missing-input or stale-reference failure."""


@dataclass(frozen=True)
class Row:
    wave: str
    kind: str
    old: str
    new: str
    evidence: str


def _read_text(path: Path) -> str:
    with path.open(encoding="utf-8", newline="") as fh:
        return fh.read()


def _write_text(path: Path, text: str) -> None:
    with path.open("w", encoding="utf-8", newline="") as fh:
        fh.write(text)


def _lines(text: str):
    for line in text.splitlines(keepends=True):
        body = line.rstrip("\r\n")
        yield body, line[len(body):]


def _comment_tokens(text: str, start: int, end: int, out: list) -> None:
    """Append identifier tokens inside a comment span without treating
    apostrophes or quotes as literals."""
    i = start
    while i < end:
        ch = text[i]
        if ch.isalpha() or ch == "_":
            j = i + 1
            while j < end and (text[j].isalnum() or text[j] == "_"):
                j += 1
            out.append((i, j, text[i:j],
                        text[i - 1] if i else "",
                        text[j] if j < len(text) else ""))
            i = j
            continue
        i += 1


def _code_tokens(text: str):
    """Yield (start, end, token, prev_char, next_char) outside C/asm
    string and character literals. Comments are scanned on purpose: a
    stale name in a comment is still a stale reference, but quotes and
    apostrophes inside comments never hide later tokens."""
    out = []
    i, n = 0, len(text)
    while i < n:
        if text.startswith("//", i):
            j = text.find("\n", i + 2)
            if j == -1:
                j = n
            _comment_tokens(text, i + 2, j, out)
            i = j
            continue
        if text.startswith("/*", i):
            close = text.find("*/", i + 2)
            if close == -1:
                _comment_tokens(text, i + 2, n, out)
                break
            _comment_tokens(text, i + 2, close, out)
            i = close + 2
            continue
        ch = text[i]
        if ch in ('"', "'"):
            quote = ch
            j = i + 1
            while j < n:
                if text[j] == "\\":
                    j += 2
                    continue
                if text[j] == quote:
                    j += 1
                    break
                j += 1
            i = j
            continue
        if ch.isalpha() or ch == "_":
            j = i + 1
            while j < n and (text[j].isalnum() or text[j] == "_"):
                j += 1
            out.append((i, j, text[i:j],
                        text[i - 1] if i else "",
                        text[j] if j < n else ""))
            i = j
            continue
        i += 1
    return out


_PATH_EXTS = frozenset({
    "c", "cc", "cpp", "h", "hpp", "s", "inc", "md", "py", "tsv", "jsonl",
    "json", "toml", "yml", "yaml", "txt", "sh", "dol", "elf", "map", "o",
    "ld", "mk", "cmake",
})


def _path_mention(text: str, e: int, prev: str, nxt: str) -> bool:
    if nxt == ".":
        j = e + 1
        while j < len(text) and (text[j].isalnum() or text[j] == "_"):
            j += 1
        ext = text[e + 1:j].lower()
        if ext in _PATH_EXTS and (
                j >= len(text) or not (text[j].isalnum() or text[j] == "_")):
            return True
    return prev in ("/", "\\") and nxt in ("/", "\\")


def rewrite_identifiers(text: str, mapping: dict[str, str]) -> str:
    """Simultaneous identifier rename outside literals, skipping paths."""
    if not mapping:
        return text
    toks = _code_tokens(text)
    if not toks:
        return text
    out, pos = [], 0
    for s, e, tok, prev, nxt in toks:
        if tok in mapping and not _path_mention(text, e, prev, nxt):
            out.append(text[pos:s])
            out.append(mapping[tok])
            pos = e
    out.append(text[pos:])
    return "".join(out)


def _identifier_hits(text: str, old: str, code: bool) -> list[int]:
    hits = []
    if code:
        for s, e, tok, prev, nxt in _code_tokens(text):
            if tok == old and not _path_mention(text, e, prev, nxt):
                hits.append(text.count("\n", 0, s) + 1)
        return hits
    pat = re.compile(r"(?<![A-Za-z0-9_])" + re.escape(old)
                     + r"(?![A-Za-z0-9_])")
    for m in pat.finditer(text):
        s, e = m.start(), m.end()
        prev = text[s - 1] if s else ""
        nxt = text[e] if e < len(text) else ""
        if prev == "/" or nxt == ".":
            continue
        hits.append(text.count("\n", 0, s) + 1)
    return hits


def _replace_paths(text: str, variants: dict[str, str]) -> str:
    for old in sorted(variants, key=len, reverse=True):
        text = text.replace(old, variants[old])
    return text


def rewrite_paths_outside_literals(text: str, variants: dict[str, str]) -> str:
    """Update path mentions in comments/text but never inside C/asm
    string or char literals (a literal is emitted data, not metadata)."""
    if not variants:
        return text
    out, i, n, start = [], 0, len(text), 0
    while i < n:
        ch = text[i]
        if ch in ('"', "'"):
            out.append(_replace_paths(text[start:i], variants))
            quote, j = ch, i + 1
            while j < n:
                if text[j] == "\\":
                    j += 2
                    continue
                if text[j] == quote:
                    j += 1
                    break
                j += 1
            out.append(text[i:j])
            i = start = j
            continue
        i += 1
    out.append(_replace_paths(text[start:], variants))
    return "".join(out)


def _edit_reuse_flags(text: str, sym_map: dict[str, str]) -> str:
    if not sym_map:
        return text
    pat = re.compile(r"(-D)([^=\s]+)=")

    def repl(m):
        lhs = m.group(2)
        return m.group(1) + sym_map.get(lhs, lhs) + "="

    return pat.sub(repl, text)


def _rewrite_symbols_fulltext(text: str, sym_map: dict[str, str]) -> str:
    if not sym_map:
        return text
    out, pos = [], 0
    for m in re.finditer(r"[A-Za-z_][A-Za-z0-9_]*", text):
        tok = m.group(0)
        if tok not in sym_map:
            continue
        s, e = m.span()
        prev = text[s - 1] if s else ""
        nxt = text[e] if e < len(text) else ""
        if _path_mention(text, e, prev, nxt):
            continue
        out.append(text[pos:s])
        out.append(sym_map[tok])
        pos = e
    out.append(text[pos:])
    return "".join(out)


def _edit_force_active(text: str, sym_map: dict[str, str]) -> str:
    if not sym_map:
        return text
    out = []
    section = None
    for body, end in _lines(text):
        top = re.match(r"^([A-Za-z_][A-Za-z0-9_]*):", body)
        if top:
            section = top.group(1)
        elif section == "force_active":
            m = re.match(r"^(\s*-\s+)([A-Za-z_][A-Za-z0-9_]*)(\s*)$",
                         body)
            if m and m.group(2) in sym_map:
                body = m.group(1) + sym_map[m.group(2)] + m.group(3)
        out.append(body + end)
    return "".join(out)


def _symbol_addresses(text: str) -> dict[str, int]:
    out: dict[str, int] = {}
    pat = re.compile(
        r"^([A-Za-z_][A-Za-z0-9_]*)\s*=\s*[\w.]+:(0x[0-9A-Fa-f]+)")
    for line in text.splitlines():
        m = pat.match(line.strip())
        if m:
            out[m.group(1)] = int(m.group(2), 16)
    return out


def _add_reuse_self_maps(text: str, sym_map: dict[str, str],
                         gfee_addrs: dict[str, int],
                         version_addrs: dict[str, int],
                         source_lookup=None) -> str:
    """Add -D<new>=<old> remaps when a renamed symbol shares the version
    symbol's address/name and an owning or calling reuse row has no remap.
    The range check covers the defining unit; source_lookup extends the
    same map to every shared caller unit that mentions the new token."""
    if not sym_map:
        return text
    lines = list(_lines(text))
    tokens: dict[str, set[str] | None] = {}
    additions: dict[str, set[str]] = {}
    for body, _end in lines:
        fields = body.split("\t")
        if len(fields) < 5 or fields[:5] == ["unit", "section", "start",
                                            "end", "flags"]:
            continue
        unit = fields[0]
        if unit not in tokens:
            source = (source_lookup(unit)
                      if source_lookup is not None else None)
            tokens[unit] = (set(re.findall(r"[A-Za-z_][A-Za-z0-9_]*",
                                           source))
                            if source is not None else None)
        flags = fields[4]
        for old, new in sym_map.items():
            addr = gfee_addrs.get(new)
            if addr is None or version_addrs.get(old) != addr:
                continue
            if f"-D{new}=" in flags:
                continue
            in_range = False
            if fields[1] == ".text":
                try:
                    start = int(fields[2], 16)
                    stop = int(fields[3], 16)
                except ValueError:
                    start = stop = 0
                in_range = start <= addr < stop
            used = tokens[unit] is not None and new in tokens[unit]
            if in_range or used:
                additions.setdefault(unit, set()).add(f"-D{new}={old}")
    if not additions:
        return text
    out = []
    for body, end in lines:
        fields = body.split("\t")
        add = additions.get(fields[0]) if len(fields) >= 5 else None
        if add:
            flags = fields[4]
            for flag in sorted(add):
                if flag.split("=", 1)[0] + "=" in flags:
                    continue
                flags += ("" if not flags else " ") + flag
            fields[4] = flags
            body = "\t".join(fields)
        out.append(body + end)
    return "".join(out)


def _edit_reuse_paths(text: str, variants: dict[str, str]) -> str:
    if not variants:
        return text
    out = []
    for body, end in _lines(text):
        fields = body.split("\t")
        for i in (0, 5):
            if i < len(fields) and fields[i] in variants:
                fields[i] = variants[fields[i]]
        out.append("\t".join(fields) + end)
    return "".join(out)


def _edit_jsonl(text: str, sym_map: dict[str, str],
                variants: dict[str, str],
                touch_symbol: bool = True,
                touch_unit: bool = True) -> str:
    out = []
    for lineno, (body, end) in enumerate(_lines(text), 1):
        if not body.strip():
            out.append(body + end)
            continue
        try:
            row = json.loads(body)
        except json.JSONDecodeError as e:
            raise RenameError(f"bad jsonl line {lineno}: {e}") from None
        changed = False
        if (touch_symbol and isinstance(row.get("old_fn"), str)
                and row["old_fn"] in sym_map):
            row["old_fn"] = sym_map[row["old_fn"]]
            changed = True
        if (touch_unit and isinstance(row.get("unit"), str)
                and row["unit"] in variants):
            row["unit"] = variants[row["unit"]]
            changed = True
        out.append((json.dumps(row, sort_keys=True) if changed else body)
                   + end)
    return "".join(out)


def _edit_tsv_columns(text: str, updates: dict[str, dict[str, str]]) -> str:
    if not updates:
        return text
    out = []
    header = None
    for lineno, (body, end) in enumerate(_lines(text), 1):
        if not body:
            out.append(body + end)
            continue
        fields = body.split("\t")
        if header is None:
            header = fields
            out.append(body + end)
            continue
        for col, mapping in updates.items():
            if col in header and mapping:
                j = header.index(col)
                if j < len(fields) and fields[j] in mapping:
                    fields[j] = mapping[fields[j]]
        out.append("\t".join(fields) + end)
    return "".join(out)


def _edit_blob_matches(text: str, sym_map: dict[str, str]) -> str:
    if not sym_map:
        return text
    out = []
    header = None
    for body, end in _lines(text):
        if not body:
            out.append(body + end)
            continue
        fields = body.split("\t")
        if header is None:
            header = fields
            out.append(body + end)
            continue
        if "a_matches" in header:
            j = header.index("a_matches")
            if j < len(fields) and fields[j]:
                entries = []
                for entry in fields[j].split(";"):
                    name, sep, rest = entry.partition("@")
                    entries.append(sym_map.get(name, name)
                                   + (sep + rest if sep else ""))
                fields[j] = ";".join(entries)
        out.append("\t".join(fields) + end)
    return "".join(out)


def _edit_includes(text: str, variants: dict[str, str]) -> str:
    if not variants:
        return text
    pat = re.compile(r'^(\s*#\s*include\s*[<"])([^>"]+)([>"])')
    asm_pat = re.compile(r'^(\s*\.include\s+")([^"]+)(")')
    out = []
    for body, end in _lines(text):
        m = pat.match(body)
        if m and m.group(2) in variants:
            body = m.group(1) + variants[m.group(2)] + m.group(3)
        else:
            m = asm_pat.match(body)
            if m and m.group(2) in variants:
                body = m.group(1) + variants[m.group(2)] + m.group(3)
        out.append(body + end)
    return "".join(out)


def load_manifest(path: Path) -> list[Row]:
    if not path.is_file():
        raise RenameError(f"manifest not found: {path}")
    rows: list[Row] = []
    header: list[str] | None = None
    seen_old: set[tuple[str, str]] = set()
    for lineno, raw in enumerate(_read_text(path).splitlines(), 1):
        if not raw.strip() or raw.lstrip().startswith("#"):
            continue
        parts = raw.split("\t")
        if header is None:
            header = parts
            missing = [c for c in ("kind", "old", "new", "evidence")
                       if c not in header]
            if missing:
                raise RenameError(f"{path}: header lacks column(s) "
                                  f"{', '.join(missing)}")
            continue
        if len(parts) != len(header):
            raise RenameError(f"{path}:{lineno}: expected {len(header)} "
                              f"tab fields, got {len(parts)}")
        data = dict(zip(header, parts))
        kind = data.get("kind", "").strip()
        old = data.get("old", "").strip()
        new = data.get("new", "").strip()
        ev = data.get("evidence", "").strip()
        wave = data.get("wave", "").strip()
        if kind not in ("symbol", "file"):
            raise RenameError(f"{path}:{lineno}: kind must be symbol or "
                              f"file, got {kind!r}")
        if not old or not new or not ev:
            raise RenameError(f"{path}:{lineno}: old, new and evidence are "
                              f"required")
        if any(c.isspace() for c in old + new):
            raise RenameError(f"{path}:{lineno}: old/new must not contain "
                              f"whitespace")
        if old == new:
            raise RenameError(f"{path}:{lineno}: old == new ({old})")
        key = (kind, old)
        if key in seen_old:
            raise RenameError(f"{path}:{lineno}: duplicate {kind} row {old}")
        seen_old.add(key)
        rows.append(Row(wave, kind, old, new, ev))
    if header is None or not rows:
        raise RenameError(f"{path}: manifest has no rename rows")
    return rows


def _symbol_defs(text: str) -> set[str]:
    return {m.group(1) for line in text.splitlines()
            for m in [re.match(r"^([A-Za-z_][A-Za-z0-9_]*)\s*=", line)]
            if m}


def _file_roots(old: str, new: str) -> tuple[str, str]:
    """Validate a file row; return (root, sub_old, sub_new)."""
    if old.startswith("/") or new.startswith("/") or ".." in old.split("/") \
            or ".." in new.split("/") or "\\" in old + new:
        raise RenameError(f"file row must use relative posix paths: "
                          f"{old} -> {new}")
    root = old.split("/", 1)[0]
    if root not in ("src", "include") or new.split("/", 1)[0] != root \
            or "/" not in old or "/" not in new:
        raise RenameError(f"file row must stay inside src/ or include/: "
                          f"{old} -> {new}")
    return root, old.split("/", 1)[1], new.split("/", 1)[1]


def _path_variants(old: str, new: str) -> dict[str, str]:
    _, sub_old, sub_new = _file_roots(old, new)
    return {old: new, sub_old: sub_new}


def _code_files(root: Path, include_version: bool) -> list[str]:
    out = []
    for base in ("src", "include"):
        d = root / base
        if not d.is_dir():
            continue
        for p in sorted(d.rglob("*")):
            if not p.is_file() or p.suffix not in CODE_SUFFIXES:
                continue
            rel = p.relative_to(root).as_posix()
            if not include_version and rel.startswith(VERSION_SOURCE_PREFIXES):
                continue
            out.append(rel)
    return out


def _candidate_files(root: Path) -> list[str]:
    """Tracked text candidates; walk fallback for a dump-less fixture tree.
    Prunes build/evidence/history dirs and keeps only the audit maps under
    .audit (never its run logs or the wave manifest)."""
    out = []
    if (root / ".git").exists():
        r = subprocess.run(
            ["git", "-C", str(root), "ls-files", "-z"],
            capture_output=True, check=False)
        if r.returncode == 0:
            for rel in r.stdout.decode("utf-8", "replace").split("\0"):
                if not rel or rel in HISTORY:
                    continue
                if rel.startswith(".audit/") and rel not in MAP_ALLOW:
                    continue
                if rel.startswith("docs/doxygen/"):
                    continue
                if any(part in PRUNED_DIRS
                       for part in rel.split("/")[:-1]):
                    continue
                out.append(rel)
            for m in MAP_ALLOW:
                if (root / m).is_file() and m not in out:
                    out.append(m)
            return sorted(set(out))
    for dirpath, dirnames, filenames in os.walk(root):
        rel_dir = Path(dirpath).relative_to(root).as_posix()
        if rel_dir == ".":
            rel_dir = ""
        keep = []
        for d in sorted(dirnames):
            rel_d = f"{rel_dir}/{d}" if rel_dir else d
            if d in PRUNED_DIRS or d == "doxygen" and rel_dir == "docs":
                continue
            if rel_d == ".audit" or rel_d.startswith("docs/doxygen/"):
                continue
            keep.append(d)
        dirnames[:] = keep
        for fn in sorted(filenames):
            rel = f"{rel_dir}/{fn}" if rel_dir else fn
            if rel in HISTORY:
                continue
            out.append(rel)
    for m in MAP_ALLOW:
        if (root / m).is_file():
            out.append(m)
    return sorted(set(out))


def _candidate_text(path: Path) -> str | None:
    try:
        data = path.read_bytes()
    except OSError:
        return None
    if b"\x00" in data:
        return None
    try:
        return data.decode("utf-8")
    except UnicodeDecodeError:
        return None


def _edit(modified: dict[str, str], root: Path, rel: str, func) -> None:
    if rel in modified:
        text = modified[rel]
    else:
        p = root / rel
        if not p.is_file():
            return
        text = _read_text(p)
    new = func(text)
    if new != text:
        modified[rel] = new


def _resolve(rows: list[Row], root: Path):
    sym_rows = [r for r in rows if r.kind == "symbol"]
    file_rows = [r for r in rows if r.kind == "file"]
    sym_path = root / SYMBOLS
    if sym_rows and not sym_path.is_file():
        raise RenameError(f"missing symbols file {SYMBOLS}")
    defs = _symbol_defs(_read_text(sym_path)) if sym_path.is_file() else set()

    for r in sym_rows:
        if not IDENT.match(r.old) or not IDENT.match(r.new):
            raise RenameError(f"bad symbol name in row {r.old} -> {r.new}")
    olds = [r.old for r in sym_rows]
    news = [r.new for r in sym_rows]
    if len(olds) != len(set(olds)) or len(news) != len(set(news)):
        raise RenameError("duplicate old or new symbol in manifest")
    if set(olds) & set(news):
        raise RenameError("a new symbol equals another row's old symbol")
    sym_status = {}
    for r in sym_rows:
        has_old, has_new = r.old in defs, r.new in defs
        if has_old and has_new:
            raise RenameError(f"symbol collision: both {r.old} and {r.new} "
                              f"are defined in {SYMBOLS}")
        if not has_old and not has_new:
            raise RenameError(f"missing symbol: neither {r.old} nor {r.new} "
                              f"is defined in {SYMBOLS}")
        sym_status[r.old] = "pending" if has_old else "applied"

    seen_file: set[str] = set()
    file_status = {}
    moves = []
    all_file_old = set()
    all_file_new = set()
    for r in file_rows:
        rootname, sub_old, sub_new = _file_roots(r.old, r.new)
        if r.old in seen_file or r.new in all_file_new:
            raise RenameError(f"duplicate file row path {r.old} -> {r.new}")
        seen_file.add(r.old)
        all_file_old.add(r.old)
        all_file_new.add(r.new)
        oldp, newp = root / r.old, root / r.new
        old_ok, new_ok = oldp.is_file(), newp.is_file()
        if old_ok and new_ok:
            raise RenameError(f"file collision: both {r.old} and {r.new} "
                              f"exist")
        if not old_ok and not new_ok:
            raise RenameError(f"missing file: neither {r.old} nor {r.new} "
                              f"exists")
        file_status[r.old] = "pending" if old_ok else "applied"
        if old_ok:
            moves.append((r.old, r.new))
        all_file_old.add(r.old)
    if all_file_old & all_file_new:
        raise RenameError("a new file path equals another row's old path")

    pending_syms = {r.old: r.new for r in sym_rows
                    if sym_status[r.old] == "pending"}
    pending_paths: dict[str, str] = {}
    for r in file_rows:
        if file_status[r.old] == "pending":
            vs = _path_variants(r.old, r.new)
            for k, v in vs.items():
                if k in pending_paths and pending_paths[k] != v:
                    raise RenameError(f"conflicting path variant {k}")
                pending_paths[k] = v
    include_variants = {}
    for r in file_rows:
        if file_status[r.old] == "pending" and r.old.startswith("include/"):
            _, sub_old, sub_new = _file_roots(r.old, r.new)
            include_variants[sub_old] = sub_new
    return sym_rows, file_rows, sym_status, file_status, pending_syms, \
        pending_paths, include_variants, moves


def _symbol_stale(root: Path, texts, virtual, old_names: set[str]) -> list[str]:
    hits = []
    for rel in virtual:
        text = texts.get(rel)
        if text is None:
            continue
        if rel.startswith(VERSION_SOURCE_PREFIXES):
            continue
        if rel in VERSION_SYMBOLS or rel in VERSION_UNITS:
            continue
        if rel in VERSION_CONFIGS:
            continue
        if rel in SOURCE_RULES:
            continue
        if rel in REUSE:
            for lineno, line in enumerate(text.splitlines(), 1):
                for m in re.finditer(r"-D([^=\s]+)=", line):
                    if m.group(1) in old_names:
                        hits.append(f"{rel}:{lineno}: {m.group(1)}")
            continue
        if rel in ASM_PATCH:
            for lineno, line in enumerate(text.splitlines(), 1):
                if not line.strip():
                    continue
                row = json.loads(line)
                old_fn = row.get("old_fn")
                if isinstance(old_fn, str) and old_fn in old_names:
                    hits.append(f"{rel}:{lineno}: old_fn {old_fn}")
            continue
        if rel in MAP_FN:
            lines = text.splitlines()
            if not lines:
                continue
            header = lines[0].split("\t")
            if "us_name" not in header:
                continue
            j = header.index("us_name")
            for lineno, line in enumerate(lines[1:], 2):
                fields = line.split("\t")
                if j < len(fields) and fields[j] in old_names:
                    hits.append(f"{rel}:{lineno}: us_name {fields[j]}")
            continue
        if rel == MAP_BLOB:
            lines = text.splitlines()
            if not lines:
                continue
            header = lines[0].split("\t")
            if "a_matches" not in header:
                continue
            j = header.index("a_matches")
            for lineno, line in enumerate(lines[1:], 2):
                fields = line.split("\t")
                if j >= len(fields) or not fields[j]:
                    continue
                for entry in fields[j].split(";"):
                    name = entry.partition("@")[0]
                    if name in old_names:
                        hits.append(f"{rel}:{lineno}: a_matches {name}")
            continue
        code = rel.endswith(CODE_SUFFIXES)
        for old in old_names:
            if old not in text:
                continue
            for ln in _identifier_hits(text, old, code=code):
                hits.append(f"{rel}:{ln}: {old}")
    return hits


def _path_stale(root: Path, texts, virtual,
                old_variants: list[str]) -> list[str]:
    hits = []
    for rel in virtual:
        text = texts.get(rel)
        if text is None:
            continue
        for variant in old_variants:
            if variant in text:
                idx = text.index(variant)
                ln = text.count("\n", 0, idx) + 1
                hits.append(f"{rel}:{ln}: {variant}")
    return hits


def _validate(root: Path, sym_olds: set[str], old_variants: list[str],
              modified: dict[str, str], moves: list[tuple[str, str]],
              exclude: str | None = None,
              extra_paths: set[str] | None = None) -> None:
    move_map = dict(moves)
    inv = {new: old for old, new in moves}
    files = [r for r in _candidate_files(root)
             if r not in move_map and r != exclude]
    for _, new in moves:
        if new not in files:
            files.append(new)
    for new in sorted(extra_paths or ()):
        if new not in files:
            files.append(new)
    texts: dict[str, str | None] = {}
    for rel in files:
        src_rel = inv.get(rel, rel)
        if src_rel in modified:
            texts[rel] = modified[src_rel]
        else:
            p = root / src_rel
            texts[rel] = _candidate_text(p) if p.is_file() else None
    sym_hits = _symbol_stale(root, texts, files, sym_olds)
    path_hits = _path_stale(root, texts, files, old_variants)
    if sym_hits or path_hits:
        problems = []
        if sym_hits:
            problems.append("stale symbol reference(s): "
                            + "; ".join(sym_hits[:12]))
        if path_hits:
            problems.append("stale path reference(s): "
                            + "; ".join(path_hits[:12]))
        raise RenameError("; ".join(problems))


def apply_manifest(root: Path, manifest: Path,
                   dry_run: bool = False) -> dict:
    rows = load_manifest(manifest)
    (sym_rows, file_rows, sym_status, file_status, pending_syms,
     pending_paths, include_variants, moves) = _resolve(rows, root)

    modified: dict[str, str] = {}
    sym_all = {r.old: r.new for r in sym_rows}
    if pending_syms:
        _edit(modified, root, SYMBOLS,
              lambda t: rewrite_identifiers(t, pending_syms))
    if sym_all:
        for rel in _code_files(root, include_version=False):
            _edit(modified, root, rel,
                  lambda t: rewrite_identifiers(t, sym_all))
    if pending_syms:
        for rel in REUSE:
            _edit(modified, root, rel,
                  lambda t: _edit_reuse_flags(t, pending_syms))
        for rel in ASM_PATCH:
            _edit(modified, root, rel,
                  lambda t: _edit_jsonl(t, pending_syms, {},
                                        touch_symbol=True, touch_unit=False))
        for rel in MAP_FN:
            _edit(modified, root, rel,
                  lambda t: _edit_tsv_columns(t, {"us_name": pending_syms}))
        _edit(modified, root, MAP_BLOB,
              lambda t: _edit_blob_matches(t, pending_syms))
        _edit(modified, root, GFEE_CONFIG,
              lambda t: _edit_force_active(t, pending_syms))
        _edit(modified, root, CONFIGURE,
              lambda t: _rewrite_symbols_fulltext(t, pending_syms))
    if pending_paths:
        for rel in ("configure.py",) + SPLITS + UNITS:
            _edit(modified, root, rel,
                  lambda t: _replace_paths(t, pending_paths))
        for rel in REUSE:
            _edit(modified, root, rel,
                  lambda t: _edit_reuse_paths(t, pending_paths))
        for rel in ASM_PATCH:
            _edit(modified, root, rel,
                  lambda t: _edit_jsonl(t, {}, pending_paths,
                                        touch_symbol=False, touch_unit=True))
        for rel in SOURCE_RULES:
            _edit(modified, root, rel,
                  lambda t: _edit_jsonl(t, {}, pending_paths,
                                        touch_symbol=False, touch_unit=True))
        for rel in MAP_FN:
            _edit(modified, root, rel,
                  lambda t: _edit_tsv_columns(t, {"us_unit": pending_paths}))
        for rel in _code_files(root, include_version=True):
            _edit(modified, root, rel,
                  lambda t: rewrite_paths_outside_literals(t, pending_paths))
        if include_variants:
            for rel in _code_files(root, include_version=True):
                _edit(modified, root, rel,
                      lambda t: _edit_includes(t, include_variants))
    if pending_syms:
        sym_text = modified.get(SYMBOLS)
        if sym_text is None:
            sym_text = _read_text(root / SYMBOLS)
        gfee_addrs = _symbol_addresses(sym_text)
        move_inv = {new: old for old, new in moves}

        def source_lookup(unit: str) -> str | None:
            if unit.startswith(("gfej01/", "gfep01/")):
                return None
            rel = f"src/{unit}"
            src_rel = move_inv.get(rel, rel)
            if src_rel in modified:
                return modified[src_rel]
            p = root / src_rel
            return _candidate_text(p) if p.is_file() else None

        for rel in REUSE:
            version = "GFEJ01" if "GFEJ01" in rel else "GFEP01"
            vsyms = root / "config" / version / "symbols.txt"
            if not vsyms.is_file():
                continue
            version_addrs = _symbol_addresses(_read_text(vsyms))
            _edit(modified, root, rel,
                  lambda t: _add_reuse_self_maps(
                      t, pending_syms, gfee_addrs, version_addrs,
                      source_lookup=source_lookup))

    sym_olds = {r.old for r in sym_rows}
    old_variants = sorted({v for r in file_rows
                           for v in _path_variants(r.old, r.new)})
    try:
        manifest_rel = manifest.resolve().relative_to(
            root.resolve()).as_posix()
    except ValueError:
        manifest_rel = None
    extra_paths = {r.new for r in file_rows
                   if (root / r.new).is_file()}
    _validate(root, sym_olds, old_variants, modified, moves, manifest_rel,
              extra_paths)

    report = {
        "dry_run": dry_run,
        "symbols": [{"old": r.old, "new": r.new,
                     "status": sym_status[r.old]} for r in sym_rows],
        "files": [{"old": r.old, "new": r.new,
                   "status": file_status[r.old]} for r in file_rows],
        "changed": sorted(m for m in modified),
        "moved": [{"old": o, "new": n} for o, n in moves],
    }
    if dry_run:
        return report

    move_map = dict(moves)
    backups: dict[str, tuple[bytes, int]] = {}
    written: list[str] = []
    moved_done: list[tuple[str, str]] = []
    try:
        for rel in sorted(modified):
            if rel in move_map:
                continue
            p = root / rel
            if not p.is_file():
                continue
            backups[rel] = (p.read_bytes(), p.stat().st_mode)
            _write_text(p, modified[rel])
            written.append(rel)
        for old, new in moves:
            oldp, newp = root / old, root / new
            backups[old] = (oldp.read_bytes(), oldp.stat().st_mode)
            newp.parent.mkdir(parents=True, exist_ok=True)
            oldp.rename(newp)
            moved_done.append((old, new))
            if old in modified:
                _write_text(newp, modified[old])
    except OSError as e:
        for old, new in reversed(moved_done):
            np = root / new
            if np.exists():
                np.unlink()
            op = root / old
            data, mode = backups[old]
            op.write_bytes(data)
            os.chmod(op, mode)
        for rel in reversed(written):
            data, mode = backups[rel]
            p = root / rel
            p.write_bytes(data)
            os.chmod(p, mode)
        raise RenameError(f"write failed, rolled back: {e}") from None
    return report


def _parse_symbol_rows(root: Path) -> dict[str, tuple[str, int, int]]:
    path = root / SYMBOLS
    if not path.is_file():
        raise RenameError(f"missing symbols file {SYMBOLS}")
    out: dict[str, tuple[str, int, int]] = {}
    row_re = re.compile(
        r"^([A-Za-z_][A-Za-z0-9_]*)\s*=\s*([\w.]+):(0x[0-9A-Fa-f]+);"
        r"\s*//(.*)$")
    for line in _read_text(path).splitlines():
        m = row_re.match(line.strip())
        if not m:
            continue
        name, section, addr_s, rest = m.groups()
        if not (name.startswith("fn_") or name.startswith("lbl_")):
            continue
        size_m = re.search(r"size:(0x[0-9A-Fa-f]+)", rest)
        out[name] = (section, int(addr_s, 16),
                     int(size_m.group(1), 16) if size_m else 0)
    return out


def _split_ranges(root: Path) -> list[tuple[int, int, str, str]]:
    path = root / "config/GFEE01/splits.txt"
    if not path.is_file():
        return []
    units: list[tuple[int, int, str, str]] = []
    cur: str | None = None
    sec_re = re.compile(
        r"^\s+([\w.]+)\s+start:(0x[0-9A-Fa-f]+)\s+end:(0x[0-9A-Fa-f]+)")
    for line in _read_text(path).splitlines():
        m = re.match(r"^([^\s].*):$", line)
        if m:
            cur = m.group(1)
            continue
        m = sec_re.match(line)
        if m and cur:
            units.append((int(m.group(2), 16), int(m.group(3), 16),
                          m.group(1), cur))
    return units


def _blocked_symbols(root: Path, names: set[str]) -> dict[str, list[str]]:
    """Tracked files that would trip the stale-reference guard on rename."""
    hits: dict[str, list[str]] = {name: [] for name in names}
    if not names:
        return hits
    skip = {SYMBOLS, *VERSION_SYMBOLS, *VERSION_UNITS, *VERSION_CONFIGS,
            GFEE_CONFIG, CONFIGURE, *REUSE, *ASM_PATCH,
            *SOURCE_RULES, *MAP_FN, MAP_BLOB, *HISTORY}
    rewritten = set(_code_files(root, include_version=False))
    token_re = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")
    for rel in _candidate_files(root):
        if rel in skip or rel in rewritten or rel.startswith(
                VERSION_SOURCE_PREFIXES):
            continue
        p = root / rel
        text = _candidate_text(p) if p.is_file() else None
        if text is None:
            continue
        found: set[str] = set()
        for m in token_re.finditer(text):
            tok = m.group(0)
            if tok not in hits:
                continue
            s, e = m.span()
            prev = text[s - 1] if s else ""
            nxt = text[e] if e < len(text) else ""
            if prev == "/" or nxt == ".":
                continue
            found.add(tok)
        for tok in found:
            hits[tok].append(rel)
    return hits


def triage(root: Path, min_occurrences: int = 30,
           limit: int | None = None) -> list[dict[str, object]]:
    """Rank fn_/lbl_ rename candidates by measured src/game yield."""
    symbols = _parse_symbol_rows(root)
    units = _split_ranges(root)
    names = set(symbols)
    occurrences: Counter[str] = Counter()
    file_counts: Counter[str] = Counter()
    game = root / "src/game"
    if game.is_dir():
        for p in sorted(game.rglob("*")):
            if not p.is_file():
                continue
            text = _candidate_text(p)
            if text is None:
                continue
            found = Counter(
                m.group(0) for m in SYMBOL_TOKEN_RE.finditer(text)
                if m.group(0) in names)
            for name, count in found.items():
                occurrences[name] += count
                file_counts[name] += 1
    blockers = _blocked_symbols(root, names)
    rows: list[dict[str, object]] = []
    for name, (section, addr, size) in symbols.items():
        occ = occurrences.get(name, 0)
        if occ < min_occurrences:
            continue
        owner = ""
        for start, stop, _sec, unit in units:
            if start <= addr < stop:
                owner = unit
                break
        blocked = sorted(blockers.get(name, []))
        rows.append({
            "symbol": name,
            "kind": "lbl" if name.startswith("lbl_") else "fn",
            "section": section,
            "address": f"0x{addr:08X}",
            "size": f"0x{size:X}",
            "owner": owner,
            "address_named": "yes" if owner and ADDR_FILE_RE.match(
                Path(owner).name) else "no",
            "occurrences": occ,
            "files": file_counts.get(name, 0),
            "blocked_by": ";".join(blocked),
        })
    rows.sort(key=lambda r: (bool(r["blocked_by"]),
                             -int(r["occurrences"]), str(r["symbol"])))
    if limit is not None and limit >= 0:
        rows = rows[:limit]
    return rows


def census(root: Path) -> dict[str, int]:
    game = root / "src/game"
    fn_count = lbl_count = files = addr_files = arg_off = ptr_off = 0
    fn_re = re.compile(r"arg[0-9]+\[0x")
    ptr_re = re.compile(r"\*\([^)]*\*\)\([^)]*\+ 0x")
    for p in sorted(game.rglob("*")):
        if not p.is_file():
            continue
        files += 1
        if ADDR_FILE_RE.match(p.name):
            addr_files += 1
        text = _candidate_text(p)
        if text is None:
            continue
        fn_count += text.count("fn_")
        lbl_count += text.count("lbl_")
        arg_off += len(fn_re.findall(text))
        ptr_off += len(ptr_re.findall(text))
    headers = sum(1 for p in (root / "include/game").glob("*")
                  if p.is_file()) if (root / "include/game").is_dir() else 0
    return {
        "fn_ occurrences": fn_count,
        "lbl_ occurrences": lbl_count,
        "src/game files": files,
        "address-named files": addr_files,
        "raw arg offsets": arg_off,
        "raw ptr offsets": ptr_off,
        "include/game headers": headers,
    }


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("rename_wave", __doc__.splitlines()[0])
    ap.add_argument("--manifest", type=Path,
                    help="TSV wave manifest (kind, old, new, evidence)")
    ap.add_argument("--dry-run", action="store_true",
                    help="validate and print the plan without writing")
    ap.add_argument("--census", action="store_true",
                    help="print src/game naming and raw-offset counts")
    ap.add_argument("--triage", action="store_true",
                    help="print ranked fn_/lbl_ rename candidates as TSV")
    ap.add_argument("--min-occurrences", type=int, default=30,
                    help="minimum src/game occurrences for --triage "
                         "(default: 30)")
    ap.add_argument("--limit", type=int, default=None,
                    help="maximum --triage rows to print (default: all)")
    ap.add_argument("--root", type=Path, default=ROOT,
                    help="repository root (default: this checkout)")
    args = ap.parse_args(argv)
    root = args.root.resolve()
    if args.census:
        for key, value in census(root).items():
            print(f"{key}: {value}")
        return 0
    if args.triage:
        try:
            rows = triage(root, args.min_occurrences, args.limit)
        except RenameError as e:
            print(f"rename-wave: {e}", file=sys.stderr)
            return 1
        cols = ("rank", "symbol", "kind", "section", "address", "size",
                "owner", "address_named", "occurrences", "files",
                "blocked_by")
        print("\t".join(cols))
        for i, row in enumerate(rows, 1):
            print(f"{i}\t" + "\t".join(str(row[c]) for c in cols[1:]))
        return 0
    if args.manifest is None:
        print("rename-wave: --manifest PATH is required (or use --census "
              "or --triage)",
              file=sys.stderr)
        return 1
    manifest = args.manifest
    if not manifest.is_absolute():
        manifest = Path.cwd() / manifest
    try:
        report = apply_manifest(root, manifest, dry_run=args.dry_run)
    except RenameError as e:
        print(f"rename-wave: {e}", file=sys.stderr)
        return 1
    tag = "dry-run" if report["dry_run"] else "applied"
    for s in report["symbols"]:
        print(f"{tag}: symbol {s['old']} -> {s['new']} ({s['status']})")
    for f in report["files"]:
        print(f"{tag}: file {f['old']} -> {f['new']} ({f['status']})")
    print(f"{tag}: {len(report['changed'])} file(s) changed")
    for rel in report["changed"]:
        print(f"  change {rel}")
    for mv in report["moved"]:
        print(f"  move {mv['old']} -> {mv['new']}")
    if not report["changed"] and not report["moved"]:
        print(f"{tag}: already applied; no stale references")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
