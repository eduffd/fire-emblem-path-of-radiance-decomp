#!/usr/bin/env python3

###
# Downloads various tools from GitHub releases.
#
# Usage:
#   python3 tools/download_tool.py wibo build/tools/wibo --tag 1.0.0
#
# If changes are made, please submit a PR to
# https://github.com/encounter/dtk-template
###

import argparse
import io
import os
import platform
import shutil
import stat
import urllib.request
import zipfile
from typing import Callable, Dict
from pathlib import Path


def binutils_url(tag):
    uname = platform.uname()
    system = uname.system.lower()
    arch = uname.machine.lower()
    if system == "darwin":
        system = "macos"
        arch = "universal"
    elif arch == "amd64":
        arch = "x86_64"

    repo = "https://github.com/encounter/gc-wii-binutils"
    return f"{repo}/releases/download/{tag}/{system}-{arch}.zip"


def compilers_url(tag: str) -> str:
    return f"https://files.decomp.dev/compilers_{tag}.zip"


def dtk_url(tag: str) -> str:
    uname = platform.uname()
    suffix = ""
    system = uname.system.lower()
    if system == "darwin":
        system = "macos"
    elif system == "windows":
        suffix = ".exe"
    arch = uname.machine.lower()
    if arch == "amd64":
        arch = "x86_64"

    repo = "https://github.com/encounter/decomp-toolkit"
    return f"{repo}/releases/download/{tag}/dtk-{system}-{arch}{suffix}"


def objdiff_cli_url(tag: str) -> str:
    uname = platform.uname()
    suffix = ""
    system = uname.system.lower()
    if system == "darwin":
        system = "macos"
    elif system == "windows":
        suffix = ".exe"
    arch = uname.machine.lower()
    if arch == "amd64":
        arch = "x86_64"

    repo = "https://github.com/encounter/objdiff"
    return f"{repo}/releases/download/{tag}/objdiff-cli-{system}-{arch}{suffix}"


def sjiswrap_url(tag: str) -> str:
    repo = "https://github.com/encounter/sjiswrap"
    return f"{repo}/releases/download/{tag}/sjiswrap-windows-x86.exe"


def wibo_url(tag: str) -> str:
    uname = platform.uname()
    arch = uname.machine.lower()
    system = uname.system.lower()
    if system == "darwin":
        arch = "macos"

    repo = "https://github.com/decompals/wibo"
    return f"{repo}/releases/download/{tag}/wibo-{arch}"


TOOLS: Dict[str, Callable[[str], str]] = {
    "binutils": binutils_url,
    "compilers": compilers_url,
    "dtk": dtk_url,
    "objdiff-cli": objdiff_cli_url,
    "sjiswrap": sjiswrap_url,
    "wibo": wibo_url,
}


def _tag_sidecar(output: Path) -> Path:
    return output.with_name(output.name + ".tag")


def _already_downloaded(output: Path, tag: str) -> bool:
    """True when output exists and its .tag sidecar records this tag.
    A checkout stamps download_tool.py with "now", newer than the tool
    binaries, so the ninja recipe runs again on every fresh worktree;
    with a matching sidecar the recipe skips the download and touches
    the output, so the edge does not stay dirty forever: ninja marks
    every edge consuming a dirty input dirty too (issue #158)."""
    if not output.exists():
        return False
    try:
        with open(_tag_sidecar(output), encoding="utf-8", newline="") as f:
            return f.read().strip() == tag
    except OSError:
        return False


def _record_tag(output: Path, tag: str) -> None:
    with open(_tag_sidecar(output), "w", encoding="utf-8", newline="") as f:
        f.write(tag + "\n")


def download(url, response, output) -> None:
    if url.endswith(".zip"):
        data = io.BytesIO(response.read())
        with zipfile.ZipFile(data) as f:
            f.extractall(output)
        # Make all files executable
        for root, _, files in os.walk(output):
            for name in files:
                os.chmod(os.path.join(root, name), 0o755)
        output.touch(mode=0o755)  # Update dir modtime
    else:
        with open(output, "wb") as f:
            shutil.copyfileobj(response, f)
        st = os.stat(output)
        os.chmod(output, st.st_mode | stat.S_IEXEC)


def wibo_linux_aarch64(tag: str, output: Path) -> None:
    # wibo publishes no aarch64 build; the statically-linked x86_64 loader
    # runs under the host's FEX emulator. Fetch the
    # real loader beside the output and make the output the wrapper the
    # build invokes, so ninja itself produces a build/tools/wibo it will
    # not rebuild. FEX, not box64: the x87-era GC/2.5 mwcceppc.exe
    # evaluates constants with x87 arithmetic, and box64's approximate
    # 80-bit emulation changes the folded values (10 MSL math objects
    # drift, byte identity lost - DECISIONS row 623). FEX is bit-exact and
    # wibo's static link means no rootfs or FEX config is needed.
    url = f"https://github.com/decompals/wibo/releases/download/{tag}/wibo-x86_64"
    real = output.parent / "wibo-x86_64"
    output.parent.mkdir(parents=True, exist_ok=True)
    print(f"Downloading {url} to {real}")
    req = urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"})
    with urllib.request.urlopen(req) as response:
        download(url, response, real)
    output.write_text(
        "#!/bin/sh\n"
        'exec /usr/bin/FEX "$(dirname "$0")/wibo-x86_64" "$@"\n'
    , encoding="utf-8", newline="")
    output.chmod(0o755)


def main() -> None:
    parser = argparse.ArgumentParser()
    parser.add_argument("tool", help="Tool name")
    parser.add_argument("output", type=Path, help="output file path")
    parser.add_argument("--tag", help="GitHub tag", required=True)
    args = parser.parse_args()

    if (
        args.tool == "wibo"
        and platform.system() == "Linux"
        and platform.machine() == "aarch64"
    ):
        output = Path(args.output)
        if _already_downloaded(output, args.tag) and (
            output.parent / "wibo-x86_64"
        ).exists():
            print(f"Keeping {output} (tag {args.tag} sidecar matches)")
            output.touch()
            return
        wibo_linux_aarch64(args.tag, output)
        _record_tag(output, args.tag)
        return

    url = TOOLS[args.tool](args.tag)
    output = Path(args.output)
    if _already_downloaded(output, args.tag):
        print(f"Keeping {output} (tag {args.tag} sidecar matches)")
        output.touch()
        return

    print(f"Downloading {url} to {output}")
    req = urllib.request.Request(url, headers={"User-Agent": "Mozilla/5.0"})
    try:
        with urllib.request.urlopen(req) as response:
            download(url, response, output)
    except urllib.error.URLError as e:
        if str(e).find("CERTIFICATE_VERIFY_FAILED") == -1:
            raise e
        try:
            import certifi
            import ssl
        except ImportError:
            print(
                '"certifi" module not found. Please install it using "python -m pip install certifi".'
            )
            return

        with urllib.request.urlopen(
            req, context=ssl.create_default_context(cafile=certifi.where())
        ) as response:
            download(url, response, output)

    _record_tag(output, args.tag)


if __name__ == "__main__":
    main()
