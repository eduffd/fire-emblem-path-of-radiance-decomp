"""FE9 decomp tooling: one parser per format, owned here.

One comparison need, one parser. Import from here before writing a new
DOL/ELF/report tool: dol.py owns the DOL binary, report.py owns
build/GFEE01/report.json, model/ owns the typed join of configure.py +
splits.txt + units.toml (check.py validates that join at configure time).
"""
import sys

_MIN = (3, 10)

if sys.version_info < _MIN:
    sys.exit(
        f"tools.fe9 requires Python {_MIN[0]}.{_MIN[1]}+; this is "
        f"{sys.version.split()[0]} at {sys.executable}\n"
        f"    fix: run with a newer interpreter (`brew install "
        f"python@3.13`, then `python3.13 -m tools.fe9.cli --check`); the "
        f"hooks call `python3`, so point that name at a 3.10+ build "
        f"(/etc/profile `PATH`) or repair the Xcode command-line-tools "
        f"Python")

# DECISIONS rows carry non-ASCII content and the Windows console code page
# (cp1252) crashes every print of it. Every `python3 -m tools.fe9.*` entry
# point, the commit hook, and the fixtures lanes import this package first,
# so stdio is UTF-8 here instead of wherever the caller happens to run.
for _stream in (sys.stdout, sys.stderr):
    if _stream is not None and hasattr(_stream, "reconfigure"):
        _stream.reconfigure(encoding="utf-8")
