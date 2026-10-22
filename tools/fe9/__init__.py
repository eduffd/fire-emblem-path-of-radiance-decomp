"""FE9 decomp tooling: one parser per format, owned here.

One comparison need, one parser. Import from here before writing a new
DOL/ELF/report tool: dol.py owns the DOL binary, report.py owns
build/GFEE01/report.json, model/ owns the typed join of configure.py +
splits.txt + units.toml (check.py validates that join at configure time).
"""
