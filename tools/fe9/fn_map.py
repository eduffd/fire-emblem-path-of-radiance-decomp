"""Cross-target FE9 function correspondence census from DOL bytes and dtk asm.

The census maps a target DOL's functions (default GFEJ01) onto the base
DOL's functions (default GFEE01). It reads only the two DOLs, their owning
symbols.txt rows, and the dtk split disassembly under build/<v>/asm; every
disassembled instruction is cross-checked against the DOL bytes before any
comparison runs.

The mapping method is order-bounded:
  1. Normalize each instruction token sequence: symbols become <S>, local
     branch labels become their relative displacement, registers and numeric
     constants stay.
  2. Same-section 1:1 normalized-shape pairs are anchors when their VMA order
     is consistent (longest increasing subsequence by US VMA).
  3. Between consecutive anchors, a weighted sequence alignment pairs
     functions by normalized-token similarity at or above --threshold
     (default 0.75). Exact bytes and same-shape pairs dominate; lower-scoring
     pairs are near-shape candidates, not proof.
  4. Direct external call targets are fingerprinted by the callee's base-shape
     hash (or a stable helper-name token) as call-sig evidence.

Usage:
  python3 -m tools.fe9.fn_map [--target GFEJ01] [--base GFEE01]
      [--threshold 0.75] [--tsv PATH] [--json]
  python3 -m tools.fe9.fn_map --fixtures
"""
from __future__ import annotations

import bisect
import difflib
import hashlib
import json
import re
import sys
from collections import defaultdict
from dataclasses import dataclass
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
if __package__ in (None, ""):
    sys.path.insert(0, str(ROOT))

from tools.fe9 import cli, dol  # noqa: E402
from tools.fe9.dol_delta import DolDeltaError, FunctionSymbol, load_functions  # noqa: E402
from tools.fe9.model.parse import ParseError, read_splits  # noqa: E402
from tools.fe9.target import resolve  # noqa: E402

_FN_HDR = re.compile(
    r"^#\s+(\.\w+):0x([0-9A-Fa-f]+)\s+\|\s+0x([0-9A-Fa-f]+)\s+\|"
    r"\s+size:\s+0x([0-9A-Fa-f]+)\s*$")
_FN_OPEN = re.compile(r"^\.fn\s+(\S+?),\s*(\w+)\s*$")
_INS = re.compile(
    r"^/\* ([0-9A-Fa-f]{8}) ([0-9A-Fa-f]{8})\s+"
    r"([0-9A-Fa-f]{2}(?:\s+[0-9A-Fa-f]{2}){3})\s*\*/\s*(.*)$")
_TOKEN = re.compile(
    r"(?P<num>-?(?:0x[0-9A-Fa-f]+|\d+))"
    r"|(?P<label>\.L_[0-9A-Fa-f]+)"
    r"|(?P<sym>[A-Za-z_][A-Za-z0-9_.]*(?:@[A-Za-z0-9]+)?)")
_REG = re.compile(r"^(?:r\d+|f\d+|cr\d+|fr\d+|qr\d+|spr\d+|tbl\d+|ps\d+)$")
_COND = frozenset(("eq", "ne", "gt", "lt", "ge", "le", "so", "ns", "un"))

_TSV_HEADER = (
    "jp_name", "jp_section", "jp_vma", "jp_size", "match_class",
    "confidence", "us_name", "us_section", "us_vma", "us_size", "us_unit",
    "similarity", "call_sig", "evidence")


class FnMapError(Exception):
    """Named input or format failure (exit 1)."""


@dataclass(frozen=True)
class Func:
    target: str
    name: str
    section: str
    vma: int
    size: int
    tokens: tuple[str, ...]
    byte_sha: str
    call_sig: tuple[str, ...]
    uid: tuple[str, str, int]


def _canon_number(token: str) -> str:
    """Canonicalize a decimal/hex number to lowercase signed 0x form."""
    s = token
    neg = s.startswith("-")
    if neg:
        s = s[1:]
    if s.lower().startswith("0x"):
        value = int(s, 16)
    else:
        value = int(s, 10)
    if neg:
        value = -value
    return ("-" if value < 0 else "") + "0x%x" % abs(value)


def normalize_instr(addr: int, text: str) -> str:
    """One canonical instruction token: symbols masked, labels relative."""
    parts = text.split(None, 1)
    if not parts:
        return ""
    mnemonic = parts[0]
    rest = parts[1].strip() if len(parts) > 1 else ""

    def replace(match: re.Match[str]) -> str:
        label = match.group("label")
        if label is not None:
            target = int(label[3:], 16)
            return "L%+x" % (target - addr)
        number = match.group("num")
        if number is not None:
            return _canon_number(number)
        token = match.group("sym")
        base = token.split("@", 1)[0]
        if _REG.match(base) or base in _COND:
            return token
        return "<S>"

    rest = _TOKEN.sub(replace, rest)
    rest = re.sub(r"\s+", " ", rest).strip()
    return mnemonic + (" " + rest if rest else "")


def branch_target(addr: int, word: int) -> int | None:
    """Static branch destination of a PowerPC branch word, if any."""
    opcode = word >> 26
    if opcode == 18:  # I-form b/bl/ba/bla
        absolute = bool(word & 0x2)
        offset = word & 0x03FFFFFC
        if offset & 0x02000000:
            offset -= 0x04000000
        return offset if absolute else addr + offset
    if opcode == 16:  # B-form conditional branch
        absolute = bool(word & 0x2)
        offset = word & 0x0000FFFC
        if offset & 0x00008000:
            offset -= 0x00010000
        return offset if absolute else addr + offset
    return None


def _shape_hash(tokens: tuple[str, ...]) -> str:
    return hashlib.sha256(repr(tokens).encode("utf-8")).hexdigest()[:16]


def _read_dol(version: str, expected_sha: str, path: Path) -> tuple[bytes, dol.Dol]:
    if not path.is_file():
        raise FnMapError(
            f"{version} dump missing at {path}: provision orig/{version}/ "
            f"with a dump whose SHA-1 is {expected_sha}")
    data = path.read_bytes()
    got = hashlib.sha1(data).hexdigest()
    if got != expected_sha:
        raise FnMapError(
            f"{path}: sha1 {got} != expected {expected_sha} for {version}")
    try:
        parsed = dol.Dol.parse(data)
    except ValueError as e:
        raise FnMapError(f"{path}: malformed DOL: {e}") from e
    return data, parsed


def _read_asm(version: str) -> dict[tuple[str, int], tuple[str, int, tuple]]:
    """Parse dtk .s blocks: (section, vma) -> (name, size, instructions)."""
    asm_dir = ROOT / "build" / version / "asm"
    if not asm_dir.is_dir():
        raise FnMapError(
            f"build/{version}/asm is missing: run "
            f"`python3 configure.py -v {version} && "
            f"ninja build/{version}/main.dol` first")
    blocks: dict[tuple[str, int], tuple[str, int, tuple]] = {}
    for path in sorted(asm_dir.rglob("*.s")):
        header = None
        current = None
        with path.open(encoding="utf-8", errors="replace", newline="") as fh:
            lines = fh.read().splitlines()
        for lineno, line in enumerate(lines, start=1):
            m = _FN_HDR.match(line)
            if m:
                header = (m.group(1), int(m.group(3), 16),
                          int(m.group(4), 16))
                continue
            m = _FN_OPEN.match(line)
            if m:
                if header is None:
                    raise FnMapError(
                        f"{path}:{lineno}: .fn without a block header")
                key = (header[0], header[1])
                current = [m.group(1), header, [], key, lineno]
                continue
            if line.startswith(".endfn"):
                if current is None:
                    raise FnMapError(f"{path}:{lineno}: .endfn without .fn")
                name, hdr, instructions, key, open_line = current
                candidate = (name, hdr[2], tuple(instructions))
                if key in blocks:
                    # Stale and regenerated split asm can carry the same
                    # block twice. Identical twins are harmless; a real
                    # disagreement still fails.
                    if blocks[key] != candidate:
                        raise FnMapError(
                            f"{path}:{open_line}: duplicate .fn at "
                            f"{key[0]}:0x{key[1]:X} differs from earlier block")
                else:
                    blocks[key] = candidate
                current = None
                continue
            if current is None:
                continue
            m = _INS.match(line)
            if not m:
                continue
            addr = int(m.group(1), 16)
            raw = bytes.fromhex(m.group(3).replace(" ", ""))
            if len(raw) != 4:
                raise FnMapError(
                    f"{path}:{lineno}: instruction is not four bytes: {raw!r}")
            current[2].append((addr, int.from_bytes(raw, "big"),
                               m.group(4).strip()))
    return blocks


def _dol_offset(parsed: dol.Dol, sym: FunctionSymbol) -> int | None:
    for section in parsed.sections:
        if not section.size:
            continue
        if section.name != sym.section:
            continue
        if section.addr <= sym.vma and sym.vma + sym.size <= section.addr + section.size:
            return section.offset + (sym.vma - section.addr)
    return None


def _ext_operand(text: str, addr: int) -> str:
    """Stable call-target token for a branch whose target is not a function."""
    parts = text.split(None, 1)
    rest = parts[1].strip() if len(parts) > 1 else ""
    tokens = re.findall(
        r"\.L_[0-9A-Fa-f]+|-?0x[0-9A-Fa-f]+|-?\d+"
        r"|[A-Za-z_][A-Za-z0-9_.]*(?:@[A-Za-z0-9]+)?", rest)
    for token in reversed(tokens):
        if token.startswith(".L_"):
            target = int(token[3:], 16)
            return "L%+x" % (target - addr)
        base = token.split("@", 1)[0]
        if _REG.match(base) or base in _COND:
            continue
        if re.match(r"-?(?:0x[0-9A-Fa-f]+|\d+)$", token):
            return _canon_number(token)
        return base
    return "?"


def load_target(version: str) -> tuple[list[Func], dict[str, int]]:
    """Load, validate and normalize one target's function rows."""
    target = resolve(version)
    data, parsed = _read_dol(version, target.dump_sha, ROOT / target.orig_dol)
    try:
        symbols = load_functions(ROOT / target.symbols)
    except DolDeltaError as e:
        raise FnMapError(str(e)) from e
    blocks = _read_asm(version)
    funcs: list[Func] = []
    problems: list[str] = []
    # First pass: shape tokens and DOL byte binding.
    temp: list[dict] = []
    for sym in symbols:
        key = (sym.section, sym.vma)
        block = blocks.get(key)
        if block is None:
            problems.append(
                f"{sym.name} {sym.section}:0x{sym.vma:X} line {sym.line}: "
                f"no .fn block in build/{version}/asm")
            continue
        name, size, instructions = block
        if size != sym.size:
            problems.append(
                f"{sym.name} {sym.section}:0x{sym.vma:X}: asm size 0x{size:X} "
                f"!= symbols size 0x{sym.size:X}")
            continue
        offset = _dol_offset(parsed, sym)
        if offset is None:
            problems.append(
                f"{sym.name} {sym.section}:0x{sym.vma:X}: outside its DOL section")
            continue
        blob = data[offset:offset + sym.size]
        asm_bytes = b"".join(
            word.to_bytes(4, "big") for _, word, _ in instructions)
        if blob != asm_bytes:
            problems.append(
                f"{sym.name} {sym.section}:0x{sym.vma:X}: disassembly bytes "
                "do not equal DOL bytes (stale build/asm?)")
            continue
        tokens = tuple(normalize_instr(addr, text)
                       for addr, _, text in instructions)
        temp.append({
            "target": version, "name": sym.name, "section": sym.section,
            "vma": sym.vma, "size": sym.size, "tokens": tokens,
            "byte_sha": hashlib.sha256(blob).hexdigest(),
            "instructions": instructions,
            "uid": (version, sym.section, sym.vma),
        })
    if problems:
        shown = "\n".join(problems[:8])
        more = (f"\n  ... {len(problems) - 8} more" if len(problems) > 8 else "")
        raise FnMapError(
            f"{version}: {len(problems)} function row(s) failed asm/DOL binding:"
            f"\n{shown}{more}\n  fix: rebuild with "
            f"`python3 configure.py -v {version} && "
            f"ninja build/{version}/main.dol`")
    # Second pass: direct-call signatures from branch destinations.
    by_vma = {item["vma"]: item for item in temp}
    shape_hash = {}
    for item in temp:
        shape_hash[item["uid"]] = _shape_hash(item["tokens"])
    for item in temp:
        signature: list[str] = []
        for addr, word, text in item["instructions"]:
            target_vma = branch_target(addr, word)
            if target_vma is None:
                continue
            if item["vma"] <= target_vma < item["vma"] + item["size"]:
                continue
            callee = by_vma.get(target_vma)
            if callee is not None and callee["uid"] != item["uid"]:
                signature.append("S:" + shape_hash[callee["uid"]])
            else:
                signature.append("X:" + _ext_operand(text, addr))
        funcs.append(Func(
            target=item["target"], name=item["name"],
            section=item["section"], vma=item["vma"], size=item["size"],
            tokens=item["tokens"], byte_sha=item["byte_sha"],
            call_sig=tuple(signature), uid=item["uid"]))
    return funcs, {"rows": len(symbols), "bytes": sum(f.size for f in funcs)}


def _unit_lookup(base_version: str) -> dict[str, tuple[list[int], list[tuple[int, int, str]]]]:
    path = ROOT / "config" / base_version / "splits.txt"
    if not path.is_file():
        raise FnMapError(f"missing base splits file {path}")
    try:
        splits = read_splits(path)
    except ParseError as e:
        raise FnMapError(str(e)) from e
    by_section: dict[str, list[tuple[int, int, str]]] = defaultdict(list)
    for unit, regions in splits.items():
        for region in regions:
            by_section[region.section].append(
                (int(region.start), int(region.end), unit))
    out = {}
    for section, items in by_section.items():
        items.sort()
        out[section] = ([start for start, _, _ in items], items)
    return out


def _unit_for(func: Func, lookup) -> str:
    entry = lookup.get(func.section)
    if entry is None:
        return ""
    starts, items = entry
    idx = bisect.bisect_right(starts, func.vma) - 1
    if idx < 0:
        return ""
    start, end, unit = items[idx]
    if start <= func.vma and func.vma + func.size <= end:
        return unit
    return ""


def _lis_anchors(pairs: list[tuple[Func, Func]]) -> tuple[list[tuple[Func, Func]], list[tuple[Func, Func]]]:
    """Monotone anchor chain via LIS on US VMA; return (anchors, dropped)."""
    ordered = sorted(pairs, key=lambda pair: (pair[0].vma, pair[1].vma))
    if not ordered:
        return [], []
    tails: list[int] = []
    tail_index: list[int] = []
    prev = [-1] * len(ordered)
    for i, (_, base) in enumerate(ordered):
        value = base.vma
        pos = bisect.bisect_right(tails, value)
        if pos == len(tails):
            tails.append(value)
            tail_index.append(i)
        else:
            tails[pos] = value
            tail_index[pos] = i
        prev[i] = tail_index[pos - 1] if pos > 0 else -1
    keep: set[int] = set()
    cur = tail_index[-1]
    while cur != -1:
        keep.add(cur)
        cur = prev[cur]
    anchors = [ordered[i] for i in range(len(ordered)) if i in keep]
    dropped = [ordered[i] for i in range(len(ordered)) if i not in keep]
    return anchors, dropped


def token_similarity(a: tuple[str, ...], b: tuple[str, ...]) -> float:
    return difflib.SequenceMatcher(None, a, b, autojunk=False).ratio()


def align_window(
        a_funcs: list[Func], b_funcs: list[Func],
        threshold: float) -> tuple[list[tuple[Func, Func, float]], set[tuple[str, str, int]]]:
    """Weighted monotone sequence alignment inside an anchor-bounded window."""
    n, m = len(a_funcs), len(b_funcs)
    if n == 0 or m == 0:
        return [], {f.uid for f in a_funcs}
    dp = [[0.0] * (m + 1) for _ in range(n + 1)]
    choice = [[0] * (m + 1) for _ in range(n + 1)]
    for i in range(1, n + 1):
        a = a_funcs[i - 1]
        row_prev = dp[i - 1]
        row = dp[i]
        for j in range(1, m + 1):
            b = b_funcs[j - 1]
            best = row_prev[j]
            pick = 1  # skip a
            if row[j - 1] > best:
                best = row[j - 1]
                pick = 2  # skip b
            if a.section == b.section:
                similarity = token_similarity(a.tokens, b.tokens)
                if similarity >= threshold:
                    candidate = row_prev[j - 1] + similarity
                    if candidate > best + 1e-12:
                        best = candidate
                        pick = 3  # pair
            row[j] = best
            choice[i][j] = pick
    pairs: list[tuple[Func, Func, float]] = []
    matched_a: set[tuple[str, str, int]] = set()
    i, j = n, m
    while i > 0 and j > 0:
        pick = choice[i][j]
        if pick == 3:
            a, b = a_funcs[i - 1], b_funcs[j - 1]
            similarity = token_similarity(a.tokens, b.tokens)
            pairs.append((a, b, similarity))
            matched_a.add(a.uid)
            i -= 1
            j -= 1
        elif pick == 1:
            i -= 1
        else:
            j -= 1
    pairs.reverse()
    return pairs, {f.uid for f in a_funcs} - matched_a


def _call_state(a: Func, b: Func) -> str:
    if a.call_sig == b.call_sig:
        return "match" if a.call_sig else "none"
    return "differ"


def build_census(target_version: str, base_version: str,
                 threshold: float) -> dict:
    """Compare target functions to base functions and return the census."""
    if target_version == base_version:
        raise FnMapError("--target and --base must name two different versions")
    if not (0.0 < threshold <= 1.0):
        raise FnMapError(f"--threshold must be in (0, 1], got {threshold}")
    try:
        target_funcs, target_meta = load_target(target_version)
        base_funcs, base_meta = load_target(base_version)
    except (FnMapError, ValueError) as e:
        raise FnMapError(str(e)) from e
    unit_lookup = _unit_lookup(base_version)

    # Same-section, same-normalized-shape groups.
    groups_a: dict[tuple[str, tuple[str, ...]], list[Func]] = defaultdict(list)
    groups_b: dict[tuple[str, tuple[str, ...]], list[Func]] = defaultdict(list)
    for fn in target_funcs:
        groups_a[(fn.section, fn.tokens)].append(fn)
    for fn in base_funcs:
        groups_b[(fn.section, fn.tokens)].append(fn)
    common = set(groups_a) & set(groups_b)
    unique_pairs = []
    ambiguous_keys = []
    for key in common:
        a_list, b_list = groups_a[key], groups_b[key]
        if len(a_list) == 1 and len(b_list) == 1:
            unique_pairs.append((a_list[0], b_list[0]))
        elif len(a_list) > 1 or len(b_list) > 1:
            ambiguous_keys.append(key)
    anchors, dropped = _lis_anchors(unique_pairs)

    # Base-content SHA baseline (independent of the assignment method).
    base_hashes = {fn.byte_sha for fn in base_funcs}
    exact_content = [fn for fn in target_funcs if fn.byte_sha in base_hashes]

    mapped: dict[tuple[str, str, int], dict] = {}
    for a, b in anchors:
        mapped[a.uid] = {
            "us": b, "basis": "anchor", "similarity": 1.0,
            "cls": "exact" if a.byte_sha == b.byte_sha else "shape",
        }

    anchor_ids_a = {a.uid for a, _ in anchors}
    anchor_ids_b = {b.uid for _, b in anchors}
    jp_rest = sorted((f for f in target_funcs if f.uid not in anchor_ids_a),
                     key=lambda f: f.vma)
    us_rest = sorted((f for f in base_funcs if f.uid not in anchor_ids_b),
                     key=lambda f: f.vma)
    jp_vmas = [f.vma for f in jp_rest]
    us_vmas = [f.vma for f in us_rest]
    anchor_jp = [a.vma for a, _ in anchors]
    anchor_us = [b.vma for _, b in anchors]
    window_count = 0
    aligned_count = 0
    unmatched_ids: set[tuple[str, str, int]] = set()
    for idx in range(len(anchors) + 1):
        lo_j = anchor_jp[idx - 1] if idx > 0 else -1
        hi_j = anchor_jp[idx] if idx < len(anchor_jp) else 1 << 32
        lo_u = anchor_us[idx - 1] if idx > 0 else -1
        hi_u = anchor_us[idx] if idx < len(anchor_us) else 1 << 32
        a_slice = jp_rest[bisect.bisect_right(jp_vmas, lo_j):
                          bisect.bisect_left(jp_vmas, hi_j)]
        b_slice = us_rest[bisect.bisect_right(us_vmas, lo_u):
                          bisect.bisect_left(us_vmas, hi_u)]
        if not a_slice and not b_slice:
            continue
        window_count += 1
        pairs, unmatched = align_window(a_slice, b_slice, threshold)
        aligned_count += len(pairs)
        for a, b, similarity in pairs:
            same_shape = a.tokens == b.tokens
            if a.byte_sha == b.byte_sha:
                cls = "exact"
            elif same_shape:
                cls = "shape"
            else:
                cls = "near"
            mapped[a.uid] = {
                "us": b, "basis": "align", "similarity": similarity,
                "cls": cls,
            }
        unmatched_ids |= unmatched

    # Verify mapped pairs stay monotone by VMA.
    ordered_mapped = sorted(
        ((fn, mapped[fn.uid]["us"]) for fn in target_funcs
         if fn.uid in mapped),
        key=lambda pair: pair[0].vma)
    order_violations = sum(
        1 for (_, us_a), (_, us_b) in zip(ordered_mapped, ordered_mapped[1:])
        if us_a.vma >= us_b.vma)

    rows = []
    for fn in sorted(target_funcs, key=lambda f: (f.vma, f.name)):
        entry = mapped.get(fn.uid)
        if entry is None:
            rows.append({
                "jp_name": fn.name, "jp_section": fn.section,
                "jp_vma": f"0x{fn.vma:X}", "jp_size": f"0x{fn.size:X}",
                "match_class": "unmatched", "confidence": "none",
                "us_name": "", "us_section": "", "us_vma": "", "us_size": "",
                "us_unit": "", "similarity": "", "call_sig": "",
                "evidence": (f"anchor-window alignment: no pair "
                             f">= {threshold:.2f}"),
                "uid": fn.uid,
            })
            continue
        us = entry["us"]
        call_state = _call_state(fn, us)
        cls = entry["cls"]
        similarity = entry["similarity"]
        if cls == "exact":
            confidence = "high"
        elif cls == "shape":
            confidence = "high" if call_state != "differ" else "medium"
        elif cls == "near":
            confidence = "medium" if similarity >= 0.90 else "low"
        else:
            confidence = "low"
        if entry["basis"] == "anchor":
            evidence = "anchor: 1:1 normalized shape, VMA-order consistent"
            if cls == "exact":
                evidence = "anchor: 1:1 shape, VMA-order consistent; exact bytes"
        else:
            evidence = f"align: sim={similarity:.4f}"
        evidence += f"; call_sig={call_state}"
        rows.append({
            "jp_name": fn.name, "jp_section": fn.section,
            "jp_vma": f"0x{fn.vma:X}", "jp_size": f"0x{fn.size:X}",
            "match_class": cls, "confidence": confidence,
            "us_name": us.name, "us_section": us.section,
            "us_vma": f"0x{us.vma:X}", "us_size": f"0x{us.size:X}",
            "us_unit": _unit_for(us, unit_lookup),
            "similarity": f"{similarity:.4f}", "call_sig": call_state,
            "evidence": evidence, "uid": fn.uid,
        })

    summary = {
        "target": target_version, "base": base_version,
        "threshold": threshold,
        "target_rows": target_meta["rows"], "target_bytes": target_meta["bytes"],
        "base_rows": base_meta["rows"], "base_bytes": base_meta["bytes"],
        "exact_content_functions": len(exact_content),
        "exact_content_bytes": sum(f.size for f in exact_content),
        "unique_shape_pairs": len(unique_pairs),
        "ambiguous_shape_groups": len(ambiguous_keys),
        "ambiguous_shape_functions": sum(
            len(groups_a[key]) for key in ambiguous_keys),
        "anchor_pairs": len(anchors),
        "order_conflicts_dropped": len(dropped),
        "windows": window_count,
        "aligned_pairs": aligned_count,
        "mapped_functions": len(mapped),
        "unmatched_functions": len(unmatched_ids),
        "order_violations": order_violations,
        "classes": {}, "class_bytes": {}, "confidence": {},
        "call_sig": {},
    }
    for row in rows:
        cls = row["match_class"]
        summary["classes"][cls] = summary["classes"].get(cls, 0) + 1
        summary["class_bytes"][cls] = summary["class_bytes"].get(cls, 0) + int(row["jp_size"], 16)
        conf = row["confidence"]
        summary["confidence"][conf] = summary["confidence"].get(conf, 0) + 1
        if row["call_sig"]:
            key = f"{cls}/{row['call_sig']}"
            summary["call_sig"][key] = summary["call_sig"].get(key, 0) + 1
    return {"summary": summary, "rows": rows}


def render_summary(report: dict) -> str:
    summary = report["summary"]
    lines = [
        f"fn_map: {summary['target']} ({summary['target_rows']} fns, "
        f"{summary['target_bytes']} B) vs {summary['base']} "
        f"({summary['base_rows']} fns, {summary['base_bytes']} B)",
        f"threshold={summary['threshold']:.2f} "
        f"exact_content={summary['exact_content_functions']} fns "
        f"{summary['exact_content_bytes']} B",
        f"shape_1to1={summary['unique_shape_pairs']} "
        f"ambiguous_groups={summary['ambiguous_shape_groups']} "
        f"ambiguous_fns={summary['ambiguous_shape_functions']}",
        f"anchors={summary['anchor_pairs']} "
        f"order_conflicts_dropped={summary['order_conflicts_dropped']} "
        f"windows={summary['windows']} aligned_pairs={summary['aligned_pairs']}",
        f"mapped={summary['mapped_functions']} "
        f"unmatched={summary['unmatched_functions']} "
        f"order_violations={summary['order_violations']}",
    ]
    for cls in ("exact", "shape", "near", "unmatched"):
        count = summary["classes"].get(cls, 0)
        byte_count = summary["class_bytes"].get(cls, 0)
        lines.append(f"class {cls}: fns={count} bytes={byte_count}")
    for cls, count in sorted(summary["confidence"].items()):
        lines.append(f"confidence {cls}: fns={count}")
    for key, count in sorted(summary["call_sig"].items()):
        lines.append(f"call_sig {key}: fns={count}")
    return "\n".join(lines)


def _write_tsv(path: Path, rows: list[dict]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", encoding="utf-8", newline="") as fh:
        fh.write("\t".join(_TSV_HEADER) + "\n")
        for row in rows:
            fields = [str(row[col]).replace("\t", " ").replace("\n", " ")
                      for col in _TSV_HEADER]
            fh.write("\t".join(fields) + "\n")


def _fixtures() -> int:
    passed = 0
    failed = 0

    def check(name: str, ok: bool, detail: str = "") -> None:
        nonlocal passed, failed
        if ok:
            passed += 1
            print(f"PASS  {name}")
        else:
            failed += 1
            print(f"FAIL  {name}: {detail}")

    jp = normalize_instr(0x800056A0, "lwz r4, lbl_80364B00@sda21(r0)")
    us = normalize_instr(0x800056A0, "lwz r4, lbl_80367100@sda21(r0)")
    check("symbols-masked-equal", jp == us == "lwz r4, <S>(r0)", f"{jp!r} {us!r}")
    changed = normalize_instr(0x800056A0, "lwz r4, 0x18(r0)")
    check("constant-kept", jp != changed, f"{changed!r}")

    label = normalize_instr(0x800056CC, "beq .L_800056D8")
    check("branch-relative-label", label == "beq L+c", label)

    # I-form bl: +0x20 at 0x80000000 -> 0x80000020; conditional +0x14.
    bl = branch_target(0x80000000, 0x48000021)
    beq = branch_target(0x80000000, 0x41820014)
    check("branch-targets", bl == 0x80000020 and beq == 0x80000014,
          f"bl={bl} beq={beq}")

    def fn(target, name, vma, tokens, call=()):
        return Func(target, name, ".text", vma, 8, tuple(tokens), name,
                    tuple(call), (target, ".text", vma))

    # Three shape matches where the middle pair jumps far forward in base VMA;
    # the LIS host fix drops that order conflict.
    a0 = fn("J", "a0", 0x100, ["blr"])
    b0 = fn("U", "b0", 0x200, ["blr"])
    a1 = fn("J", "a1", 0x300, ["blr"])
    b1_far = fn("U", "b1", 0x900, ["blr"])
    a2 = fn("J", "a2", 0x400, ["blr"])
    b2 = fn("U", "b2", 0x400, ["blr"])
    anchors, dropped = _lis_anchors([(a0, b0), (a1, b1_far), (a2, b2)])
    check("lis-drops-order-conflict",
          [p[1].name for p in anchors] == ["b0", "b2"] and
          [p[1].name for p in dropped] == ["b1"],
          f"anchors={[p[1].name for p in anchors]} "
          f"dropped={[p[1].name for p in dropped]}")

    # Window alignment follows order and leaves a genuinely unmatched row out.
    ja = fn("J", "JA", 0x1000, [
        "stwu r1, -0x10(r1)", "lwz r4, <S>(r0)",
        "stb r3, 0x18(r4)", "addi r1, r1, 0x10", "blr"])
    jb = fn("J", "JB", 0x1008, [
        "stwu r1, -0x10(r1)", "lwz r4, <S>(r0)",
        "stb r3, 0x20(r4)", "addi r1, r1, 0x10", "blr"])
    jc = fn("J", "JC", 0x1010, ["li r3, 0x1", "mtctr r3", "bctrl", "blr"])
    ua = fn("U", "UA", 0x2000, [
        "stwu r1, -0x10(r1)", "lwz r4, <S>(r0)",
        "stb r3, 0x1c(r4)", "addi r1, r1, 0x10", "blr"])
    ub = fn("U", "UB", 0x2008, [
        "stwu r1, -0x10(r1)", "lwz r4, <S>(r0)",
        "stb r3, 0x24(r4)", "addi r1, r1, 0x10", "blr"])
    pairs, unmatched = align_window([ja, jb, jc], [ua, ub], 0.75)
    names = [(a.name, b.name) for a, b, _ in pairs]
    check("window-aligns-in-order",
          names == [("JA", "UA"), ("JB", "UB")] and
          unmatched == {jc.uid},
          f"pairs={names} unmatched={unmatched}")

    # A planted mismatch: changing one field offset breaks same-shape proof.
    check("planted-offset-mismatch",
          ja.tokens != ua.tokens and token_similarity(ja.tokens, ua.tokens) < 1.0,
          "changed offset stayed shape-equal")

    print(f"fn-map fixtures: {'GREEN' if failed == 0 else 'RED'} "
          f"({passed}/{passed + failed})")
    return 0 if failed == 0 else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    parser = cli.parser("fn_map", __doc__.splitlines()[0])
    parser.add_argument("--target", default="GFEJ01",
                        help="target version to map (default GFEJ01)")
    parser.add_argument("--base", default="GFEE01",
                        help="base version to map against (default GFEE01)")
    parser.add_argument("--threshold", type=float, default=0.75,
                        help="minimum token similarity for window pairs "
                             "(default 0.75)")
    parser.add_argument("--tsv", type=Path, metavar="PATH",
                        help="write the full per-function TSV")
    parser.add_argument("--json", action="store_true",
                        help="print the summary as JSON instead of text")
    parser.add_argument("--fixtures", action="store_true",
                        help="run synthetic fixture checks and exit")
    args = parser.parse_args(argv)
    if args.fixtures:
        return _fixtures()
    try:
        report = build_census(args.target, args.base, args.threshold)
    except FnMapError as e:
        print(f"fn_map: {e}", file=sys.stderr)
        return 1
    if args.tsv is not None:
        try:
            _write_tsv(args.tsv, report["rows"])
        except OSError as e:
            print(f"fn_map: cannot write {args.tsv}: {e}", file=sys.stderr)
            return 1
    if args.json:
        print(json.dumps(report["summary"], indent=1, sort_keys=True))
    else:
        print(render_summary(report))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
