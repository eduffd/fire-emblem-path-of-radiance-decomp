#!/usr/bin/env python3
"""Apply symbol-form reloc operands to a THP asm-in-C unit.

For every .text reloc the DOL reference carries but the built object lacks,
rewrite the mapped source line's operand into the form that makes mwcc emit
the same relocation: bare symbol for SDA21, sym@ha / sym@l for ADDR16 pairs,
bare symbol for ADDR16, bare symbol as a branch target for REL24. Adds the
needed extern declarations, never for a symbol the TU itself defines.

Provenance: lane A, FIED-14 wave 1 (DECISIONS rows 2060-2067). The recipe
turned ten byte-exact-at-object-level THP units into objdiff 100.0; the
operand FORM, not the body shape, was the only mismatch.

Dry run by default; --apply rewrites the source. Externs are declared scalar
(`extern unsigned char sym;`) — the array form flips the emission to
R_PPC_ADDR16 at the displacement halfword and links wrong (row 2060).
"""

import os
import re
import subprocess
import sys

from . import cli

WT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
RE = WT + "/build/binutils/powerpc-eabi-readelf"


def relocs(obj):
    out = subprocess.check_output(
        [RE, "-r", obj], text=True, encoding="utf-8", errors="replace"
    )
    res = []
    for line in out.splitlines():
        parts = line.split()
        if len(parts) >= 5 and parts[2].startswith("R_PPC"):
            res.append((int(parts[0], 16), parts[2], parts[4]))
    return res


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("relofix", __doc__.splitlines()[0])
    ap.add_argument(
        "unit",
        help="unit name under src/DolphinSDK/THPMovieEngine/, no extension",
    )
    ap.add_argument(
        "--apply", action="store_true", help="rewrite the source (default: dry run)"
    )
    args = ap.parse_args(argv)
    unit = args.unit
    apply_ = args.apply
    ref = f"{WT}/build/GFEE01/obj/DolphinSDK/THPMovieEngine/{unit}.o"
    ours = f"{WT}/build/GFEE01/src/DolphinSDK/THPMovieEngine/{unit}.o"
    src = f"{WT}/src/DolphinSDK/THPMovieEngine/{unit}.c"
    rr = relocs(ref)
    orr = relocs(ours)
    omap = {(o, t): s for o, t, s in orr}

    # newline="" keeps the store's EOL out of the translation layer: read the
    # text as-is, split on the terminator the file actually uses, and write
    # back the same one (issue #150).
    with open(src, encoding="utf-8", newline="") as f:
        text = f.read()
    eol = "\r\n" if "\r\n" in text else "\n"
    lines = text.split(eol)
    if lines and lines[-1] == "":
        lines.pop()
    lineoffs = []
    inblock = False
    off = 0
    for i, line in enumerate(lines, 1):
        t = line.strip()
        if t.startswith("asm "):
            inblock = True
            continue
        if not inblock or t in ("{", "}") or t == "nofralloc" or not t:
            continue
        if t.startswith("//") or t.startswith("/*") or t.startswith("*"):
            continue
        if re.match(r"^[A-Za-z_][A-Za-z0-9_]*:$", t):
            continue
        lineoffs.append((i, off, t))
        off += 4
    offmap = {o: (i, txt) for i, o, txt in lineoffs}

    edits = []  # (lineno, new_line_text, sym)
    syms_needed = set()
    problems = []
    for roff, typ, sym in rr:
        if (roff, typ) in omap:
            continue
        base = roff & ~3
        cand = offmap.get(base)
        if typ.startswith("R_PPC_ADDR16"):
            cand = offmap.get(roff - 2) or offmap.get(base)
        if cand is None:
            problems.append(f"no source line for {roff:04x} {typ} {sym}")
            continue
        lineno, txt = cand
        if "@" in txt:
            problems.append(f"line {lineno} already symbol-form: {txt}")
            continue
        if typ == "R_PPC_EMB_SDA21":
            new = re.sub(r",\s*-?0x[0-9a-fA-F]+\((?:r13|r2)\)", f", {sym}", txt)
            if new == txt and re.match(
                r"^[a-z]+\s+r\d+\s*,\s*(?:r13|r2)\s*,\s*-?0x[0-9a-fA-F]+$", txt
            ):
                # measured: mwcc's asm parser takes a bare symbol only in the
                # two-operand load/store displacement, so a three-operand addi
                # cannot carry the reloc (it refuses the symbol immediate);
                # this site is a body difference, not an operand form
                problems.append(
                    f"line {lineno}: EMB_SDA21 on a 3-operand addi "
                    f"({txt}) - mwcc has no symbol form here"
                )
                continue
        elif typ == "R_PPC_REL24":
            # a call/branch the DOL relocs to a symbol the transcription wrote
            # as a local label; only branch instructions may carry it
            if not re.match(r"^(?:b|bl|ba|bla)\s+\S+$", txt):
                problems.append(f"REL24 at {roff:04x} is not a branch: {txt}")
                continue
            new = re.sub(r"^([a-z]+\s+)\S+$", rf"\1{sym}", txt)
        elif typ in ("R_PPC_ADDR16_HA", "R_PPC_ADDR16_LO", "R_PPC_ADDR16"):
            # optional base register is preserved (FIED-15 lane E: the
            # fn_8025785C lwz r0, lbl_8034C110@l(r3) HA/LO pair)
            suffix = "@ha" if typ.endswith("HA") else "@l" if typ.endswith("LO") else ""
            new = re.sub(
                r",\s*-?0x[0-9a-fA-F]+(\([a-zA-Z0-9]+\))?$",
                rf", {sym}{suffix}\1",
                txt,
            )
        else:
            problems.append(f"unhandled type {typ} at {roff:04x}")
            continue
        if new == txt:
            problems.append(f"no rewrite at line {lineno}: {txt}")
            continue
        edits.append((lineno, new, sym))
        syms_needed.add(sym)

    for lineno, new, sym in sorted(edits):
        print(f"  line {lineno}: {lines[lineno - 1].strip()}  ->  {new.strip()}")
    for p in problems:
        print("  PROBLEM:", p)
    if problems:
        print("aborting; fix problems first")
        return 1
    if not apply_:
        print(f"(dry run; {len(edits)} edits, rerun with --apply)")
        return 0

    # apply edits
    for lineno, new, _ in edits:
        indent = re.match(r"\s*", lines[lineno - 1]).group(0)
        lines[lineno - 1] = indent + new.strip()
    # externs for symbols not yet declared; a symbol this TU already defines
    # (the asm function itself, or a local label) must not be re-declared
    body = "\n".join(lines)
    defined = set(re.findall(r"^asm\s+(?:\w+\s+)?(\w+)\s*\(", body, re.M))
    defined |= set(re.findall(r"^(\w+):$", body, re.M))
    decls = []
    for sym in sorted(syms_needed):
        if sym in defined or re.search(rf"extern[^;]*\b{sym}\b", body):
            continue
        decls.append(f"extern unsigned char {sym};")
    if decls:
        # insert after the last extern line before the asm block; fall back
        # to the top of the file when the unit declares no externs at all
        extern_idx = [i for i, ln in enumerate(lines) if ln.startswith("extern ")]
        idx = max(extern_idx) if extern_idx else -1
        lines[idx + 1 : idx + 1] = decls
    with open(src, "w", encoding="utf-8", newline="") as f:
        f.write(eol.join(lines) + eol)
    print(f"applied {len(edits)} edits, {len(decls)} externs")
    return 0


if __name__ == "__main__":
    sys.exit(main())
