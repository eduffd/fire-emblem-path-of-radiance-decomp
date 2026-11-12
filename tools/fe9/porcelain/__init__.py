"""The porcelain layer: the verbs agents drive (plan 3.1).

Plumbing (tools/fe9 outside this package) must not import anything here:
the verbs sit on top of the plumbing, never underneath it. The direction
lint lives in tools/fe9/cli.py (check_import_direction); *_fixtures
modules are exempt as test scaffolding.
"""
