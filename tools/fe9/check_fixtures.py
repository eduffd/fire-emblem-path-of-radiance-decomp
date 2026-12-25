"""Edit-time validation fixtures (U11): every hand-edited config file fails
configure with a named line, and the live tree stays green.

The cases replay the pass-4 ground findings F21 and the .ctors losses the
header-only carve scan could not see (DECISIONS rows 390/400/405/406):

  units    a status typo (parkd) used to read as auto; a missing evidence
           pointer and a parked entry without a reason are refused
  symbols  a malformed row passed configure and crashed status --unit with
           a traceback; the grammar o2dol and status parse now owns it
  config   config.yml was never read at edit time; the supported grammar
           and the repo facts it must carry (dump sha1, four paths,
           .comment version 11) are checked
  flip     an unknown config.yml key passed configure silently, and the
           shift_jis pin at the configure.py flip site could be flipped or
           deleted with no refusal (wibo cannot load sjiswrap.exe, so a
           shift_jis build dies in the wrapper)
  checkfile config/GFEE01/build.sha1 was hand-writable to any value and
           configure stayed green (issue #85). parse owns the line grammar;
           this refuses a pin no relink can produce (the dump sha, class L
           DECISIONS row 84; forty zeros) and an absent pin
  identity the seal half of the CHECK edge proves only that the linked DOL
           equals the pin, and a pin is hand-writable (issue #85), so the
           edge gained an identity half: the built DOL's loaded image must
           equal orig's through units.toml documented_diffs. This pins the
           compare on synthetic DOL images built with struct.pack (no
           committed binaries; obj and vintage are the non-configure
           precedent), and pins that the identity failure never advises
           re-seal (the DECISIONS row 84 lesson). The live compare runs only
           when both build/GFEE01/main.dol and the dump exist, so a dumpless
           warm workspace cannot false-red the lane (issue #220)
  ctors    carve coverage scanned only .fn headers, so a dropped .ctors
           block escaped it; block bytes must equal the unit's .ctors rows,
           and a non-code section with no row is refused
  obj      build/GFEE01/obj is deletable and nothing re-splits it: the split
           rule keys on config.json, so an obj-only deletion is named with
           the restore recipe instead of surfacing later, unnamed
  stale-auto a symbol rename on a warm tree leaves dtk auto fragments stale;
           configure refreshes only a stale-auto-only failure (deleting the
           named fragments and config.json, rerunning the split rule,
           regenerating, and validating again), while an unrelated configure
           error still fails with its original message and no repair fires
  vintage  a pin both candidates compile identically (the P7 incident) was
           prose-only since pass 2 V6; the refusal is a pure verdict, so
           equal SHA-1s exit 2 named with no toolchain on the lane. The
           candidate grammar is proved the same pure way, and the compiler
           gate names an absent build/compilers instead of crashing (0259ff91)
  docgen   COORDINATION.md's header facts render from status through a
           docgen slot: a synthetic header carrying the wrong predicate
           share, parked count, or latest wave fails validate naming the
           stale slot; a stale report skips with the build-graph fix and is
           never rewritten from cached data; a missing report skips with a
           reason; a no-.git tree derives the header without crashing; a
           duplicated claim key is named with both line numbers, and the
           live tree validates with one row per claim key
  ci-lanes hosted CI drift guard (issue #197): synthetic bad workflows
           fail naming the defect and fix (dumpless off ubuntu-latest,
           wrong run command, unpinned/arm64 ninja or ruff, model.fixtures
           injected into the hosted lane, verify off self-hosted or missing
           model.fixtures, verdict-audit self-hosted); a synthetic inventory
           leak is refused as report-dependent; missing docs command names
           doc and command; the live split and hosted inventory are clean

Each case asserts the live tree is clean too, so a stricter check cannot
be shipped while the real config fails it.

Usage: python3 -m tools.fe9.check_fixtures [name ...]
"""
from bisect import bisect_right
import importlib.util
import json
import os
import re
import shutil
import sys
import tempfile
import time
from pathlib import Path
from types import SimpleNamespace

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import check, cli, status, target
from tools.fe9.model.parse import (
    ConfigError,
    load_annotations,
    parse_config_yml_text,
    parse_splits_text,
    read_splits,
)

REPO = Path(__file__).resolve().parents[2]
SPLITS = "config/GFEE01/splits.txt"
SYMBOLS = "config/GFEE01/symbols.txt"
_CONVERSION_RE = re.compile(
    r"whole-unit|asm->c|asm-to-c|c transcription|"
    r"\btranscrib(?:ed|ing|es|e)\b|\btranscriptions?\b|"
    r"(?<![\w-])conversions?\b", re.IGNORECASE)
_LEGAL_MARKERS = ("copyright", "license", "all rights")


def conversion_header_errors(root: Path) -> list[str]:
    src = root / "src"
    if not src.is_dir():
        return []
    out = []
    for p in sorted(src.rglob("*")):
        if p.suffix not in (".c", ".s", ".h", ".cpp"):
            continue
        data = p.read_bytes()
        i = 0
        while True:
            lead = i + len(data[i:]) - len(data[i:].lstrip(b" \t\r\n"))
            if not data[lead:].startswith(b"/*"):
                break
            end = data.find(b"*/", lead)
            if end < 0:
                break
            block = data[lead:end + 2]
            head = block.decode("utf-8", errors="replace")
            i = end + 2
            low = head.lower()
            if any(k in low for k in _LEGAL_MARKERS):
                continue
            if not _CONVERSION_RE.search(head):
                continue
            line = data[:lead].count(b"\n") + 1
            rel = p.relative_to(root).as_posix()
            out.append(
                f"{rel}:{line} carries a hand-written conversion header "
                f"({len(block)}B)\n"
                f"    fix: delete the header comment; the DOL bytes and "
                f"tools/fe9/census.py own census facts, and DECISIONS.tsv owns "
                f"provenance (the header's counts and row cites rotted in "
                f"commits cf9a6119, 94a720f6, 15c8814a, 5232fbd9, d3085771, "
                f"08b46030, c98d390f)")
    return out
CONFIG = "config/GFEE01/config.yml"
UNITS = "config/GFEE01/units.toml"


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
                     f"{exc.__name__} message lacks {needle!r}: {text}")
        return text
    raise AssertionError(f"{exc.__name__} not raised")


def _root(tmp: Path, splits: str | None = None, symbols: str | None = None,
          config: str | None = None, units: str | None = None,
          frag: tuple[str, str] | None = None) -> Path:
    cfg = tmp / "config/GFEE01"
    cfg.mkdir(parents=True, exist_ok=True)
    for rel, text in ((SPLITS, splits), (SYMBOLS, symbols),
                      (CONFIG, config), (UNITS, units)):
        if text is not None:
            (tmp / rel).write_text(text, encoding="utf-8", newline="")
    if frag is not None:
        src, body = frag
        path = tmp / "src" / src
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(body, encoding="utf-8", newline="")
    return tmp


def _cfg(**over) -> str:
    rows = {"object_base": "orig/GFEE01", "object": "sys/main.dol",
            "hash": target.DEFAULT.dump_sha,
            "symbols": SYMBOLS, "splits": SPLITS,
            "mw_comment_version": "11"}
    rows.update(over)
    return "".join(f"{k}: {v}\n" for k, v in rows.items())


def check_units():
    good = ('["game/probe.c"]\nstatus = "parked"\nreason = "a wall"\n'
            'evidence = "DECISIONS row 465"\n')
    with tempfile.TemporaryDirectory() as d:
        root = _root(Path(d), units=good)
        _require("game/probe.c" in load_annotations(root),
                 "a valid parked entry did not load")
        bad = good.replace('"parked"', '"parkd"')
        _root(root, units=bad)
        _raises(ConfigError, lambda: load_annotations(root),
                ["status 'parkd' is not one of"])
        _root(root, units=good.replace('evidence = "DECISIONS row 465"\n', ""))
        _raises(ConfigError, lambda: load_annotations(root),
                ["evidence is mandatory"])
        _root(root, units=good.replace('reason = "a wall"\n', ""))
        _raises(ConfigError, lambda: load_annotations(root),
                ["parked entry needs a reason"])
        _root(root, units="[game/probe.c\n")
        _raises(ConfigError, lambda: load_annotations(root),
                ["not valid TOML"])
    live = load_annotations(REPO)
    _require(isinstance(live, dict), "the live units.toml did not load")
    return ("parkd, missing evidence, parked without reason, and malformed "
            f"TOML refused by name; the live units.toml loads {len(live)} "
            "entries")


def check_symbols():
    with tempfile.TemporaryDirectory() as d:
        root = _root(Path(d), symbols="THIS IS NOT A SYMBOLS ROW\n")
        errors = check.symbols_grammar_check(root)
        _require(len(errors) == 1 and "line 1" in errors[0],
                 f"a malformed symbols row was not named: {errors}")
        _root(root, symbols="fn_80001000 = .text:0x80001000; "
                            "// type:function size:0x4\n")
        _require(not check.symbols_grammar_check(root),
                 "a valid symbols row was refused")
    _require(not check.symbols_grammar_check(REPO),
             "the live symbols.txt fails its own grammar")
    return ("a malformed row is named by line at edit time; the live "
            "symbols.txt parses")


def check_config():
    live = (REPO / CONFIG).open(encoding="utf-8", newline="").read()
    with tempfile.TemporaryDirectory() as d:
        root = _root(Path(d), config=_cfg(hash="0" * 40))
        errors = check.config_yml_check(root)
        _require(any("hash" in e and "dump sha1" in e for e in errors),
                 f"a wrong dump sha1 was accepted: {errors}")
        _root(root, config=_cfg(mw_comment_version="10"))
        errors = check.config_yml_check(root)
        _require(any("mw_comment_version" in e for e in errors),
                 f"a wrong .comment version was accepted: {errors}")
        _root(root, config=_cfg(splits="config/GFEE01/other.txt"))
        errors = check.config_yml_check(root)
        _require(any("splits" in e for e in errors),
                 f"a wrong splits path was accepted: {errors}")
        _root(root, config=_cfg(shift_jis="True"))
        errors = check.config_yml_check(root)
        _require(any("unknown key 'shift_jis'" in e and "force_active" in e
                     for e in errors),
                 f"an unknown config key was accepted: {errors}")
        _root(root, config=_cfg(linker_version="GC/1.3.2"))
        _require(not check.config_yml_check(root),
                 "the sanctioned linker_version exception was refused")
    for bad, needle in (
            ("\tobject_base: orig/GFEE01\n", "tab indentation"),
            ("object_base: a\nobject_base: b\n", "duplicate key"),
            ("  - orphan\n", "no open list"),
            ("not a row\n", "not a 'key: value' row")):
        _raises(ConfigError, lambda bad=bad: parse_config_yml_text(bad),
                [needle])
    _require(not check.config_yml_check(REPO),
             f"the live config.yml fails its own check: "
             f"{check.config_yml_check(REPO)}")
    _require("force_active" in parse_config_yml_text(live),
             "the live config.yml list key did not parse")
    return ("tab indent, duplicate key, orphan item, and a junk row refused "
            "by name; wrong sha1/version/path refused; the live config.yml "
            "is clean")


def check_checkfile():
    """The pin line joins the edit-time set. The ten grammar shapes are
    pinned in model-fixtures (parse owns them); this case owns the
    attestation half: a pin equal to a sha no relink can produce is refused
    at configure, and the file is never optional. Grammar plus a perfect
    value is deliberately not attestation: a hand-typed correct sha passes
    here by design (the provenance legs close at the seal and the commit
    hook), and this check reads no DOL bytes to pretend otherwise."""
    from tools.fe9.model.parse import CHECKFILE_PATH, CHECKFILE_TARGET

    dump_sha = target.DEFAULT.dump_sha
    with tempfile.TemporaryDirectory() as d:
        root = _root(Path(d), config=_cfg())
        pin = root / CHECKFILE_PATH
        errors = check.build_sha1_check(root)
        _require(any(CHECKFILE_PATH in e and "missing" in e for e in errors),
                 f"an absent pin was accepted: {errors}")
        pin.write_text("junk not a line\n", encoding="utf-8", newline="")
        errors = check.build_sha1_check(root)
        _require(any("not '<sha1>  <path>'" in e for e in errors),
                 f"a malformed pin was accepted: {errors}")
        pin.write_text(f"{dump_sha}  {CHECKFILE_TARGET}\n", encoding="utf-8", newline="")
        errors = check.build_sha1_check(root)
        _require(any(dump_sha in e and "row 84" in e for e in errors),
                 f"the unreachable orig-dump pin was accepted: {errors}")
        pin.write_text(f"{'0' * 40}  {CHECKFILE_TARGET}\n", encoding="utf-8", newline="")
        errors = check.build_sha1_check(root)
        _require(any("40 zeros" in e for e in errors),
                 f"a zero pin was accepted: {errors}")
        pin.write_text(f"{'1' * 40}  {CHECKFILE_TARGET}\n", encoding="utf-8", newline="")
        _require(not check.build_sha1_check(root),
                 f"a perfect pin on a root with no build dir was refused: "
                 f"{check.build_sha1_check(root)}")
        old = os.environ.get(check.RELINK_BOOTSTRAP_ENV)
        try:
            pin.unlink()
            os.environ[check.RELINK_BOOTSTRAP_ENV] = "GFEE01"
            _require(not check.build_sha1_check(root),
                     "the relink bootstrap signal refused the absent pin")
            os.environ[check.RELINK_BOOTSTRAP_ENV] = "GFEP01"
            errors = check.build_sha1_check(root)
            _require(any("missing" in e for e in errors),
                     f"another target's bootstrap signal allowed the absent "
                     f"pin: {errors}")
            os.environ[check.RELINK_BOOTSTRAP_ENV] = "GFEE01"
            for text, needle in (
                    ("junk not a line\n", "not '<sha1>  <path>'"),
                    (f"{'0' * 40}  {CHECKFILE_TARGET}\n", "40 zeros"),
                    (f"{dump_sha}  {CHECKFILE_TARGET}\n", "row 84")):
                pin.write_text(text, encoding="utf-8", newline="")
                errors = check.build_sha1_check(root)
                _require(any(needle in e for e in errors),
                         f"the bootstrap signal allowed an invalid pin "
                         f"({needle!r}): {errors}")
        finally:
            if old is None:
                os.environ.pop(check.RELINK_BOOTSTRAP_ENV, None)
            else:
                os.environ[check.RELINK_BOOTSTRAP_ENV] = old
    live = check.build_sha1_check(REPO)
    _require(not live, f"the live pin fails its own check: {live}")
    return ("absent, malformed, dump-sha (class L, row 84), and 40-zero "
            "pins refused at edit time; a perfect never-built sha passes on "
            "a synthetic root with no build dir, so the check reads no DOL "
            "bytes; the relink bootstrap signal waives only the matching "
            "target's absent pin and refuses invalid pins under that signal; "
            "the live pin is clean")


def _synth_dol(payload: bytes) -> bytes:
    """A minimal one-section DOL image: 57 big-endian u32 header words
    (dol.py's layout: 18 offsets, 18 addrs, 18 sizes, bss addr/size,
    entry), then the payload as text0's bytes."""
    import struct

    from tools.fe9 import dol
    hdr = [0] * 57
    hdr[0] = dol.HEADER_SIZE   # text0 file offset
    hdr[18] = 0x80003100       # text0 VMA
    hdr[36] = len(payload)     # text0 size
    hdr[56] = 0x80003100       # entry
    return struct.pack(">57I", *hdr) + payload


def check_identity():
    """The identity half (issue #85): a hand-written pin kept bare ninja
    green against a DOL that no longer matched orig, because the seal half
    self-attests. The compare itself is dol.identical_through_image;
    check_gate.identity turns it into named failures plus one fix line."""
    from tools.fe9 import check_gate, dol

    payload = bytes(range(64))
    base = _synth_dol(payload)
    hole = dol.HEADER_SIZE + 3          # file offset of payload byte 3
    moved = bytearray(base)
    moved[hole] ^= 0xFF
    tail = base + b"\0" * 4096          # orig's data outside the loaded image

    _require(dol.identical_through_image(base, base),
             "an image was not identical to itself")
    _require(dol.identical_through_image(base, bytes(tail)),
             "orig trailing data outside the loaded image was counted")
    _require(not dol.identical_through_image(base, bytes(moved)),
             "a one-byte image diff read identical")
    _require(dol.identical_through_image(base, bytes(moved),
                                         frozenset({hole})),
             "an ignored offset did not suppress the diff")
    for ignore in (frozenset(), frozenset({hole}), frozenset({0, hole})):
        _require(bool(dol.identical_through_image(base, bytes(moved),
                                                  ignore))
                 == (not dol.overlap_diff(base, bytes(moved), ignore)),
                 f"identical_through_image and overlap_diff disagree for "
                 f"ignore {sorted(ignore)}")

    with tempfile.TemporaryDirectory() as d:
        root = _root(Path(d))
        (root / "build/GFEE01").mkdir(parents=True)
        (root / "orig/GFEE01/sys").mkdir(parents=True)
        (root / "build/GFEE01/main.dol").write_bytes(base)
        (root / "orig/GFEE01/sys/main.dol").write_bytes(bytes(tail))
        fails = check_gate.identity(root)
        _require(not fails, f"a matching image pair failed: {fails}")

        (root / "build/GFEE01/main.dol").write_bytes(bytes(moved))
        fails = check_gate.identity(root)
        _require(fails and "differs from orig/GFEE01/sys/main.dol at 1 byte"
                 in fails[0], f"a one-byte image diff passed: {fails}")
        joined = "\n".join(fails) + "\n" + check_gate.IDENTITY_FIX
        _require("re-seal" not in joined.lower(),
                 f"the identity half advised re-seal (row 84): {joined}")
        _require("worktree provision --dol" in check_gate.IDENTITY_FIX,
                 f"the identity fix lacks the dump recovery: "
                 f"{check_gate.IDENTITY_FIX}")

        # the same diff, now documented in units.toml, must pass
        _root(root, units='["game/probe.c"]\n'
                          f'documented_diffs = ["0x{hole:x}"]\n'
                          'diff_note = "a planted delta"\n'
                          'evidence = "DECISIONS row 465"\n')
        fails = check_gate.identity(root)
        _require(not fails, f"a documented diff failed the identity half: "
                            f"{fails}")

        (root / "orig/GFEE01/sys/main.dol").unlink()
        fails = check_gate.identity(root)
        _require(fails and "sys/main.dol" in fails[0],
                 f"a missing orig DOL passed the identity half: {fails}")

    # the built DOL missing is the seal half's MISSING message, not a
    # second refusal: identity reads no pin and adds nothing
    with tempfile.TemporaryDirectory() as d:
        root = _root(Path(d))
        (root / "orig/GFEE01/sys").mkdir(parents=True)
        (root / "orig/GFEE01/sys/main.dol").write_bytes(base)
        _require(not check_gate.identity(root),
                 f"a never-built root got a second refusal: "
                 f"{check_gate.identity(root)}")

    from tools.fe9.worktree import DUMP
    if (REPO / "build/GFEE01/main.dol").exists() and (REPO / DUMP).exists():
        live = check_gate.identity(REPO)
        _require(not live, f"the live image compare is not green: {live}")
        live_note = "the live tree is green"
    else:
        live_note = "the live compare is skipped without both build and dump"
    return ("self/tail/ignore compares hold and agree with overlap_diff; "
            "one byte apart refuses named, with no re-seal advice and "
            "provision as the recovery; a units.toml documented diff "
            f"passes; a missing orig refuses; {live_note}")


def _mutated_configure(tmp: Path, old: str, new: str):
    """configure.py with one exact edit, loaded from tmp under its own name
    so the live module stays cached and untouched."""
    src = (REPO / "configure.py").open(encoding="utf-8", newline="").read()
    _require(old in src, f"configure.py no longer contains {old!r}")
    path = tmp / "configure_mutated.py"
    path.write_text(src.replace(old, new, 1), encoding="utf-8", newline="")
    if str(REPO) not in sys.path:
        sys.path.insert(0, str(REPO))
    spec = importlib.util.spec_from_file_location("configure_mutated", path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


def check_flip():
    pin = "    config.shift_jis = False"
    with tempfile.TemporaryDirectory() as d:
        mod = _mutated_configure(Path(d), pin, "    config.shift_jis = True")
        _raises(AssertionError,
                lambda: mod.build_config(mod.parser.parse_args([])),
                ["shift_jis is not False", "wibo", "sjiswrap"])
        mod = _mutated_configure(Path(d), pin, "")
        _raises(AssertionError,
                lambda: mod.build_config(mod.parser.parse_args([])),
                ["shift_jis is not False", "wibo", "sjiswrap"])
    _live_config()
    return ("a shift_jis flip and a deleted pin both die named at the "
            "configure.py flip site (wibo cannot load sjiswrap.exe); the "
            "live configure builds")


def check_delta_bounds():
    """Issue #87: an inflated documented_diffs is refused at edit time."""
    per, total = (check.MAX_DOCUMENTED_DIFFS_PER_UNIT,
                  check.MAX_DOCUMENTED_DIFFS_TOTAL)
    big = {"game/probe.c": [0x100 * (i + 1) for i in range(per + 1)]}
    errors = check.documented_delta_bound_errors(big)
    _require(len(errors) == 1 and f"the per-unit bound is {per}" in errors[0],
             f"a per-unit over-bound was not named: {errors}")
    errors = check.documented_delta_bound_errors(
        {"game/a.c": [1] * (total // 2), "game/b.c": [2] * (total // 2)})
    _require(not errors, "spreading deltas across units dodged the "
                        "per-unit bound")
    errors = check.documented_delta_bound_errors(
        {f"game/{chr(ord('a') + i)}.c": [i] for i in range(total + 1)})
    _require(len(errors) == 1 and f"the global bound is {total}" in errors[0],
             f"a global over-bound was not named: {errors}")
    _require(not check.documented_delta_bound_errors(
                 {"game/probe.c": [1] * per}),
             "a delta at the bound was refused")
    live = {name: entry["documented_diffs"]
            for name, entry in load_annotations(REPO).items()
            if entry.get("documented_diffs")}
    _require(not live,
             "the live units.toml carries documented_diffs ("
             + ", ".join(sorted(live))
             + "): the byte-identity contract accepts zero documented byte "
             "deltas; land the real match or remove the entry")
    _require(not check.documented_delta_bound_errors(live),
             "the live units.toml fails its own delta bounds")
    return (f"per-unit {per} and global {total} bounds refuse an inflated "
            "documented_diffs by name; spreading across units is named; "
            "the live units.toml carries none")


def _frag(ctors: str, extra: str = "") -> str:
    return ("# .text:0x0 | 0x80001000 | size: 0x10\n"
            ".fn fn_80001000, global\n"
            "\tblr\n"
            ".endfn fn_80001000\n" + extra + ctors)


def _fake_config(src: str):
    obj = SimpleNamespace(name=src, options={"source": src})
    return SimpleNamespace(libs=[{"objects": [obj]}])


def check_ctors():
    src = "game/probe.s"
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        splits_text = (f"{src}:\n"
                       "\t.text       start:0x80001000 end:0x80001010\n"
                       "\t.ctors      start:0x80200000 end:0x80200004\n")
        block = ('\n.section .ctors, "a"\n.balign 4\n\t.4byte fn_80001000\n')
        root = _root(root, splits=splits_text,
                     frag=(src, _frag(block)))
        splits = parse_splits_text(splits_text, SPLITS)
        errors, summary = check.carve_coverage_check(
            root, splits, _fake_config(src))
        _require(not errors, f"a matching .ctors row was refused: {errors}")
        _require("1 .ctors entries" in summary, summary)

        wide = splits_text.replace("end:0x80200004", "end:0x80200028")
        splits = parse_splits_text(wide, SPLITS)
        errors, _ = check.carve_coverage_check(
            root, splits, _fake_config(src))
        _require(len(errors) == 1 and "40B" in errors[0],
                 f"a 4B block against a 40B row was not flagged: {errors}")

        dropped = splits_text.replace(
            "\t.ctors      start:0x80200000 end:0x80200004\n", "")
        splits = parse_splits_text(dropped, SPLITS)
        errors, _ = check.carve_coverage_check(
            root, splits, _fake_config(src))
        _require(any(".ctors blocks hold 4B" in e and "0B" in e
                     for e in errors),
                 f"a dropped .ctors row was not flagged: {errors}")

        sdata = _frag(block, '\n.section .sdata, "a"\n\t.4byte 1\n')
        root = _root(Path(d), splits=splits_text, frag=(src, sdata))
        errors, _ = check.carve_coverage_check(
            root, parse_splits_text(splits_text, SPLITS),
            _fake_config(src))
        _require(any(".sdata" in e and "no split row" in e for e in errors),
                 f"an unclaimed .sdata block was not flagged: {errors}")

    live_splits = (REPO / SPLITS).open(encoding="utf-8", newline="").read()
    splits = parse_splits_text(live_splits, SPLITS)
    errors, summary = check.carve_coverage_check(
        REPO, splits, _live_config())
    _require(not errors, f"the live tree has carve coverage errors: {errors}")
    return f"{summary}; block/row mismatch, dropped row, and unclaimed section flagged"


def _live_config():
    import configure

    return configure.build_config(configure.parser.parse_args([]))


def check_resolve():
    pat = re.compile(
        r"^(\S+) = \.(\w+):0x([0-9A-Fa-f]+);.*?size:0x([0-9A-Fa-f]+)")
    by_name: dict[str, list[tuple[int, int]]] = {}
    for i, line in enumerate(
            (REPO / SYMBOLS).open(encoding="utf-8", newline="")
            .read().splitlines(), 1):
        m = pat.match(line)
        if m:
            by_name.setdefault(m.group(1), []).append(
                (int(m.group(3), 16), i))
    splits = read_splits(REPO / SPLITS)

    # Live tiling makes positive-width claim intervals disjoint.
    intervals = sorted(
        (int(r.start), int(r.end), name)
        for name, regions in splits.items() for r in regions
        if int(r.start) < int(r.end))
    starts = [start for start, _, _ in intervals]

    def owner(vma: int) -> str:
        index = bisect_right(starts, vma) - 1
        if index >= 0 and vma < intervals[index][1]:
            return intervals[index][2]
        return "(no unit claim)"

    dups = {name: rows for name, rows in by_name.items() if len(rows) > 1}
    tested_dup = None
    if dups:
        name, rows = sorted(dups.items())[0]
        try:
            status.unit_payload(REPO, name)
        except status.AmbiguousSymbol as e:
            text = str(e)
            _require(f"defined on {len(rows)} symbols.txt rows" in text,
                     f"ambiguity row count is not derived: {text}")
            _require(text.count("config/GFEE01/symbols.txt:") == len(rows),
                     f"ambiguity did not list all {len(rows)} rows: {text}")
            for vma, line in rows:
                _require(f"config/GFEE01/symbols.txt:{line}" in text,
                         f"ambiguity lost row {line}: {text}")
                where = owner(vma)
                if where != "(no unit claim)":
                    _require(where in text,
                             f"ambiguity lost candidate unit {where}: {text}")
            tested_dup = name
        else:
            raise AssertionError(
                f"duplicated symbol {name} resolved silently")

    unique = [(name, rows[0]) for name, rows in sorted(by_name.items())
              if len(rows) == 1 and owner(rows[0][0]) != "(no unit claim)"]
    _require(unique, "no unique symbol maps into a split claim")
    name, (vma, _line) = unique[0]
    p = status.unit_payload(REPO, name)
    want_unit = owner(vma)
    _require(p is not None and p["unit"] == want_unit
             and p["resolved_via"].startswith(f"symbol {name}"),
             f"unique symbol {name} resolved to "
             f"{None if p is None else (p['unit'], p['resolved_via'])}, "
             f"want {want_unit}")
    summary = f"{len(unique)} unique symbol(s) resolve through their VMA"
    if tested_dup:
        summary += (f"; duplicate {tested_dup} lists "
                    f"{len(dups[tested_dup])} rows")
    return summary


def check_obj():
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        build = root / "build/GFEE01"
        (build / "obj").mkdir(parents=True)
        (build / "config.json").write_text(json.dumps(
            {"units": [{"object": f"build/GFEE01/obj/unit{i}.o"}
                       for i in range(3)]}), encoding="utf-8", newline="")
        (build / "obj" / "unit0.o").write_bytes(b"\0")
        err = check.obj_reference_error(root)
        _require(err is not None and "does NOT re-split" in err
                 and "keys on config.json" in err
                 and "rm build/GFEE01/config.json && ninja "
                     "build/GFEE01/config.json" in err,
                 f"an obj-only deletion was not named with the restore "
                 f"recipe: {err}")
        for i in (1, 2):
            (build / "obj" / f"unit{i}.o").write_bytes(b"\0")
        _require(check.obj_reference_error(root) is None,
                 "a complete obj tree was refused")
        (build / "config.json").unlink()
        _require(check.obj_reference_error(root) is None,
                 "a fresh tree without config.json was refused")
    live = check.obj_reference_error(REPO)
    _require(live is None, f"the live obj tree fails its own preflight: {live}")
    return ("obj-only deletion named with the split-rule shape and the "
            "restore recipe; a complete obj tree and a config.json-less "
            "tree pass; the live obj tree is complete")


def _stale_root(tmp: Path, pin: str | None = None):
    root = _root(tmp, splits="",
                 symbols="UnitTable = .bss:0x802B14E4; "
                         "// type:object size:0x10\n",
                 config=_cfg())
    (root / "config/GFEE01/build.sha1").write_text(
        f"{pin or '1' * 40}  build/GFEE01/main.dol\n",
        encoding="utf-8", newline="")
    asm = root / "build/GFEE01/asm"
    asm.mkdir(parents=True)
    stale = asm / "auto_08_802A51C0_bss.s"
    stale.write_text('.section .bss, "a"\n\t.4byte lbl_802B14E4\n',
                     encoding="utf-8", newline="")
    sibling = asm / "auto_09_802B1520_bss.s"
    sibling.write_text('.section .bss, "a"\n\t.4byte UnitTable\n',
                       encoding="utf-8", newline="")
    config_json = root / "build/GFEE01/config.json"
    config_json.write_text(json.dumps({"units": [
        {"name": "auto_08_802A51C0_bss", "autogenerated": True,
         "code_size": 0, "data_size": 4},
        {"name": "auto_09_802B1520_bss", "autogenerated": True,
         "code_size": 0, "data_size": 4}]}),
        encoding="utf-8", newline="")
    return root, stale, sibling, config_json


def check_stale_auto():
    config = SimpleNamespace(libs=[], version="GFEE01", ninja_path=None)
    calls, regen, before_split = [], [], []

    def fake_sh(cmd, cwd=None, env=None):
        calls.append((list(cmd), cwd, env))
        build = Path(cwd) / "build/GFEE01"
        before_split.append((
            (build / "asm/auto_08_802A51C0_bss.s").exists(),
            (build / "config.json").exists(),
            (build / "asm/auto_09_802B1520_bss.s").exists()))
        (build / "asm/auto_08_802A51C0_bss.s").write_text(
            '.section .bss, "a"\n\t.4byte UnitTable\n',
            encoding="utf-8", newline="")
        (build / "config.json").write_text(
            json.dumps({"units": [], "refreshed": True}),
            encoding="utf-8", newline="")
        return 0, ""

    def regenerate():
        regen.append(True)

    old_guard = os.environ.pop(check.STALE_REPAIR_GUARD_ENV, None)
    real_sh = check.proc.sh
    try:
        check.proc.sh = fake_sh
        with tempfile.TemporaryDirectory() as d:
            root, stale, sibling, config_json = _stale_root(Path(d))
            sibling_before = sibling.open(
                encoding="utf-8", newline="").read()
            check.validate_or_refresh(config, root, regenerate)
            _require(len(calls) == 1, f"split runner calls: {calls}")
            _require(before_split == [(False, False, True)],
                     f"split ran with stale/cache present or sibling gone: "
                     f"{before_split}")
            argv, cwd, env = calls[0]
            _require(argv == ["ninja", "build/GFEE01/config.json"],
                     f"refresh argv was {argv}")
            _require(cwd == root, f"refresh cwd was {cwd}")
            _require(env.get(check.STALE_REPAIR_GUARD_ENV) == "GFEE01",
                     f"refresh guard env was "
                     f"{env.get(check.STALE_REPAIR_GUARD_ENV)!r}")
            _require(len(regen) == 1, f"regenerate calls: {len(regen)}")
            fresh = stale.open(encoding="utf-8", newline="").read()
            _require("UnitTable" in fresh and "lbl_802B14E4" not in fresh,
                     f"stale fragment was not refreshed: {fresh!r}")
            _require(sibling.open(encoding="utf-8", newline="").read()
                     == sibling_before, "non-stale sibling fragment changed")
            _require(json.loads(config_json.open(
                encoding="utf-8", newline="").read()) == {
                    "units": [], "refreshed": True},
                "config.json was not recreated by the split runner")

        with tempfile.TemporaryDirectory() as d:
            root, stale, _, config_json = _stale_root(
                Path(d), pin="0" * 40)
            stale_before = stale.open(
                encoding="utf-8", newline="").read()
            cfg_before = config_json.open(
                encoding="utf-8", newline="").read()
            calls.clear()
            regen.clear()
            _raises(SystemExit,
                    lambda: check.validate_or_refresh(
                        config, root, regenerate),
                    ["40 zeros", "stale auto fragment(s)",
                     "auto_08_802A51C0_bss.s"])
            _require(not calls and not regen,
                     "a non-stale configure error triggered repair")
            _require(stale.open(encoding="utf-8", newline="").read()
                     == stale_before, "stale fragment was deleted or edited")
            _require(config_json.open(encoding="utf-8", newline="").read()
                     == cfg_before, "config.json was deleted or edited")

        with tempfile.TemporaryDirectory() as d:
            root, _, _, _ = _stale_root(Path(d))
            calls.clear()
            regen.clear()
            os.environ[check.STALE_REPAIR_GUARD_ENV] = "GFEE01"
            _raises(SystemExit,
                    lambda: check.validate_or_refresh(
                        config, root, regenerate),
                    ["configure validation failed",
                     "stale auto fragment(s)",
                     "auto_08_802A51C0_bss.s"])
            _require(not calls and not regen,
                     "the recursion guard still ran the split repair")
    finally:
        check.proc.sh = real_sh
        if old_guard is None:
            os.environ.pop(check.STALE_REPAIR_GUARD_ENV, None)
        else:
            os.environ[check.STALE_REPAIR_GUARD_ENV] = old_guard
    return ("a stale-auto-only warm root refreshes the named fragment and "
            "config.json through ninja, leaves the sibling untouched, and "
            "regenerates once; a 40-zero pin keeps the combined original "
            "error with no repair; the guard env stops recursion")


def check_vintage():
    import tomllib

    from tools.fe9 import vintage

    raw = tomllib.loads((REPO / UNITS).open(encoding="utf-8", newline="").read())
    g = raw.get("vintage", {}).get("canary")
    _require(g is not None, "units.toml lost [vintage.canary]")
    for field in ("source", "mw_version", "expected_sha1"):
        _require(field in g, f"[vintage.canary] lost {field}")
    _require((REPO / g["source"]).exists(), "the canary probe source is gone")
    g2, lib, _ = vintage._canary_lib(REPO)
    _require(lib["mw_version"] == g2["mw_version"],
             f"the pin ({g2['mw_version']}) and the game lib "
             f"({lib['mw_version']}) disagree")
    # The P7 refusal is pure verdict logic, so the lane proves it with no
    # toolchain (CI is dumpless; wibo is x86-only): two equal object SHA-1s
    # mean the pin separates nothing and must not be dispatched on.
    code, msg = vintage._discriminate_verdict("a" * 40, "a" * 40,
                                              "GC/2.5 + game flags",
                                              "GC/2.6 + game flags")
    _require(code == 2, f"equal object SHA-1s did not refuse: exit {code}")
    for needle in ("a" * 40, "GC/2.5", "GC/2.6", "must not be dispatched on"):
        _require(needle in msg, f"the refusal lacks {needle!r}: {msg}")
    code, msg = vintage._discriminate_verdict("a" * 40, "b" * 40,
                                              "GC/2.7 + game flags",
                                              "GC/2.5 + game flags")
    _require(code == 0 and "DISCRIMINATES" in msg,
             f"differing object SHA-1s were not dispatchable: {code} {msg}")
    import configure

    config = configure.build_config(configure.parser.parse_args([]))
    # The candidate grammar is pure (no compiler, no filesystem), so the lane
    # proves it unconditionally. The compiler gate is the other half: it must
    # name an absent or empty build/compilers, not .iterdir() into a missing
    # directory - the past CI RED (0259ff91) was exactly that crash. Both
    # proofs are toolchain-free, so both run here on synthetic roots.
    mw, _, label = vintage._candidate_grammar(config, "GC/2.5")
    _require(mw == "GC/2.5" and label == "GC/2.5 + game flags",
             f"a bare mw_version did not resolve to the game flags: "
             f"{mw} {label}")
    try:
        vintage._candidate_grammar(config, "GC/2.5@nosuchlib")
    except SystemExit as e:
        _require("nosuchlib" in str(e),
                 f"an unknown candidate lib was not named: {e}")
    else:
        raise AssertionError("an unknown candidate lib was accepted")
    with tempfile.TemporaryDirectory() as d:
        _raises(SystemExit,
                lambda: vintage._candidate_vintage(_root(Path(d)), config, "GC/2.5"),
                ["build/compilers is absent", "--discriminate"])
        (Path(d) / "build" / "compilers" / "ProDG").mkdir(parents=True)
        _raises(SystemExit,
                lambda: vintage._candidate_vintage(_root(Path(d)), config, "GC/2.5"),
                ["have: ProDG"])
    return ("equal SHA-1s refuse named (exit 2, both vintages + the SHA-1), "
            "differing SHA-1s dispatch; the candidate grammar resolves; an "
            "absent or empty build/compilers refuses named instead of "
            "crashing; the unknown candidate lib is named")


def check_headers():
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        (root / "src/game").mkdir(parents=True)
        (root / "src/game/probe.c").write_text(
            "/* game/probe.c whole-unit conversion. Census: 2 fns. */\n"
            "int x;\n", encoding="utf-8", newline="")
        errs = conversion_header_errors(root)
        _require(len(errs) == 1 and "src/game/probe.c:1" in errs[0]
                 and "fix: delete the header comment" in errs[0],
                 f"a conversion header was not refused by name: {errs}")
        (root / "src/game/probe.c").unlink()
        (root / "src/game/legal.c").write_text(
            "/* Copyright 2026 Example. All rights reserved. */\n"
            "int y;\n", encoding="utf-8", newline="")
        (root / "src/game/no_conv.c").write_text(
            "/* no-conversion status-text helper. */\nint z;\n",
            encoding="utf-8", newline="")
        (root / "src/game/second.c").write_text(
            "/* ordinary note */\n"
            "/* fn_probe: asm->C conversion of a slice. */\nint w;\n",
            encoding="utf-8", newline="")
        (root / "src/game/transcribed.c").write_text(
            "/* whole-body asm-block transcriptions. */\nint t;\n",
            encoding="utf-8", newline="")
        (root / "src/game/plural.c").write_text(
            "/* extsb/clrlwi conversions in bulk. */\nint u;\n",
            encoding="utf-8", newline="")
        errs = conversion_header_errors(root)
        _require(len(errs) == 3
                 and any("src/game/second.c:2" in e for e in errs)
                 and any("src/game/transcribed.c:1" in e for e in errs)
                 and any("src/game/plural.c:1" in e for e in errs),
                 f"a conversion or transcription header was not refused: {errs}")
        (root / "src/game/second.c").unlink()
        (root / "src/game/transcribed.c").unlink()
        (root / "src/game/plural.c").unlink()
        _require(not conversion_header_errors(root),
                 "a legal header or no-conversion prose was refused")
    live = conversion_header_errors(REPO)
    _require(not live,
             "the live src/ still carries conversion header(s): "
             + "; ".join(e.splitlines()[0] for e in live[:5])
             + (f" and {len(live) - 5} more" if len(live) > 5 else ""))
    return ("conversion headers are refused by file and line with the delete "
            "fix, including a second leading block; legal and no-conversion "
            "prose pass; live src/ carries none")


def check_docgen():
    """COORDINATION.md's header slot renders from status and the claim
    table keeps one row per claim key (see the module docstring's docgen
    case)."""
    from tools.fe9 import docgen

    header = ("# Crew coordination\n\n"
              "<!-- docgen:coordination-header:start -->\n"
              "Live (`python3 -m tools.fe9.status`): C/C++ predicate share "
              "50.00% (500 / 1,000 B); parked units: 7; latest wave: 3.\n"
              "<!-- docgen:coordination-header:end -->\n")

    def fake_status(_root, stale=None):
        return SimpleNamespace(
            progress=SimpleNamespace(predicate=SimpleNamespace(
                source_matched=500, dol_total=1000, percent=50.0)),
            payload={"breakdown": {"parked": {"units": 7}},
                     "latest_wave": 3, "stale": stale})

    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        for rel in (".claude/skills/verify/features/dol-relink-identity.md",
                    "CLAUDE.md", "tools/fe9/gate.py", "tools/o2dol.py",
                    ".claude/skills/verify/scripts/dol_check.py",
                    "tools/fe9/seal.py", "tools/fe9/worktree.py"):
            dst = root / rel
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(REPO / rel, dst)
        for p in (REPO / "tools/fe9/porcelain").glob("*.py"):
            dst = root / "tools/fe9/porcelain" / p.name
            dst.parent.mkdir(parents=True, exist_ok=True)
            shutil.copyfile(p, dst)
        (root / "build/GFEE01").mkdir(parents=True)
        (root / "build/GFEE01/report.json").write_text(
            "{}", encoding="utf-8", newline="")
        (root / "COORDINATION.md").write_text(
            header, encoding="utf-8", newline="")
        real = docgen.status.derive
        docgen.status.derive = fake_status
        try:
            docgen.validate(root)
            wrong_headers = (
                header.replace("50.00%", "49.00%"),
                header.replace("parked units: 7", "parked units: 8"),
                header.replace("latest wave: 3", "latest wave: 2"),
            )
            for wrong in wrong_headers:
                (root / "COORDINATION.md").write_text(
                    wrong, encoding="utf-8", newline="")
                _raises(SystemExit, lambda: docgen.validate(root),
                        ["generated doc slots stale",
                         "COORDINATION.md: coordination-header",
                         "python3 -m tools.fe9.docgen"])
            stale = {"oracle": "ninja -n build/GFEE01/report.json",
                     "pending": 3, "fix": "ninja build/GFEE01/report.json"}
            docgen.status.derive = lambda _root: fake_status(_root, stale)
            mismatch = header.replace("50.00%", "51.00%")
            (root / "COORDINATION.md").write_text(
                mismatch, encoding="utf-8", newline="")
            content, reason = docgen._coordination_slot(root)
            _require(content is None and "stale" in reason
                     and "ninja build/GFEE01/report.json" in reason,
                     f"a stale report did not skip the slot: {content!r} / "
                     f"{reason!r}")
            changed, _, _, _ = docgen._refresh(root, write=True)
            after = (root / "COORDINATION.md").open(
                encoding="utf-8", newline="").read()
            _require(not changed and after == mismatch,
                     "a stale report rewrote the header from cached data")
            docgen.validate(root)
            docgen.status.derive = fake_status
        finally:
            docgen.status.derive = real
        (root / "build/GFEE01/report.json").unlink()
        content, reason = docgen._coordination_slot(root)
        _require(content is None and "report.json" in reason,
                 f"a missing report did not skip the slot: {content!r} / "
                 f"{reason!r}")
        docgen.validate(root)
        dup = ("| Claimant | Branch | Area | Status |\n"
               "|---|---|---|---|\n"
               "| X-1 | b | a | In progress |\n"
               "| Y-1 | b | a | Ended |\n"
               "| X-1 | b | a | Ended |\n")
        (root / "COORDINATION.md").write_text(
            dup, encoding="utf-8", newline="")
        errs = docgen.claim_key_errors(root)
        _require(len(errs) == 1 and "X-1" in errs[0]
                 and "2 rows" in errs[0] and "(lines 3, 5)" in errs[0],
                 f"a duplicated claim key was not named with its lines: "
                 f"{errs}")
        nogo = root / "nogit"
        (nogo / "config/GFEE01").mkdir(parents=True)
        for rel in ("config/GFEE01/splits.txt", "config/GFEE01/units.toml"):
            shutil.copyfile(REPO / rel, nogo / rel)
        (nogo / "build/GFEE01").mkdir(parents=True)
        (nogo / "build/GFEE01/report.json").write_text(
            '{"measures": {"matched_code": 0, "total_code": 1000}, '
            '"units": []}\n', encoding="utf-8", newline="")
        (nogo / "DECISIONS.tsv").write_text(
            "what\twhy\tevidence\tresult\n"
            "2026-12-19 synthetic wave-7 row\tx\tevidence\tresult\n",
            encoding="utf-8", newline="")
        content, reason = docgen._coordination_slot(nogo)
        _require(content is not None and "latest wave: 7" in content
                 and "0.00% (0 / 1,000 B)" in content,
                 f"a no-.git tree crashed or dropped the header: "
                 f"{content!r} / {reason!r}")
    live = docgen.claim_key_errors(REPO)
    _require(not live,
             f"the live COORDINATION.md has {len(live)} duplicated claim "
             f"key(s): {live[0].splitlines()[0] if live else ''}")
    docgen.validate(REPO)
    return ("a wrong share, parked count, and latest wave each fail the "
            "header slot named; a stale report skips naming the build-graph "
            "fix and is never rewritten from cached data; a missing report "
            "skips with a reason; a no-.git tree derives the header; a "
            "duplicated claim key names both lines; the live tree validates "
            "and its claim table has one row per key")


def check_ci_lanes():
    """Hosted dump-independent CI drift fixture (issues #197, #225): synthetic
    bad workflows, an inventory leak, missing docs command, and live split."""
    from tools.fe9 import ci_lanes, commits

    def block(text: str, job: str) -> str | None:
        pat = re.compile(
            rf"(?ms)^  {re.escape(job)}:[ \t]*$\n.*?"
            r"(?=^  [A-Za-z0-9_-]+:[ \t]*$|\Z)")
        m = pat.search(text)
        return m.group(0) if m else None

    def mutate(text: str, job: str, fn) -> str:
        pat = re.compile(
            rf"(?ms)^  {re.escape(job)}:[ \t]*$\n.*?"
            r"(?=^  [A-Za-z0-9_-]+:[ \t]*$|\Z)")
        m = pat.search(text)
        _require(m is not None, f"ci.yml has no {job!r} job block")
        return text[:m.start()] + fn(m.group(0)) + text[m.end():]

    def expect(errors, needles, label):
        joined = "\n".join(errors)
        _require(bool(errors), f"{label}: no workflow error was produced")
        for needle in needles:
            _require(needle in joined,
                     f"{label}: error lacks {needle!r}: {joined}")
        _require("fix:" in joined,
                 f"{label}: error has no fix line: {joined}")

    live = (REPO / ".github/workflows/ci.yml").open(
        encoding="utf-8", newline="").read()
    _require(not ci_lanes.workflow_errors(live),
             f"live ci.yml fails the hosted split contract: "
             f"{ci_lanes.workflow_errors(live)}")

    # (a) dumpless runs-on moved to self-hosted
    bad = mutate(live, "dumpless", lambda b: b.replace(
        "runs-on: ubuntu-latest", "runs-on: [self-hosted, ARM64]", 1))
    expect(ci_lanes.workflow_errors(bad),
           ["dumpless", "ubuntu-latest", "fix:"], "dumpless self-hosted")

    # (b) dumpless run line changed to another command
    bad = mutate(live, "dumpless", lambda b: b.replace(
        "run: python3 -m tools.fe9.ci_lanes --run",
        "run: python3 -m tools.fe9.decisions", 1))
    expect(ci_lanes.workflow_errors(bad),
           ["dumpless", "tools.fe9.decisions",
            "tools.fe9.ci_lanes --run", "fix:"], "dumpless wrong command")

    # (c) ninja pin wrong version and arm64 asset
    def bad_ninja(b):
        return (b.replace("NINJA_VERSION=1.13.2", "NINJA_VERSION=1.11.1", 1)
                 .replace("download/v1.13.2/ninja-linux.zip",
                          "download/v1.11.1/ninja-aarch64-linux.zip", 1))
    bad = mutate(live, "dumpless", bad_ninja)
    expect(ci_lanes.workflow_errors(bad),
           ["dumpless", "NINJA_VERSION=1.13.2", "x86_64",
            "ninja-linux.zip", "fix:"], "ninja pin")

    # (d) ruff pin wrong version and arm64 asset
    def bad_ruff(b):
        return (b.replace("RUFF_VERSION=0.16.10", "RUFF_VERSION=0.16.9", 1)
                 .replace(
                     "download/0.16.10/ruff-x86_64-unknown-linux-gnu.tar.gz",
                     "download/0.16.9/ruff-aarch64-unknown-linux-gnu.tar.gz", 1))
    bad = mutate(live, "dumpless", bad_ruff)
    expect(ci_lanes.workflow_errors(bad),
           ["dumpless", "RUFF_VERSION=0.16.10", "x86_64",
            "ruff-x86_64-unknown-linux-gnu.tar.gz", "fix:"], "ruff pin")

    # (e) model.fixtures injected into the hosted job
    def inject_model(b):
        return b.replace(
            "        run: python3 -m tools.fe9.ci_lanes --run",
            "        run: python3 -m tools.fe9.ci_lanes --run\n"
            "      - name: Leak report check\n"
            "        run: python3 -m tools.fe9.model.fixtures", 1)
    bad = mutate(live, "dumpless", inject_model)
    expect(ci_lanes.workflow_errors(bad),
           ["dumpless", "model.fixtures", "report-dependent", "fix:"],
           "dumpless model.fixtures leak")

    # (f) verify moved to ubuntu-latest
    bad = mutate(live, "verify", lambda b: b.replace(
        "runs-on: [self-hosted, ARM64]", "runs-on: ubuntu-latest", 1))
    expect(ci_lanes.workflow_errors(bad),
           ["verify", "self-hosted", "ubuntu-latest", "fix:"],
           "verify hosted")

    # (g) model.fixtures removed from verify
    bad = mutate(live, "verify", lambda b: re.sub(
        r"(?m)^[ \t]*python3 -m tools\.fe9\.model\.fixtures[ \t]*\n",
        "", b, count=1))
    expect(ci_lanes.workflow_errors(bad),
           ["verify", "tools.fe9.model.fixtures", "fix:"],
           "verify model.fixtures removed")

    # (h) verdict-audit moved to self-hosted
    bad = mutate(live, "verdict-audit", lambda b: b.replace(
        "runs-on: ubuntu-latest", "runs-on: [self-hosted, ARM64]", 1))
    expect(ci_lanes.workflow_errors(bad),
           ["verdict-audit", "self-hosted", "ubuntu-latest", "fix:"],
           "verdict-audit self-hosted")

    # (i) push-to-main trigger removed: the README badge would pin stale
    bad = re.sub(
        r"(?m)^  push:\n    branches: \[main\][^\n]*\n",
        "", live, count=1)
    expect(ci_lanes.workflow_errors(bad),
           ["push", "main", "badge", "fix:"], "push trigger removed")

    # (j) verify push gate removed: duplicate self-hosted verify on main
    bad = mutate(live, "verify", lambda b: b.replace(
        "if: needs.changes.outputs.build == 'true' && github.event_name != 'push'",
        "if: needs.changes.outputs.build == 'true'", 1))
    expect(ci_lanes.workflow_errors(bad),
           ["verify", "push", "PR-only", "fix:"],
           "verify push gate removed")

    # inventory leak: synthetic check naming model.fixtures without flag
    leak = commits.Check(
        "leak-model",
        (sys.executable, "-m", "tools.fe9.model.fixtures"),
        "fix the leak")
    leak_errors = ci_lanes.inventory_errors((leak,))
    joined = "\n".join(leak_errors)
    _require("report-dependent" in joined and "leak-model" in joined
             and "fix:" in joined,
             f"inventory leak not refused report-dependent: {leak_errors}")

    # missing docs command on a temp root refuses naming doc and command
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        for name in ("CLAUDE.md", "README.md"):
            (root / name).write_text("no command here\n", encoding="utf-8",
                                     newline="")
        derrs = ci_lanes.docs_errors(root)
        _require(len(derrs) == 2
                 and all("python3 -m tools.fe9.ci_lanes --run" in e
                         and "fix:" in e for e in derrs)
                 and any("CLAUDE.md" in e for e in derrs)
                 and any("README.md" in e for e in derrs),
                 f"missing docs command not refused naming doc/command: "
                 f"{derrs}")
        for name in ("CLAUDE.md", "README.md"):
            (root / name).write_text("python3 -m tools.fe9.ci_lanes --run\n",
                                     encoding="utf-8", newline="")
        _require(not ci_lanes.docs_errors(root),
                 "docs command present was still refused")

    # live assertions
    errors = ci_lanes.check(REPO)
    _require(not errors,
             "ci_lanes.check(live) is red: "
             + "; ".join(e.splitlines()[0] for e in errors[:3]))
    hosted = ci_lanes.hosted_checks()
    hosted_names = [c.name for c in hosted]
    _require("model-fixtures" not in hosted_names,
             "hosted inventory still schedules model-fixtures")
    _require("status" not in hosted_names,
             "hosted inventory still schedules status")
    _require(not any("tools.fe9.model.fixtures" in " ".join(c.argv)
                     or "tools.fe9.status" in " ".join(c.argv)
                     for c in hosted),
             "hosted inventory argv still names model.fixtures/status")
    verify_block = block(live, "verify")
    _require(verify_block is not None
             and "runs-on: [self-hosted, ARM64]" in verify_block
             and "python3 -m tools.fe9.model.fixtures" in verify_block,
             "verify no longer retains model.fixtures on self-hosted")
    return ("10 workflow mutations refused by name with fix lines; inventory "
            "leak refused report-dependent; missing docs command refused "
            "naming doc and command; live split clean, main push trigger and "
            "PR-only verify gate hold, hosted inventory excludes "
            "model.fixtures/status, verify stays self-hosted with "
            "model.fixtures")


_ENFORCER_START = "<!-- rule-enforcer-table:start -->"
_ENFORCER_END = "<!-- rule-enforcer-table:end -->"


def rule_enforcer_table(root: Path):
    import re

    claude = root / "CLAUDE.md"
    if not claude.is_file():
        return (["CLAUDE.md is missing: the rule-to-enforcer table cannot be "
                 "checked; fix: restore CLAUDE.md and its "
                 "rule-enforcer-table markers"], 0, 0)
    with claude.open(encoding="utf-8", newline="") as fh:
        text = fh.read()
    start = text.find(_ENFORCER_START)
    end = text.find(_ENFORCER_END, start + 1) if start >= 0 else -1
    if start < 0 or end < 0:
        return (["CLAUDE.md: rule-enforcer-table markers are missing; fix: "
                 "wrap the rule table in "
                 f"{_ENFORCER_START} ... {_ENFORCER_END}"], 0, 0)
    body = text[start + len(_ENFORCER_START):end]
    rows = [line.strip() for line in body.splitlines()
            if line.strip().startswith("|")]
    if len(rows) < 3:
        return (["CLAUDE.md: the rule-enforcer table has no data rows; fix: "
                 "add rows of the form | Rule class | Enforcer |"], 0, 0)
    errors = []
    targets = 0
    data = rows[2:]
    for row in data:
        cells = [cell.strip() for cell in row.strip("|").split("|")]
        if len(cells) != 2:
            errors.append(
                f"CLAUDE.md rule table row has {len(cells)} cells, want 2: "
                f"{row}\n    fix: give each row one rule class and one enforcer "
                f"cell")
            continue
        rule, enforcer = cells
        tokens = re.findall(r"`([^`]+)`", enforcer)
        if not tokens:
            errors.append(
                f"CLAUDE.md rule {rule!r} names no backticked enforcer; "
                f"fix: name the enforcer path or command in backticks")
            continue
        for token in tokens:
            parts = token.split()
            is_module = (len(parts) >= 3 and parts[0] == "python3"
                         and parts[1] == "-m")
            if is_module:
                rel = Path(parts[2].replace(".", "/") + ".py")
            elif len(parts) >= 2 and parts[0] == "python3":
                rel = Path(parts[1])
            elif parts:
                rel = Path(parts[0])
            else:
                continue
            targets += 1
            path = root / rel
            if not path.is_file():
                errors.append(
                    f"CLAUDE.md rule {rule!r}: named enforcer `{token}` does "
                    f"not exist at {rel.as_posix()}\n"
                    f"    fix: point the table at a real enforcer path or "
                    f"command, or restore {rel.as_posix()} "
                    f"(python3 -m tools.fe9.cli --check lists the commands "
                    f"that exist)")
            elif is_module and "__main__" not in path.open(
                    encoding="utf-8", errors="replace", newline="").read():
                errors.append(
                    f"CLAUDE.md rule {rule!r}: named enforcer command "
                    f"`{token}` points at {rel.as_posix()} with no __main__ "
                    f"block\n    fix: name the module's real entry point or "
                    f"restore its if __name__ == \"__main__\" block")
    return errors, len(data), targets


def check_rule_enforcers():
    with tempfile.TemporaryDirectory() as d:
        root = Path(d)
        (root / "CLAUDE.md").write_text(
            f"{_ENFORCER_START}\n"
            "| Rule class | Enforcer |\n"
            "| --- | --- |\n"
            "| Probe rule | `tools/fe9/missing.py`, "
            "`python3 -m tools.fe9.check_fixtures --check` |\n"
            f"{_ENFORCER_END}\n",
            encoding="utf-8", newline="")
        errors, rows, targets = rule_enforcer_table(root)
        _require(rows == 1 and targets == 2 and len(errors) == 2
                 and all("fix:" in e for e in errors)
                 and "tools/fe9/missing.py" in errors[0]
                 and "tools/fe9/check_fixtures.py" in errors[1]
                 and "python3 -m tools.fe9.check_fixtures" in errors[1],
                 f"a missing enforcer path or command was not named with "
                 f"its fix: {errors}")
        (root / "tools/fe9").mkdir(parents=True)
        (root / "tools/fe9/missing.py").write_text(
            "# enforcer stub\n", encoding="utf-8", newline="")
        (root / "tools/fe9/check_fixtures.py").write_text(
            "if __name__ == \"__main__\":\n    pass\n",
            encoding="utf-8", newline="")
        errors, rows, targets = rule_enforcer_table(root)
        _require(not errors and rows == 1 and targets == 2,
                 f"an existing enforcer path or command was refused: {errors}")
    errors, rows, targets = rule_enforcer_table(REPO)
    _require(not errors,
             "CLAUDE.md rule-enforcer table names missing enforcer(s): "
             + "; ".join(e.splitlines()[0] for e in errors[:5])
             + (f" and {len(errors) - 5} more" if len(errors) > 5 else ""))
    return (f"{rows} rule rows, {targets} named enforcer paths/commands "
            f"exist; missing path and command each refuse by name with the "
            f"fix; live table clean")


FIXTURES = [
    ("units", check_units),
    ("symbols", check_symbols),
    ("config", check_config),
    ("checkfile", check_checkfile),
    ("identity", check_identity),
    ("flip", check_flip),
    ("ctors", check_ctors),
    ("obj", check_obj),
    ("stale-auto", check_stale_auto),
    ("resolve", check_resolve),
    ("vintage", check_vintage),
    ("delta-bounds", check_delta_bounds),
    ("headers", check_headers),
    ("docgen", check_docgen),
    ("ci-lanes", check_ci_lanes),
    ("rule-enforcers", check_rule_enforcers),
]


def run(names=None):
    fixtures = list(FIXTURES)
    if names:
        known = {name for name, _ in fixtures}
        missing = set(names) - known
        if missing:
            print(f"check-fixtures: no such fixture(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
        fixtures = [f for f in fixtures if f[0] in names]
    ev = REPO / ".verify" / f"check-fixtures-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    ok_all = True
    summary = []
    for name, fn in fixtures:
        try:
            ok, msg = True, fn()
        except SystemExit as e:  # capture as a named RED; never crash the lane (row 290)
            ok, msg = False, f"{type(e).__name__}: {e}"
        except Exception as e:  # noqa: BLE001 - a fixture asserts by raising
            ok, msg = False, f"{type(e).__name__}: {e}"
        ok_all = ok_all and ok
        line = f"{'GREEN' if ok else 'RED'}  {name}: {msg}"
        print(line)
        (ev / f"fixture-{name}.txt").write_text(msg + "\n", encoding="utf-8", newline="")
        summary.append(line)
    ran = ", ".join(name for name, _ in fixtures)
    verdict = (f"check-fixtures GREEN {len(fixtures)}/{len(fixtures)}: {ran}"
               if ok_all else f"check-fixtures RED: {ran}")
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n", encoding="utf-8", newline="")
    print(f"evidence: {ev.relative_to(REPO)}")
    return 0 if ok_all else 1


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("check_fixtures", __doc__.splitlines()[0])
    ap.add_argument("names", nargs="*", help="fixture names (default: all)")
    args = ap.parse_args(argv)
    return run(args.names or None)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
