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

from tools.fe9 import cli, decisions
from tools.fe9.model.parse import load_annotations, registered_sources
from tools.o2dol import load_symbols

ROOT = Path(__file__).resolve().parents[2]
ASM_BLOCK_RE = re.compile(r"\basm\s*\{")
CALL_TAIL_RE = re.compile(r"\b([A-Za-z_]\w*)\s*\([^;{}]*\)")
ASM_WORD_RE = re.compile(r"\basm\b")
IDENT_RE = re.compile(r"\b[A-Za-z_]\w*\b")

# Verdict vocabulary taken from the parsed DECISIONS rows that state renders.
# It includes the general park/revert/un-converted wording, not only the old
# "parked near-miss" phrase.
WALL_VERDICT_RE = re.compile(
    r"\bwall(?:ed|s|ing)?\b|\bpark(?:ed|s|ing)?\b|un-?converted|"
    r"not\s+converted|no\s+landing|unlandable|not\s+landable|"
    r"\bmeasured\s+dead\b|\bdead\s+(?:plain-C\s+)?(?:spellings?|variants?)\b|"
    r"revert(?:ed|s|ing)?|honest\s+negative|dance-blocked|\bblocked\b|"
    r"stays?\s+(?:as\s+)?asm\b|remains?\s+(?:as\s+)?asm\b",
    re.I,
)
# Phrases that mention a wall without recording one for the row's subject.
_NEGATED_WALL_RE = (
    re.compile(r"\b(?:no|zero|without)\s+(?:[\w/-]+\s+){0,4}?"
               r"(?:wall(?:ed|s|ing)?|park(?:ed|s|ing)?)\b", re.I),
    re.compile(r"\bno\s+recorded\s+wall\b", re.I),
    re.compile(r"\bwall(?:ed|s)?\s+does\s+not\s+apply\b", re.I),
    re.compile(r"\bwall\s+check\s+clean\b", re.I),
    re.compile(r"\bwall(?:ed|s)?\s+not\s+hit\b", re.I),
    re.compile(r"\bnot\s+(?:a\s+)?wall\b", re.I),
    re.compile(r"\bblock(?:s|ed)?\s+remainder\b", re.I),
    re.compile(r"\b(?:carve/)?park\s+history\b|\bwall\s+history\b|"
               r"\bwalls?\s+per\s+candidate\b", re.I),
    re.compile(r"\b(?:walls?\s+unchanged|unchanged\s+walls?)\b", re.I),
    re.compile(r"\bif\s+[^.;]{0,100}?\b(?:wall|walls|park|parks|parked)\b",
               re.I),
    re.compile(r"\bno\s+longer\b[^.;]{0,40}?\b(?:wall|park)", re.I),
    re.compile(r"\bcracked\b[^.;]{0,80}?\bwall\b", re.I),
    re.compile(r"\bwall\b[^.;]{0,40}?\b(?:cracked|falls?|dissolv(?:ed|es)|"
               r"bypass(?:ed)?|broken|solved)\b", re.I),
    re.compile(r"\b(?:registered|auto|parked|dead|unclaimable)\s+"
               r"\d[\d,]*\s*(?:->|/|\bpins?\b)", re.I),
    re.compile(r"\bparked\s+(?:annotation|entry|entries|keys?|status|state)\b",
               re.I),
    re.compile(r"\bno\s+revert(?:ed|s)?\b", re.I),
    re.compile(r"\bwall\s+attempts?\b.*?\boutside\s+this\s+claim\b", re.I),
)
# A retained inline-asm spelling whose earlier plain-C shapes failed. Such a
# row can describe a landing while still recording the plain-C wall.
_PLAIN_C_RE = re.compile(r"\b(?:pure|plain|natural)[- ]C\b|\basm[- ]idiom\b", re.I)
_PLAIN_C_FAIL_RE = re.compile(
    r"unreachable|all\s+(?:emit|allocate|fold)|wrong\s+(?:form|register)|"
    r"failed?|fails|remateriali[sz]|never\s+repro|does\s+not\s+model|"
    r"drops?\s+(?:the|a)|standing\s+solution|stands?\s+for\s+pure\s+C",
    re.I,
)
_CALL_PREFIX_RE = re.compile(
    r"\b(?:bl|calls?|call|extern|temporary|ret(?:ype|yped)?|prototype|"
    r"makes?|wraps?|wrapping|wrapper\s+into)\s+$",
    re.I,
)
_CALL_VERB_RE = re.compile(
    r"\b(?:bl|calls?|call|wraps?|wrapping|wrapper\s+into)\b", re.I)
_SIMPLE_LIST_RE = re.compile(r"[A-Za-z0-9_(),\s]+")
_SIZE_PAREN_RE = re.compile(r"\(\s*(?:0x)?[0-9A-Fa-f]+\s*B\b")
_PROTOTYPE_AFTER_RE = re.compile(r"^\s+prototype\b", re.I)
_RESULT_AFTER_RE = re.compile(r"^-\w+", re.I)
_ROLE_RE = re.compile(
    r"\b(thunk|helper|getter|setter|wrapper|driver|pair|twin|copy)\b", re.I)
_NEEDED_RE = re.compile(r"\bneeded\s+\d+\s+variants?\b", re.I)
_FALLBACK_STATE_RE = re.compile(
    r"\bparked\s+(?:after|at|with|as)\b|un-?converted|stays?\s+(?:as\s+)?asm\b|"
    r"remains?\s+(?:as\s+)?asm\b|revert(?:ed|s|ing)?|honest\s+negative|"
    r"measured\s+dead\b|\bwall(?:ed|s)?\b[^.;]{0,60}?\b(?:variants|retained)\b",
    re.I,
)
_BATCH_FAIL_RE = re.compile(
    r"\bconversion\s+attempted\b|\battempt\b.{0,60}?\bFAIL\b|"
    r"\bNO\s+function\s+landed\b|\bcarve\s+reverted\b|"
    r"\bwhole-unit\s+C\s+attempt\s+REVERTED\b|\bnear-miss\b",
    re.I,
)
_ATTEMPT_FAIL_RE = re.compile(
    r"\battempted\s+and\s+(?:parked|reverted)\b|"
    r"\bconversion\s+attempts?\b[^.;]{0,80}?\b(?:reverted|parked)\b|"
    r"\bconversion\s+reverted\b|\bnot\s+landed\b|"
    r"\blanding\s+blocked\b|"
    r"\breverted\s+(?:whole|at)\b|\bparked\s+(?:by|at|after)\b|"
    r"\bstructural\s+park\b|\battempt\s+record\s+re-append\b|"
    r"\bwhole-unit\s+C\s+attempt\s+REVERTED\b",
    re.I,
)
_GATE_WHAT_RE = re.compile(r"^(?:\d{4}-\d{2}-\d{2}\s+)?Gate\b")
_READONLY_WHAT_RE = re.compile(r"\bCENSUS(?:-\d+)?\b|\bread-only\b", re.I)
_FN_TOKEN_RE = re.compile(r"\b(?:fn|mov)_[0-9A-Za-z_]+\b")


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


def strip_wall_negations(text: str) -> str:
    """Blank wall phrases that do not record a wall, preserving offsets."""
    for pattern in _NEGATED_WALL_RE:
        text = pattern.sub(lambda m: " " * len(m.group(0)), text)
    return text


def _clauses(text: str):
    """Yield top-level clause spans, leaving parenthetical notes intact."""
    depth = 0
    start = 0
    index = 0
    n = len(text)
    while index < n:
        char = text[index]
        if char == "(":
            depth += 1
        elif char == ")":
            depth = max(0, depth - 1)
        if depth == 0:
            cut = char in ";:,\n\t" or (
                char == "." and (index + 1 == n or text[index + 1].isspace()))
            if cut:
                if text[start:index].strip():
                    yield start, index
                start = index + 1
                index += 1
                continue
        index += 1
    if text[start:].strip():
        yield start, n


def _in_call_list(prefix: str) -> bool:
    """Whether the prefix's last call verb opens a comma/and name list."""
    verbs = list(_CALL_VERB_RE.finditer(prefix))
    if not verbs:
        return False
    tail = prefix[verbs[-1].end():]
    return bool(_SIMPLE_LIST_RE.fullmatch(tail))


def _subject_ok(name: str, text: str, start: int, end: int,
                units_by_name: dict[str, str]) -> bool:
    """Reject callee, prototype, and argument-list mentions of a symbol."""
    prefix = text[max(0, start - 160):start]
    suffix = text[end:end + 50]
    if _CALL_PREFIX_RE.search(prefix):
        return False
    if _in_call_list(prefix):
        return False
    if suffix.startswith("(") and not _SIZE_PAREN_RE.match(suffix):
        return False
    if _PROTOTYPE_AFTER_RE.match(suffix):
        return False
    if _RESULT_AFTER_RE.match(suffix):
        return False
    if suffix.startswith("+") or prefix.rstrip().endswith("+"):
        stem = units_by_name.get(name, "").rsplit("/", 1)[-1].rsplit(".", 1)[0]
        if not stem or stem not in text:
            return False
    return True


def _collect_wall_names(text: str, marked: set[str], names: set[str] | None,
                        units_by_name: dict[str, str]) -> None:
    for match in IDENT_RE.finditer(text):
        name = match.group(0)
        if names is not None and name not in names:
            continue
        if _subject_ok(name, text, match.start(), match.end(), units_by_name):
            marked.add(name)


def _collect_span_names(text: str, start: int, end: int, marked: set[str],
                        names: set[str] | None,
                        units_by_name: dict[str, str]) -> None:
    """Collect subject-like names in a clause using full-row callee context."""
    for match in IDENT_RE.finditer(text, start, end):
        name = match.group(0)
        if names is not None and name not in names:
            continue
        if _subject_ok(name, text, match.start(), match.end(), units_by_name):
            marked.add(name)


def _collect_verdict_names(text: str, start: int, end: int,
                           marked: set[str], names: set[str] | None,
                           units_by_name: dict[str, str]) -> None:
    """Attach verdicts to nearby subjects; distant list entries stay out."""
    clause = text[start:end]
    verdicts = list(WALL_VERDICT_RE.finditer(clause))
    if not verdicts:
        return
    fn_tokens = set(_FN_TOKEN_RE.findall(clause))
    after_window = 160 if len(fn_tokens) <= 1 else 50
    before_window = 60 if len(fn_tokens) <= 1 else 30
    for match in IDENT_RE.finditer(clause):
        name = match.group(0)
        if names is not None and name not in names:
            continue
        absolute_start = start + match.start()
        absolute_end = start + match.end()
        if not _subject_ok(name, text, absolute_start, absolute_end,
                           units_by_name):
            continue
        close = False
        for verdict in verdicts:
            if verdict.end() <= match.start():
                if match.start() - verdict.end() <= before_window:
                    close = True
                    break
            elif verdict.start() >= match.end():
                if verdict.start() - match.end() <= after_window:
                    close = True
                    break
            else:
                close = True
                break
        if close:
            marked.add(name)


def classify_wall_rows(rows, names: set[str] | None = None,
                       units_by_name: dict[str, str] | None = None
                       ) -> dict[str, list[int]]:
    """Wall rows keyed by function name, using parsed DECISIONS Row objects.

    A function is attributed only when it is the subject of the verdict, not
    a callee listed beside it. Mechanisms in any DECISIONS column count, and
    negated wall mentions ("no standing walls", "wall not hit") do not.
    """
    units_by_name = units_by_name or {}
    out: dict[str, list[int]] = defaultdict(list)
    for row in rows:
        what = decisions.what_column(row)
        if _GATE_WHAT_RE.match(what):
            continue
        header = what.split(":", 1)[0]
        if _READONLY_WHAT_RE.search(header + " " + what[:120]):
            continue
        text = row.text
        marked: set[str] = set()
        header_text = strip_wall_negations(header)
        if (_BATCH_FAIL_RE.search(header_text)
                or WALL_VERDICT_RE.search(header_text)):
            _collect_wall_names(what, marked, names, units_by_name)
        what_clean = strip_wall_negations(what)
        if _ATTEMPT_FAIL_RE.search(what_clean):
            _collect_wall_names(what_clean, marked, names, units_by_name)

        roles: dict[str, set[str]] = {}
        for match in IDENT_RE.finditer(what):
            name = match.group(0)
            if names is not None and name not in names:
                continue
            tail = what[match.end():match.end() + 70]
            role = _ROLE_RE.search(tail)
            if role:
                roles.setdefault(role.group(1).lower(), set()).add(name)

        clean = strip_wall_negations(text)
        spans = list(_clauses(clean))
        for start, end in spans:
            clause = clean[start:end]
            if not clause.strip():
                continue
            has_verdict = bool(WALL_VERDICT_RE.search(clause))
            has_plain = bool(_PLAIN_C_RE.search(clause)
                             and _PLAIN_C_FAIL_RE.search(clause))
            has_attempt = bool(_ATTEMPT_FAIL_RE.search(clause))
            if has_verdict or has_plain or has_attempt:
                before = set(marked)
                if has_verdict:
                    _collect_verdict_names(clean, start, end, marked, names,
                                           units_by_name)
                if has_plain or has_attempt:
                    _collect_span_names(clean, start, end, marked, names,
                                        units_by_name)
                if has_plain:
                    for word in re.finditer(
                            r"\b(?:the\s+)?([A-Za-z]+)(?:'s)?\b", clause, re.I):
                        role = word.group(1).lower()
                        if role in roles:
                            marked.update(roles[role])
                    if marked == before:
                        subject = set()
                        _collect_wall_names(what, subject, names, units_by_name)
                        if len(subject) == 1:
                            marked.update(subject)
            if _NEEDED_RE.search(clause):
                _collect_span_names(clean, start, end, marked, names,
                                    units_by_name)

        if not marked and WALL_VERDICT_RE.search(clean):
            state_clauses = [
                clean[start:end] for start, end in spans
                if WALL_VERDICT_RE.search(clean[start:end])
                and _FALLBACK_STATE_RE.search(clean[start:end])
            ]
            named_elsewhere = any(_FN_TOKEN_RE.search(clause)
                                  for clause in state_clauses)
            if state_clauses and not named_elsewhere:
                subject = set()
                _collect_wall_names(what, subject, names, units_by_name)
                if len(subject) == 1:
                    marked.update(subject)

        for name in marked:
            out[name].append(row.line)
    return dict(out)


def load_wall_rows(root: Path | None = None, rows=None,
                   names: set[str] | None = None,
                   units_by_name: dict[str, str] | None = None
                   ) -> dict[str, list[int]]:
    """DECISIONS wall rows from the same parsed log porcelain.state reads."""
    root = ROOT if root is None else Path(root)
    parsed = decisions.load(root) if rows is None else tuple(rows)
    return classify_wall_rows(parsed, names=names,
                              units_by_name=units_by_name)


def unit_wall_state_from_annotations(annotations: dict[str, dict]) -> dict[str, dict]:
    """Wall/attempt state from annotations already parsed by parse."""
    out: dict[str, dict] = {}
    for unit, entry in annotations.items():
        rows: list[int] = []
        walled = False
        wall = entry.get("wall")
        if isinstance(wall, dict):
            walled = True
            rows.extend(r for r in wall.get("rows", [])
                        if isinstance(r, int) and not isinstance(r, bool))
        attempt = entry.get("attempt")
        if isinstance(attempt, dict) and attempt.get("verdict") in ("fail", "wip"):
            walled = True
            row = attempt.get("row")
            if isinstance(row, int) and not isinstance(row, bool):
                rows.append(row)
        if entry.get("status") == "parked":
            walled = True
        if walled:
            out[unit] = {"walled": True, "rows": sorted(set(rows))}
    return out


def load_unit_wall_state(root: Path | None = None) -> dict[str, dict]:
    """Parsed units.toml claim/wall/attempt state, keyed by unit path.

    Mirrors the fields porcelain.state renders: a parked claim, a wall table,
    or a failed attempt is wall state; empty entries are omitted.
    """
    root = ROOT if root is None else Path(root)
    return unit_wall_state_from_annotations(load_annotations(root))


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
    registered = {src.path for src in reg.values()
                  if type(src).__name__ in ("CSource", "CppSource")}
    drafts = load_drafts(registered)
    raw_items = []
    for src in reg.values():
        if type(src).__name__ not in ("CSource", "CppSource"):
            continue
        path = root / "src" / src.path
        if not path.is_file():
            continue
        for item in scan_text(
                path.open(encoding="utf-8", errors="replace", newline="").read(), symbols):
            raw_items.append({"unit": src.path, **item})
    names = {item["function"] for item in raw_items}
    units_by_name: dict[str, str] = {}
    for item in raw_items:
        units_by_name.setdefault(item["function"], item["unit"])
    walls = load_wall_rows(root, names=names,
                           units_by_name=units_by_name)
    unit_wall_state = load_unit_wall_state(root)
    entries = []
    for item in raw_items:
        name = item["function"]
        unit_state = unit_wall_state.get(item["unit"], {})
        wall_rows = sorted(set(walls.get(name, []))
                           | set(unit_state.get("rows", [])))
        unit_walled = bool(unit_state.get("walled"))
        draft_files = sorted(set(drafts.get(name, [])))
        if name in manifests:
            disposition = "shared_patch_wall"
        elif wall_rows or unit_walled:
            disposition = "walled_or_reverted"
        elif draft_files:
            disposition = "banked_draft"
        else:
            disposition = "unattempted"
        entries.append({**item,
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


def fixture_wall_row_columns():
    names = {
        "fn_800AA001", "fn_800AA002", "fn_800AA003", "fn_800AA004",
        "fn_800BB001", "fn_800AA006", "fn_800AA007",
    }
    rows = (
        # Function in the first column, parked mechanism only in the second.
        decisions.Row(2, (
            "2026-12-26 fn_800AA001 landed byte-exact C",
            "parked after 8 variants on a scheduling wall; retained inline asm",
            "evidence", "landed",
        )),
        # Function and mechanism both in later columns (the fourth column).
        decisions.Row(3, (
            "2026-12-26 fn_800AA002 conversion row",
            "why", "evidence",
            "fn_800AA002 un-converted, stays asm (parked wall)",
        )),
        # Retained inline asm whose plain-C shapes failed, mechanism off-col.
        decisions.Row(4, (
            "2026-12-26 fn_800AA003 attempt",
            "plain-C shapes failed after 6 variants on an if-conversion wall",
            "evidence", "landed",
        )),
        # Subject runs through inline asm; the callee is not the wall subject.
        decisions.Row(5, (
            "fn_800AA004 stays asm void",
            "calls fn_800BB001(arg) at the wall",
            "evidence", "parked",
        )),
        # Negated wall wording on a landing is not wall state.
        decisions.Row(6, (
            "fn_800AA007 lands byte-exact C",
            "no standing walls; wall check clean",
            "evidence", "landed",
        )),
        # A queue mention with no verdict is not wall state.
        decisions.Row(7, (
            "fn_800AA006 listed in the queue",
            "eligible for a later lane",
            "evidence", "queued",
        )),
    )
    got = classify_wall_rows(rows, names=names)
    _require(got.get("fn_800AA001") == [2],
             f"second-column park missed for fn_800AA001: {got.get('fn_800AA001')}")
    _require(got.get("fn_800AA002") == [3],
             f"fourth-column park missed for fn_800AA002: {got.get('fn_800AA002')}")
    _require(got.get("fn_800AA003") == [4],
             f"off-column plain-C wall missed for fn_800AA003: {got.get('fn_800AA003')}")
    _require(got.get("fn_800AA004") == [5],
             f"inline-asm subject not walled: {got.get('fn_800AA004')}")
    _require("fn_800BB001" not in got,
             f"callee leaked into wall subjects: {got.get('fn_800BB001')}")
    _require("fn_800AA007" not in got,
             f"negated wall wording counted: {got.get('fn_800AA007')}")
    _require("fn_800AA006" not in got,
             f"queue mention counted as wall: {got.get('fn_800AA006')}")
    return ("verdicts in later DECISIONS columns are attributed to the row's "
            "function subject; callees, negated walls, and queue mentions stay out")


def fixture_wall_row_scoping():
    names = {
        "fn_800AB001", "fn_800AB002", "fn_800AB003", "fn_800AB004",
        "fn_800AB005", "fn_800AB006",
    }
    rows = (
        decisions.Row(10, (
            "fn_800AB001 probe",
            "zero parked sites; no register-colouring wall; "
            "row 66 wall does not apply",
            "evidence", "res",
        )),
        decisions.Row(11, (
            "queue correction: fn_800AB001 landed, fn_800AB002 dance-blocked, "
            "fn_800AB003 untouched 2 variants",
            "why", "evidence", "res",
        )),
        decisions.Row(12, (
            "fn_800AB004 ledger",
            "calls fn_800AB002 and fn_800AB005 at the wall",
            "evidence", "res",
        )),
        decisions.Row(13, (
            "fn_800AB005 ledger",
            "wrapper into fn_800AB002 at the wall",
            "evidence", "res",
        )),
        decisions.Row(14, (
            "fn_800AB006 (200B) landed after the register-home wall cracked",
            "why", "evidence", "res",
        )),
        decisions.Row(15, (
            "queue correction: fn_800AB004 landed; fn_800AB005 stays asm; "
            "fn_800AB006 untouched",
            "why", "evidence", "res",
        )),
        decisions.Row(16, (
            "fn_800AB004 ledger",
            "bl fn_800AB001, fn_800AB002, and fn_800AB003 at the wall",
            "evidence", "res",
        )),
        decisions.Row(17, (
            "fn_800AB004 ledger",
            "wraps fn_800AB001 and fn_800AB002 at the wall",
            "evidence", "res",
        )),
        decisions.Row(18, (
            "fn_800AB004 ledger",
            "wrapper into fn_800AB001, fn_800AB002 at the wall",
            "evidence", "res",
        )),
    )
    got = classify_wall_rows(rows, names=names)
    _require("fn_800AB001" not in got,
             f"negated wall wording counted: {got.get('fn_800AB001')}")
    _require(got.get("fn_800AB002") == [11]
             and "fn_800AB003" not in got,
             f"queue row did not isolate the blocked function: {got}")
    _require(got.get("fn_800AB002") == [11] and "fn_800AB004" not in got,
             f"callee list leaked wall subjects: {got}")
    _require("fn_800AB006" not in got,
             f"resolved wall counted as wall state: {got.get('fn_800AB006')}")
    _require(got.get("fn_800AB005") == [15]
             and "fn_800AB004" not in got,
             f"semicolon queue did not isolate stays asm: {got}")
    _require(got.get("fn_800AB002") == [11]
             and got.get("fn_800AB005") == [15]
             and all(name not in got for name in (
                 "fn_800AB001", "fn_800AB003", "fn_800AB004")),
        f"comma callee list leaked wall subjects: {got}")
    return ("negated walls, queue siblings, callee lists, and resolved wall "
            "wording stay out of wall subjects")


def fixture_unit_wall_state():
    annotations = {
        "game/parked.c": {"status": "parked", "reason": "parked"},
        "game/walled.c": {"wall": {"class": "scheduler", "rows": [12, 14]}},
        "game/attempted.c": {"attempt": {"variant": "v3", "verdict": "fail",
                                         "row": 21}},
        "game/passed.c": {"attempt": {"variant": "v1", "verdict": "pass",
                                      "row": 22}},
        "game/registered.c": {"status": "partial"},
    }
    got = unit_wall_state_from_annotations(annotations)
    _require(got.get("game/parked.c", {}).get("walled") is True,
             "parked claim did not become wall state")
    _require(got.get("game/walled.c", {}).get("rows") == [12, 14],
             f"wall rows lost: {got.get('game/walled.c')}")
    _require(got.get("game/attempted.c", {}).get("rows") == [21],
             f"failed attempt row lost: {got.get('game/attempted.c')}")
    _require("game/passed.c" not in got and "game/registered.c" not in got,
             f"non-wall annotations leaked: {sorted(got)}")
    return "parsed units.toml claim/wall/attempt state is read once for classification"


FIXTURES = [("lexical-masking", fixture_lexical_masking),
            ("asm-types", fixture_asm_types),
            ("no-double-count", fixture_no_double_count),
            ("wall-row-columns", fixture_wall_row_columns),
            ("wall-row-scoping", fixture_wall_row_scoping),
            ("unit-wall-state", fixture_unit_wall_state)]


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
