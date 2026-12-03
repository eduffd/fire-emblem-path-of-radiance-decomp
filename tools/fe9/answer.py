"""The [[answer]] contract: a verdict tool's last stdout statement is a
machine-parseable block, and its exit codes are a table owned beside the
code that returns them.

Two misread classes killed whole work sessions (MC4): row 1128 read
shape_check's exit 2 (no claim under the key: not a shape verdict) as a
shape failure and burned a gate step on it — the message was on stderr
and stdout was empty, so the reader improvised; row 1129 read objdump's
printed operand as the mask it does not print. Prose around a verdict is
the misread surface. The contract:

  1. Every exit path of a verdict tool prints an [[answer]] block to
     stdout — the verdict and the next action are on the pinned stream,
     never only on stderr, never absent (diagnostics may also print, but
     the block is the last statement).
  2. The tool owns ANSWER_TABLE: exit -> (verdict, advice), declared at
     module top level beside main(). `python3 -m tools.fe9.cli --check`
     scans every ANSWER_TABLE module's main() return literals and fails
     when an exit lacks a row (the shape_check trap: the .get() default
     hid an exit from a naive reader).
  3. The block is render()/parse()-roundtrippable, so porcelain verbs
     (W3) and fixtures read verdicts without regexing prose.

An exit with no table row renders verdict "untabled" with advice naming
the completeness bug — honest degradation, never a silent guess.

Usage (a verdict tool):
    from tools.fe9 import answer
    ANSWER_TABLE = {0: ("tiles", "safe to record a pass row"), ...}
    print(answer.render("shape_check", exit=code, verdict=v,
                        unit=unit, next=ANSWER_TABLE[code][1]))
"""
import keyword
import re

MARK = "[[answer]]"
_CORE = ("tool", "exit", "verdict")


def render(tool: str, *, exit: int, verdict: str, **extra) -> str:
    """The [[answer]] block: core fields first, extras in call order,
    every value on one line (newlines collapse to '; ')."""
    fields = {"tool": tool, "exit": exit, "verdict": verdict, **extra}
    lines = [MARK]
    for k, v in fields.items():
        if v is None:
            continue
        v = " ".join(str(v).split())
        lines.append(f"{k} = {v}" if v else f"{k} =")
    lines.append(MARK)
    return "\n".join(lines)


def parse(text: str) -> dict[str, str] | None:
    """The last [[answer]] block in captured output, or None (no block:
    a usage error, a crash, or a non-answer tool). Values stay strings;
    the caller types them."""
    blocks: list[list[str]] = []
    cur: list[str] | None = None  # None = outside a block; markers toggle
    for line in text.splitlines():
        if line.strip() == MARK:
            if cur is not None:
                blocks.append(cur)
            cur = [] if cur is None else None
        elif cur is not None:
            cur.append(line)
    if cur:  # an unclosed trailing block still counts
        blocks.append(cur)
    blocks = [b for b in blocks if b]  # adjacent markers make empties
    if not blocks:
        return None
    out: dict[str, str] = {}
    for line in blocks[-1]:
        if " = " in line:
            k, v = line.split(" = ", 1)
            out[k.strip()] = v
        elif line.strip() and ":" not in line:
            out[line.strip()] = ""
    return out or None


def from_table(table: dict, code: int) -> tuple[str, str]:
    """(verdict, advice) for an exit code; an uncovered code is named,
    never guessed."""
    if code in table:
        return table[code]
    return ("untabled", f"exit {code} has no ANSWER_TABLE row: a "
                        f"completeness-lane bug; report it, do not "
                        f"interpret this exit")


def main_body(src: str) -> str:
    """The source of main() (col-0 `def main(` to the next col-0 line):
    the only body whose return literals reach the CLI exit."""
    lines = src.splitlines()
    start = next((i for i, line in enumerate(lines)
                  if line.startswith("def main(")), None)
    if start is None:
        return ""
    end = next((i for i in range(start + 1, len(lines))
                if lines[i] and not lines[i][0].isspace()), len(lines))
    return "\n".join(lines[start:end])


def collect_exits(body: str) -> set[int]:
    """Every integer literal that can become main()'s exit: literals on
    return lines and sys.exit() calls, plus — when a return returns a
    bare name — the literals on that name's assignments (the shape
    `code = {"tiles": 0}.get(v, 2)` ... `return code` hides the dict
    keys from a return-line-only scan). One assignment level, no
    dataflow: a stray literal on an assigned line over-asks for a table
    row, which is the safe direction. Hex, floats, and attribute digits
    don't match."""
    def literals(s): return {int(x) for x in re.findall(
        r"(?<![\w.])(\d+)(?![\w.])", s)}
    exits: set[int] = set()
    for m in re.finditer(r"(?:^|\n)\s*return\s+([^\n]+)", body):
        expr = m.group(1)
        exits |= literals(expr)
        name = re.fullmatch(r"(\w+)\s*$", expr)
        if name and not keyword.iskeyword(name.group(1)):
            for a in re.finditer(
                    rf"(?:^|\n)\s*{name.group(1)}\s*=\s*([^\n]+)", body):
                exits |= literals(a.group(1))
    for m in re.finditer(r"sys\.exit\((\d+)\)", body):
        exits.add(int(m.group(1)))
    return exits
