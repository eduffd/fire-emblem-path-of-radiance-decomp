"""The worktree recipe, owned once. Nothing hand-writes this recipe again:
the hand-written one produced DECISIONS row 113 (a committed `orig` symlink
replaced the dump dir with a self-loop) and the R8 sharing of one build dir.

Ownership: gate.py's proven prepare_base lives HERE (gate delegates; on
darwin a qualified source at the base SHA warm-clones and named refusals
land in worktree-trial.txt; otherwise the trial compile decides symlink
or copy mode). `new` is the
fleet entry: it sha-validates the dump BEFORE linking it, refuses a tracked
path named `orig`, installs the commit hooks (refusing with the install
command if that fails), keeps build/GFEE01 private, and writes one
gitignored .fe9-worktree.json record per worktree. `list` derives the
inventory from those records plus the git-side registrations under the
fleet dir (a registration whose directory is gone has no record left to
read, since the record lives inside the worktree); there is no
parent-side registry.

Usage:
  python3 -m tools.fe9.worktree new <name> [--base REF] [--no-warm] [--detach]
  python3 -m tools.fe9.worktree list [--json]
  python3 -m tools.fe9.worktree remove <name> [--discard]
  python3 -m tools.fe9.worktree remove --purge
  python3 -m tools.fe9.worktree provision --dol <path/to/main.dol>

`remove --purge` clears every fleet registration whose directory no
longer exists and prints each one it removed; it never touches a
worktree whose directory exists.

`new` warms by default (--no-warm skips): a cold build is seconds, and
commit-time checks want a warm tree. Two parallel warm runs can trip a
resource-heavy edge (link or dtk split); warm is idempotent, so rerun.
"""
import hashlib
import json
import os
import platform
import re
import shutil
import stat
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli, commits, proc, revision
from tools.fe9.target import DEFAULT

ROOT = Path(__file__).resolve().parents[2]
FLEET = ".claude/worktrees"
RECORD = ".fe9-worktree.json"
DUMP = DEFAULT.orig_dol.as_posix()
DUMP_SHA = DEFAULT.dump_sha
# build/GFEE01/obj is never deleted (dtk reference objects); the recipe only
# ever adds symlinks, so a repair can never touch it.
TOOL_LINKS = ("orig", "build/tools", "build/compilers")


def sha1(path: Path) -> str:
    h = hashlib.sha1()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def refuse(msg: str):
    sys.exit(f"worktree: {msg}")


def validate_dump(dol: Path) -> str:
    """The row-116 kill: no dump is linked (or staged) without this check."""
    if not dol.exists():
        refuse(f"no dump at {dol}: pass --dol to provision "
               f"(expected sha1 {DUMP_SHA})")
    got = sha1(dol)
    if got != DUMP_SHA:
        refuse(f"dump {dol} sha1 {got} != expected {DUMP_SHA}: refusing to "
               "link a wrong dump (DECISIONS row 113)")
    return got


def tracked_orig(root: Path, ref: str | None = None) -> bool:
    """True if a TRACKED path named exactly `orig` exists in the index (or,
    with a ref given, in that ref's tree). A tracked `orig` would make the
    recipe's symlink a tracked-file collision: the row-113 mechanism."""
    if ref:
        rc, out = proc.sh(["git", "-C", root, "ls-tree", "-r", "--name-only", ref])
        if rc != 0:
            refuse(f"cannot inspect {ref}: {out[:200]}")
        return "orig" in out.splitlines()
    rc, out = proc.sh(["git", "-C", root, "ls-files", "--", "orig"])
    return rc == 0 and bool(out.strip())


def _link_tools(wt: Path, root: Path) -> None:
    """Same three links the gate proved: orig + build/tools + build/compilers.
    build/GFEE01 is left alone (private to this worktree)."""
    (wt / "build").mkdir(exist_ok=True)
    for link in TOOL_LINKS:
        target = root / link
        dest = wt / link
        if dest.is_symlink():
            if os.readlink(dest) == str(target):
                continue
            dest.unlink()
        if link == "orig" and not target.exists():
            continue  # dumpless machine: provision --dol is the entry
        if dest.exists():
            continue  # never clobber real content on repair
        try:
            os.symlink(target, dest)
        except OSError:
            # No symlink privilege on this Windows account (WinError 1314):
            # a directory junction needs none. Junctions only cover dirs,
            # and all three links are dirs.
            if os.name != "nt":
                raise
            rc, out = proc.sh(["cmd", "/c", "mklink", "/J", str(dest), str(target)])
            if rc != 0:
                refuse(f"cannot link {dest} -> {target}: os.symlink failed "
                       f"and mklink /J refused: {out[:200]}")


def _record(wt: Path, name: str, branch: str, base: str,
            dump_mode: str, base_sha: str) -> dict:
    rec = {"name": name, "branch": branch, "base": base,
           "base_sha": base_sha,
           "dump_mode": dump_mode,
           "dump_sha": DUMP_SHA if dump_mode == "symlink" else None,
           "created": time.strftime("%Y-%m-%dT%H:%M:%S"),
           "host": platform.node()}
    (wt / RECORD).write_text(json.dumps(rec, indent=2) + "\n", encoding="utf-8", newline="")
    return rec


def _resolve_sha(ref: str, root: Path = ROOT) -> str:
    """The commit a ref names, or "" when it does not resolve. Recorded at
    creation so `list` prints a fork SHA, not a moving ref (U12: 79 of 81
    rows printed a ref)."""
    rc, out = proc.sh(["git", "-C", root, "rev-parse", "--verify", "--quiet",
                      f"{ref}^{{commit}}"])
    return out.strip() if rc == 0 else ""


def _read_record(wt: Path) -> dict | None:
    p = wt / RECORD
    if not p.exists():
        return None
    try:
        return json.loads(p.open(encoding="utf-8", newline="").read())
    except json.JSONDecodeError:
        return None


def warm(root: Path) -> None:
    """Configure and build once so commit-time checks are seconds. The double
    configure is the dtk order: first-pass build.ninja has no compile edges
    until dtk dol split emits build/GFEE01/config.json."""
    for label, cmd in (
            ("configure.py", [sys.executable, "configure.py"]),
            ("ninja build/GFEE01/config.json", ["ninja", "build/GFEE01/config.json"]),
            ("configure.py (post-split)", [sys.executable, "configure.py"]),
            ("ninja", ["ninja"])):
        rc, out = proc.sh(cmd, cwd=root)
        if rc != 0:
            refuse(f"warm build failed at {label}:\n{out[-2000:]}")


_WARM_STATE = ("build/GFEE01/config.json", ".ninja_log", ".ninja_deps")


def _warm_candidates(root: Path, base_sha: str, skip: Path) -> list[Path]:
    """Warm-state source candidates, in order: the main checkout, then
    fleet worktrees whose record names this exact base_sha (records narrow
    the field; HEAD is checked live, by the caller)."""
    cands: list[Path] = []
    if skip != root and all((root / p).exists() for p in _WARM_STATE):
        cands.append(root)
    for rec_path in sorted((root / FLEET).glob(f"*/{RECORD}")):
        wt = rec_path.parent
        if wt == skip or not all((wt / p).exists() for p in _WARM_STATE):
            continue
        rec = _read_record(wt)
        if rec and rec.get("base_sha") == base_sha:
            cands.append(wt)
    return cands


def _warm_rejection(src: Path, base_sha: str) -> str:
    """Why src cannot seed a clone at base_sha, or "" when it qualifies.
    A source qualifies iff its tree is clean at base_sha and its build is
    current for it: `ninja -n` shows no dirty edge except PROGRESS, the one
    tolerated edge (the `progress` output file never exists, so it is always
    dirty; any other edge would make the clone rebuild on arrival)."""
    rc, out = proc.sh(["git", "-C", src, "status", "--porcelain",
                      "--untracked-files=no"])
    if rc != 0 or out.strip():
        changes = "; ".join(out.strip().splitlines())[:200]
        return f"tracked changes: {changes or 'git status failed'}"
    rc, out = proc.sh(["git", "-C", src, "rev-parse", "HEAD"])
    head = out.strip()
    if rc != 0 or head != base_sha:
        return f"stale source: HEAD {head[:12] or '?'} != base {base_sha[:12]}"
    rc, out = proc.sh(["ninja", "-n"], cwd=src)
    if rc != 0:
        return f"ninja -n failed: {out[:200]}"
    lines = out.splitlines()
    if not lines:
        return "ninja -n printed nothing (not a clean build)"
    for line in lines:
        if line == "ninja: no work to do.":
            continue
        m = re.match(r"^\[\d+/\d+\] (.+)$", line)
        if not m or m.group(1) != "PROGRESS":
            return f"ninja -n shows dirty edges: {line[:120]}"
    return ""


def _clone_warm(wt: Path, root: Path,
                base_sha: str) -> tuple[Path | None, list[str]]:
    """APFS-clone the first qualifying source's build/GFEE01 and the two
    ninja state files into the fresh worktree, then normalize every tracked
    file's mtime to the source's (ninja restats on mtime). Any unexpected
    state raises and _try_clone_warm swallows it. Returns (source cloned
    from or None, named refusals for candidates not cloned)."""
    # The checkout must BE base_sha: `new` on a lost directory whose branch
    # still exists checks out the branch tip and ignores `base` (review B1),
    # so the resolved base_sha can name a different tree. Cloning build
    # state qualified at base_sha onto that tree would restat clean on
    # same-size-different-content drift: silently wrong.
    rejected: list[str] = []
    rc, head = proc.sh(["git", "-C", wt, "rev-parse", "HEAD"])
    if rc != 0 or head.strip() != base_sha:
        rejected.append(f"{wt}: checkout HEAD {head.strip()[:12] or '?'} != "
                        f"base {base_sha[:12]}")
        return None, rejected
    for src in _warm_candidates(root, base_sha, wt):
        why = _warm_rejection(src, base_sha)
        if why:
            rejected.append(f"{src}: {why}")
            continue
        dst_build = wt / "build" / "GFEE01"
        if dst_build.exists() or (wt / ".ninja_log").exists() \
                or (wt / ".ninja_deps").exists():
            rejected.append(f"{wt}: build state already present; not "
                            "clobbering")
            return None, rejected
        (wt / "build").mkdir(exist_ok=True)
        if proc.sh(["cp", "-c", "-R", str(src / "build" / "GFEE01"),
                    str(dst_build)])[0] != 0:
            rejected.append(f"{src}: cp -c -R of build/GFEE01 failed")
            return None, rejected
        state: list[Path] = []
        for name in (".ninja_log", ".ninja_deps"):
            dest = wt / name
            if proc.sh(["cp", "-c", str(src / name), str(dest)])[0] != 0:
                # A torn state is not a fallback: dep-less edges can restat
                # clean off a lone .ninja_log (review S1). Drop every copied
                # state file so the warm build rebuilds from scratch.
                dest.unlink(missing_ok=True)
                for p in state:
                    p.unlink(missing_ok=True)
                rejected.append(f"{src}: cp -c of {name} failed")
                return None, rejected
            state.append(dest)
        rc, names = proc.sh(["git", "-C", wt, "ls-files", "-z"])
        if rc != 0:
            rejected.append(f"{src}: git ls-files failed in {wt}")
            return None, rejected
        for name in names.split("\0"):
            if not name:
                continue
            dst, srcf = wt / name, src / name
            if not dst.exists() or not srcf.exists():
                continue
            st = srcf.stat()
            os.utime(dst, ns=(st.st_atime_ns, st.st_mtime_ns),
                     follow_symlinks=False)
        return src, rejected
    return None, rejected


def _try_clone_warm(wt: Path, root: Path,
                    base_sha: str) -> tuple[Path | None, list[str]]:
    """Best-effort clone of a qualified source's warm build state into the
    FRESH worktree (darwin/APFS only). No exception escapes; any failure
    leaves the caller to build the hard way. Returns (source cloned from or
    None, named refusals)."""
    try:
        return _clone_warm(wt, root, base_sha)
    except Exception as e:
        return None, [f"{wt}: clone raised {type(e).__name__}: {e}"]


def new(name: str, base: str = "HEAD", warm_build: bool = True,
        detach: bool = False, root: Path = ROOT) -> Path:
    if "/" in name or name in ("", ".", ".."):
        refuse(f"invalid worktree name {name!r}")
    if tracked_orig(root) or tracked_orig(root, base):
        refuse("a TRACKED path named `orig` exists: worktree refused "
               "(DECISIONS row 113: a staged orig symlink self-looped the "
               "dump); git rm it or pick another base")
    wt = root / FLEET / name
    branch = "" if detach else f"fleet/{name}"
    fresh = not wt.exists()
    if fresh:
        (root / FLEET).mkdir(parents=True, exist_ok=True)
        if detach:
            cmd = ["git", "-C", root, "worktree", "add", "--detach", wt, base]
        elif proc.sh(["git", "-C", root, "rev-parse", "--verify", "--quiet",
                      branch])[0] == 0:
            cmd = ["git", "-C", root, "worktree", "add", wt, branch]
        else:
            cmd = ["git", "-C", root, "worktree", "add", "-b", branch,
                   wt, base]
        rc, out = proc.sh(cmd)
        if rc != 0:
            refuse(f"git worktree add failed:\n{out}")
    elif proc.sh(["git", "-C", root, "worktree", "list",
                  "--porcelain"])[1].replace("\\", "/").find(
                     str(wt).replace("\\", "/")) < 0:
        refuse(f"{wt} exists but is not a registered git worktree; refusing "
               "to clobber it")

    dump_mode = "none"
    dump = root / DUMP
    if (root / "orig").is_symlink() or dump.exists():
        dump_mode = "symlink"
        validate_dump(dump)
    _link_tools(wt, root)
    # A reused worktree carries a stale build/GFEE01/config.json from its
    # previous base; dtk only regenerates it when absent, so units registered
    # since then silently vanish from build.ninja (row 720). Delete it and
    # let warm() re-split; build/GFEE01/obj is never touched (dtk reference
    # objects). A fresh worktree has no config.json yet, so this is a no-op.
    stale_config = wt / "build" / "GFEE01" / "config.json"
    if stale_config.exists():
        stale_config.unlink()
        print("  dropped stale build/GFEE01/config.json (regenerates on warm)")
    # Fresh-tree warm shortcut: APFS-clone a qualified source's build state
    # (after the stale-config drop above, which would delete the cloned
    # config.json). The clone itself prints nothing; the brief names the
    # source it landed from (or that the warm build ran in full).
    base_sha = _resolve_sha(base, root)
    cloned_src = None
    if fresh and warm_build and sys.platform == "darwin" and base_sha:
        cloned_src, _ = _try_clone_warm(wt, root, base_sha)
    cloned_from = None
    if cloned_src is not None:
        rel = os.path.relpath(cloned_src, root)
        cloned_from = "main checkout" if rel == "." else rel
    # C5: a warm worktree invites an immediate commit; hooks are not a
    # hint. commits.install is idempotent and prints its own line.
    try:
        commits.install(wt)
    except subprocess.CalledProcessError:
        refuse("could not install commit hooks; run "
               "python3 -m tools.fe9.commits install in the worktree")
    if not revision.hooks_installed(wt):
        refuse("could not install commit hooks; run "
               "python3 -m tools.fe9.commits install in the worktree")
    rec = _record(wt, name, branch or "(detached)", base, dump_mode,
                  base_sha)
    if warm_build:
        warm(wt)
    _print_brief(wt, rec, fresh, cloned_from, warm_build)
    return wt


def _print_brief(wt: Path, rec: dict, fresh: bool,
                 cloned_from: str | None = None,
                 warm_build: bool = True) -> None:
    verb = "created" if fresh else "repaired"
    dump = ("symlinked to the source checkout dump, sha1 "
            f"{rec['dump_sha'][:8]}... verified before link"
            if rec["dump_mode"] == "symlink" else
            "NONE on this machine: run provision --dol <file> for one")
    print(f"worktree {verb}: {wt} on {rec['branch']} (base {rec['base']})")
    print(f"  orig: {dump}")
    print("  build/tools + build/compilers: symlinked "
          "(gate-proven recipe; copy fallback only if wibo rejects them)")
    print("  build/GFEE01: private to this worktree (never share a build dir)")
    if warm_build:
        if cloned_from is not None:
            print(f"  build state: cloned from {cloned_from} "
                  "(APFS clonefile, ninja-verified source)")
        else:
            print("  build state: full warm build "
                  "(no qualified clone source)")
    print(f"  record: {wt / RECORD}")
    print("  hooks: installed (commit verdicts enforced here; "
          "commits.py owns the mechanism)")
    print("  rules: never commit the orig symlink; never delete "
          "build/GFEE01/obj (dtk reference objects)")


def _registered(root: Path) -> dict[str, str]:
    """Every git-registered worktree: path -> branch ("(detached)" if bare
    HEAD). The git-side half of the inventory, kept in sync by git itself."""
    rc, out = proc.sh(["git", "-C", root, "worktree", "list", "--porcelain"])
    if rc != 0:
        refuse(f"cannot list git worktrees: {out[:200]}")
    reg: dict[str, str] = {}
    path = None
    for line in out.splitlines():
        if line.startswith("worktree "):
            path = line[len("worktree "):]
            reg[path] = "(detached)"
        elif line.startswith("branch ") and path:
            reg[path] = line[len("branch "):].removeprefix("refs/heads/")
    return reg


def _age(created) -> str:
    if not created:
        return "unknown"
    try:
        then = time.mktime(time.strptime(created, "%Y-%m-%dT%H:%M:%S"))
    except ValueError:
        return "unknown"
    secs = max(0, int(time.time() - then))
    for unit, div in (("d", 86400), ("h", 3600), ("m", 60)):
        if secs >= div:
            return f"{secs // div}{unit}"
    return f"{secs}s"


def _dirty_state(wt: Path) -> str:
    """Tracked-change dirtiness, same check `remove` gates on."""
    rc, out = proc.sh(["git", "-C", wt, "status", "--porcelain",
                      "--untracked-files=no"])
    if rc != 0:
        return "unknown"
    return "dirty" if out.strip() else "clean"


def _fork_sha(wt: Path) -> str:
    """The merge base with main: the honest fork of a record made before
    base_sha existed. "" when main does not resolve."""
    rc, out = proc.sh(["git", "-C", wt, "merge-base", "main", "HEAD"])
    return out.strip() if rc == 0 else ""


def _ahead_behind(wt: Path) -> tuple[int | None, int | None]:
    """(ahead, behind) against main, or (None, None) when git cannot say."""
    rc, out = proc.sh(["git", "-C", wt, "rev-list", "--left-right", "--count",
                      "main...HEAD"])
    parts = out.split() if rc == 0 else []
    if len(parts) != 2:
        return None, None
    behind, ahead = parts
    return int(ahead), int(behind)


def _fork_fields(rec: dict, wt: Path, alive: bool) -> dict:
    """The fork SHA and divergence for one row. A record made after U12
    carries base_sha; an older one falls back to the merge base with main,
    so a ref name is never the only answer."""
    if not alive:
        return {"base_sha": rec.get("base_sha", ""), "ahead": None,
                "behind": None}
    ahead, behind = _ahead_behind(wt)
    return {"base_sha": rec.get("base_sha") or _fork_sha(wt),
            "ahead": ahead, "behind": behind}


def list_worktrees(root: Path = ROOT) -> list[dict]:
    """One row per fleet worktree, from two stores: the in-dir record (has
    age/base/dump) and the git registration (has existence; survives the
    directory itself being deleted). Rows are keyed by realpath so the two
    sources join."""
    registered = _registered(root)
    reg_real = {os.path.realpath(p): (p, b) for p, b in registered.items()}
    fleet_prefix = str((root / FLEET).resolve()) + os.sep
    rows: list[dict] = []
    seen: set[str] = set()
    for rec_path in sorted((root / FLEET).glob(f"*/{RECORD}")):
        rec = _read_record(rec_path.parent) or {}
        rp = os.path.realpath(rec_path.parent)
        seen.add(rp)
        alive = (os.path.lexists(rec_path.parent)
                 and rp in reg_real)
        rows.append({
            "name": rec.get("name", rec_path.parent.name),
            "branch": rec.get("branch", ""),
            "base": rec.get("base", ""),
            **_fork_fields(rec, rec_path.parent, alive),
            "dump_mode": rec.get("dump_mode", "unknown"),
            "created": rec.get("created"),
            "record": True,
            "path": str(rec_path.parent),
            "exists": os.path.lexists(rec_path.parent),
            "registered": rp in reg_real,
            "dirty": _dirty_state(rec_path.parent) if alive else "unknown",
        })
    for rp, (rpath, branch) in sorted(reg_real.items()):
        if rp in seen or not rp.startswith(fleet_prefix):
            continue
        # nested fleet worktrees (a worktree inside a worktree) keep their
        # record at their own root; the depth-1 glob never reaches it
        rec = _read_record(Path(rpath)) or {}
        alive = os.path.lexists(rpath)
        rows.append({
            "name": rec.get("name", Path(rpath).name),
            "branch": rec.get("branch", branch),
            "base": rec.get("base", ""),
            **_fork_fields(rec, Path(rpath), alive),
            "dump_mode": rec.get("dump_mode", "unknown"),
            "created": rec.get("created"),
            "record": bool(rec),
            "path": rpath, "exists": os.path.lexists(rpath),
            "registered": True,
            "dirty": _dirty_state(Path(rpath)) if alive else "unknown",
        })
    return rows


def purge(root: Path = ROOT) -> None:
    """Remove registrations whose directory is gone. The record lives inside
    the worktree, so a deleted directory leaves only the git-side
    registration behind; deleting that here is the store-side half. A
    directory that exists is never touched."""
    registered = _registered(root)
    fleet_prefix = str((root / FLEET).resolve()) + os.sep
    stale = []
    for p in registered:
        if os.path.realpath(p).startswith(fleet_prefix) \
                and not os.path.lexists(p):
            stale.append(p)
    stale.sort()
    if not stale:
        print("nothing to purge: every fleet worktree directory exists")
        return
    for path in stale:
        rc, out = proc.sh(["git", "-C", root, "worktree", "remove", "--force",
                          path])
        if rc != 0:
            refuse(f"could not purge {path}:\n{out}")
        print(f"purged {path} (registration removed: directory gone)")


def remove(name: str, discard: bool = False, root: Path = ROOT) -> None:
    wt = root / FLEET / name
    if not wt.is_dir() or _read_record(wt) is None:
        gone = not wt.is_dir()
        refuse(f"{wt} is not a fleet worktree (no {RECORD}); refusing to "
               "remove something this tool did not create"
               + ("" if not gone else
                  "\nif the directory was deleted, `remove --purge` clears "
                  "the leftover registration"))
    if not discard:
        rc, out = proc.sh(["git", "-C", wt, "status", "--porcelain",
                          "--untracked-files=no"])
        if rc != 0:
            refuse(f"cannot check {wt} for uncommitted changes: {out[:200]}")
        if out.strip():
            refuse(f"{name} has uncommitted changes:\n{out}\n"
                   f"named fix: re-run with --discard to abandon them")
    rc, out = proc.sh(["git", "-C", root, "worktree", "remove", "--force", wt])
    if rc != 0:
        refuse(f"git worktree remove failed:\n{out}")
    if not discard:
        print(f"removed {wt}")
        return
    branch = f"fleet/{name}"
    rc, out = proc.sh(["git", "-C", root, "branch", "-D", branch])
    if rc != 0:
        refuse(f"removed {wt} but failed to delete branch {branch}:\n{out}")
    print(f"removed {wt} and branch {branch}")


def provision(dol_file: Path, root: Path = ROOT) -> None:
    """Dumpless machine entry: stage orig/GFEE01/sys/main.dol from one file.
    No hooksPath changes here: `python3 -m tools.fe9.commits install` owns
    that, and CI owns the independent verdict."""
    target = root / DUMP
    if (root / "orig").is_symlink():
        got = validate_dump(target)
        print(f"orig is already a symlink; dump sha1 {got} verified: nothing "
              "to stage")
        return
    if not dol_file.exists():
        refuse(f"{dol_file} does not exist (expected sha1 {DUMP_SHA})")
    got = sha1(dol_file)
    if got != DUMP_SHA:
        refuse(f"{dol_file} sha1 {got} != expected {DUMP_SHA}: refusing to "
               "stage a wrong dump (every verdict it feeds would be false)")
    target.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(dol_file, target)
    print(f"staged {target} (sha1 {got} verified)")
    print("next steps:")
    print("  python3 configure.py && ninja        # sealed CHECK green")
    print("  .claude/skills/verify/scripts/dol_check.py --relink")
    print("  python3 -m tools.fe9.commits install  # hooks (owned by commits.py)")


# --- the gate's lane-1 recipe, owned here (gate.py delegates) ---------------

def first_mwcc_target(build_ninja: Path) -> str | None:
    for line in build_ninja.open(encoding="utf-8", newline="").read().splitlines():
        m = re.match(r"^build (\S+\.o): (mwcc\S*)\b", line)
        if m:
            return m.group(1)
    return None


_REPARSE_POINT = 0x400  # FILE_ATTRIBUTE_REPARSE_POINT, Windows lstat only


def _link_tree(target: Path, link: Path) -> None:
    """Bring a directory into a fresh worktree without the symlink
    privilege. os.symlink demands SeCreateSymbolicLinkPermission, which
    this Windows account does not hold: the gate died WinError 1314 at
    prepare_base before any lane ran (2026-12-06). A junction needs no
    privilege and wibo traverses it like a symlink; copytree is the last
    resort when even mklink is unavailable.
    """
    try:
        os.symlink(target, link, target_is_directory=True)
        return
    except OSError:
        pass
    rc, _out = proc.sh(["cmd", "/c", "mklink", "/J", str(link), str(target)])
    if rc == 0:
        return
    shutil.copytree(target, link, symlinks=True)


def _drop_linked(p: Path) -> None:
    """Remove a link _link_tree made without ever following it: rmtree on
    a junction walks into the target and deletes real files there."""
    st = p.lstat()
    if stat.S_ISLNK(st.st_mode):
        os.unlink(p)
    elif getattr(st, "st_file_attributes", 0) & _REPARSE_POINT:
        os.rmdir(p)  # a junction: removes the reparse point, not the target
    else:
        shutil.rmtree(p)


def _main_checkout(root: Path) -> Path | None:
    """The main checkout of root's repository: the first entry of
    `git worktree list --porcelain`, or None when git refuses."""
    rc, out = proc.sh(["git", "-C", root, "worktree", "list", "--porcelain"])
    if rc != 0:
        return None
    for line in out.splitlines():
        if line.startswith("worktree "):
            p = Path(line[len("worktree "):])
            return p if p.is_dir() else None
    return None


def prepare_base(root: Path, ref: str, ev: Path) -> tuple[Path, str, str]:
    """Worktree of <ref> with orig/ and the tool dirs linked in.

    On darwin, a qualified warm source at <ref>'s commit seeds the tree
    through the _clone_warm path; refusals land in worktree-trial.txt and
    lane 1 then builds the base tree the hard way.

    Without a cloned state the spec's unknown still decides the mode: whether
    wibo accepts compiling through symlinked paths, so the gate TRIES a trial
    compile first and falls back to copying build/tools + build/compilers
    (~400MB) only if it rejects them. The mode and trial log land in the
    evidence dir either way.
    """
    if (root / DUMP).exists():
        validate_dump(root / DUMP)
    parent = Path(tempfile.mkdtemp(prefix="fe9-gate-"))
    wt = parent / "wt"
    rc, out = proc.sh(["git", "-C", root, "worktree", "add", "--detach", wt, ref])
    if rc != 0:
        shutil.rmtree(parent, ignore_errors=True)
        sys.exit(f"gate: git worktree add {ref} failed:\n{out}")
    (wt / "build").mkdir()
    for link, target in (("orig", root / "orig"),
                         ("build/tools", root / "build/tools"),
                         ("build/compilers", root / "build/compilers")):
        _link_tree(target, wt / link)

    base_sha = _resolve_sha(ref, root)
    notes: list[str] = []
    warm_src = None
    main_root = _main_checkout(root)
    if base_sha and main_root is not None:
        if sys.platform == "darwin":
            warm_src, refused = _try_clone_warm(wt, main_root, base_sha)
            notes += [f"warm clone refused {line}" for line in refused]
        else:
            notes.append("warm clone: darwin/APFS only; skipped on this platform")
    if warm_src is not None:
        notes.insert(0, f"warm clone: cloned from {warm_src} at base {base_sha}")
        rc, out = proc.sh([sys.executable, "configure.py"], cwd=wt)
        if rc != 0:
            cleanup_worktree(wt, parent)
            sys.exit(f"gate: configure.py failed in the cloned base "
                     f"worktree:\n{out[-2000:]}")
        (ev / "worktree-trial.txt").write_text(
            "mode: warm-clone\n" + "\n".join(notes) + f"\n\n$ configure.py\n{out}\n",
            encoding="utf-8", newline="")
        return wt, parent, "warm-clone"
    if not notes:
        notes.append(f"warm clone: no candidate at base {base_sha or ref}")

    def trial() -> tuple[int, str]:
        # First-pass build.ninja has no compile edges until dtk dol split
        # emits build/GFEE01/config.json: configure -> split -> configure.
        logs = []
        rc, out = proc.sh([sys.executable, "configure.py"], cwd=wt)
        logs.append(f"$ configure.py\n{out}")
        if rc != 0:
            return rc, "\n\n".join(logs)
        rc, out = proc.sh(["ninja", "build/GFEE01/config.json"], cwd=wt)
        logs.append(f"$ ninja build/GFEE01/config.json\n{out}")
        if rc != 0:
            return rc, "\n\n".join(logs)
        rc, out = proc.sh([sys.executable, "configure.py"], cwd=wt)
        logs.append(f"$ configure.py (post-split)\n{out}")
        if rc != 0:
            return rc, "\n\n".join(logs)
        target = first_mwcc_target(wt / "build.ninja")
        if target is None:
            return 1, "\n\n".join(logs) + "\nno mwcc object edge in build.ninja"
        rc, out = proc.sh(["ninja", target], cwd=wt)
        logs.append(f"$ ninja {target}\n{out}")
        return rc, "\n\n".join(logs)

    rc, log = trial()
    mode = "symlink"
    if rc != 0:
        # wibo rejected the symlinked tool paths (or the trial failed for
        # another reason): copy the tool dirs and retry once.
        mode = "copy"
        _drop_linked(wt / "build/tools")
        _drop_linked(wt / "build/compilers")
        shutil.copytree(root / "build/tools", wt / "build/tools", symlinks=True)
        shutil.copytree(root / "build/compilers", wt / "build/compilers",
                        symlinks=True)
        rc, log2 = trial()
        log = (f"symlink trial failed; copied build/tools + build/compilers:\n"
               f"{log}\n\ncopy-mode retry:\n{log2}")
        if rc != 0:
            cleanup_worktree(wt, parent)
            sys.exit(f"gate: trial compile failed in the worktree even in "
                     f"copy mode:\n{log2}")
    (ev / "worktree-trial.txt").write_text(
        f"mode: {mode}\n" + "\n".join(notes) + f"\n\n{log}\n",
        encoding="utf-8", newline="")
    return wt, parent, mode


def cleanup_worktree(wt: Path, parent: Path) -> None:
    proc.sh(["git", "-C", ROOT, "worktree", "remove", "--force", wt])
    shutil.rmtree(parent, ignore_errors=True)


def _print_list(as_json: bool = False) -> int:
    rows = list_worktrees()
    if as_json:
        print(json.dumps({"main": _resolve_sha("main"), "rows": rows},
                         indent=2))
        return 0
    if not rows:
        print(f"no fleet worktrees (no */{RECORD} under {FLEET}/)")
        return 0
    for r in rows:
        if not r["exists"]:
            state = "  [GONE]"
        elif not r["registered"]:
            state = "  [UNREGISTERED]"
        elif not r["record"]:
            state = "  [no record]"
        else:
            state = ""
        fork = (r["base_sha"][:7] if r["base_sha"] else "?")
        if r["ahead"] is None:
            div = "?/?"
        else:
            div = f"+{r['ahead']}/-{r['behind']}"
        print(f"  {r['name']:<16} {r.get('branch',''):<24} base "
              f"{r.get('base','') or '?'}@{fork}  {div}  "
              f"age {_age(r.get('created'))}"
              f"  {r['dirty']}  dump={r.get('dump_mode')}  "
              f"{r['path']}{state}")
    return 0


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("worktree", __doc__.splitlines()[0])
    sub = ap.add_subparsers(dest="cmd", required=True)

    p_new = sub.add_parser("new", help="create or repair a fleet worktree")
    p_new.add_argument("name")
    p_new.add_argument("--base", default="HEAD", help="git ref to branch from")
    p_new.add_argument("--no-warm", dest="warm_build", action="store_false",
                       help="skip the warm configure + build")
    p_new.add_argument("--detach", action="store_true",
                       help="detached HEAD instead of a fleet/<name> branch")

    p_list = sub.add_parser("list",
                            help="inventory: records plus git registrations")
    p_list.add_argument("--json", action="store_true",
                        help="machine-readable rows with base_sha, ahead, "
                             "and behind vs main")

    p_rm = sub.add_parser("remove", help="remove a fleet worktree")
    p_rm.add_argument("name", nargs="?")
    p_rm.add_argument("--discard", action="store_true",
                      help="abandon uncommitted tracked changes")
    p_rm.add_argument("--purge", action="store_true",
                      help="clear every registration whose directory is gone")

    p_prov = sub.add_parser("provision", help="stage the dump from one file")
    p_prov.add_argument("--dol", type=Path, required=True,
                        help="path to a main.dol with the sealed sha1")

    args = ap.parse_args(argv)
    if args.cmd == "new":
        new(args.name, args.base, args.warm_build, args.detach)
        return 0
    if args.cmd == "list":
        return _print_list(args.json)
    if args.cmd == "remove":
        if args.purge:
            if args.name or args.discard:
                p_rm.error("--purge takes no name and no --discard")
            purge()
            return 0
        if not args.name:
            p_rm.error("remove needs a name (or --purge)")
        remove(args.name, args.discard)
        return 0
    provision(args.dol)
    return 0


if __name__ == "__main__":
    raise SystemExit(main(sys.argv[1:]))
