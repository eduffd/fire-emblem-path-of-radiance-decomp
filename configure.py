#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import sys
from pathlib import Path
from typing import Any, Dict, List

from tools.project import (
    Object,
    ProgressCategory,
    ProjectConfig,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "GFEE01",  # 0: GameCube - North America
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.upper,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--binutils",
    metavar="BINARY",
    type=Path,
    help="path to binutils (optional)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    help="path to compilers (optional)",
)
parser.add_argument(
    "--map",
    action="store_true",
    help="generate map file(s)",
)
parser.add_argument(
    "--debug",
    action="store_true",
    help="build with debug info (non-matching)",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional)",
    )
parser.add_argument(
    "--dtk",
    metavar="BINARY | DIR",
    type=Path,
    help="path to decomp-toolkit binary or source (optional)",
)
parser.add_argument(
    "--objdiff",
    metavar="BINARY | DIR",
    type=Path,
    help="path to objdiff-cli binary or source (optional)",
)
parser.add_argument(
    "--sjiswrap",
    metavar="EXE",
    type=Path,
    help="path to sjiswrap.exe (optional)",
)
parser.add_argument(
    "--ninja",
    metavar="BINARY",
    type=Path,
    help="path to ninja binary (optional)",
)
parser.add_argument(
    "--verbose",
    action="store_true",
    help="print verbose output",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="builds equivalent (but non-matching) or modded objects",
)
parser.add_argument(
    "--warn",
    dest="warn",
    type=str,
    choices=["all", "off", "error"],
    help="how to handle warnings",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)


def build_config(args=None) -> ProjectConfig:
    """Construct the ProjectConfig. args=None parses sys.argv[1:];
    pass parser.parse_args([]) to import with defaults (no argv read)."""
    if args is None:
        args = parser.parse_args()

    config = ProjectConfig()
    config.version = str(args.version)
    version_num = VERSIONS.index(config.version)

    # Apply arguments
    config.build_dir = args.build_dir
    config.dtk_path = args.dtk
    config.objdiff_path = args.objdiff
    config.binutils_path = args.binutils
    config.compilers_path = args.compilers
    config.generate_map = args.map
    config.non_matching = args.non_matching
    config.sjiswrap_path = args.sjiswrap
    config.ninja_path = args.ninja
    config.progress = args.progress
    if not is_windows():
        config.wrapper = args.wrapper
    # Don't build asm unless we're --non-matching
    if not config.non_matching:
        config.asm_dir = None

    # Tool versions
    config.binutils_tag = "2.42-2"
    config.compilers_tag = "20251118"
    config.dtk_tag = "v1.8.4"
    config.objdiff_tag = "v3.8.2"
    config.sjiswrap_tag = "v1.2.2"
    config.wibo_tag = "1.2.0"

    # Project
    config.config_path = Path("config") / config.version / "config.yml"
    config.check_sha_path = Path("config") / config.version / "build.sha1"
    config.asflags = [
        "-mgekko",
        "--strip-local-absolute",
        "-I include",
        f"-I build/{config.version}/include",
        f"--defsym BUILD_VERSION={version_num}",
    ]
    config.ldflags = [
        "-fp hardware",
        "-nodefaults",
    ]
    if args.debug:
        config.ldflags.append("-g")  # Or -gdwarf-2 for Wii linkers
    if args.map:
        config.ldflags.append("-mapunused")
        # config.ldflags.append("-listclosure") # For Wii linkers

    # Use for any additional files that should cause a re-configure when modified
    config.reconfig_deps = [Path("config") / config.version / "units.toml"]

    # Optional numeric ID for decomp.me preset
    # Can be overridden in libraries or objects
    config.scratch_preset_id = None

    # Base flags, common to most GC/Wii games.
    # Generally leave untouched, with overrides added below.
    cflags_base = [
        "-nodefaults",
        "-proc gekko",
        "-align powerpc",
        "-enum int",
        "-fp hardware",
        "-Cpp_exceptions off",
        "-O4,p",
        "-inline auto",
        '-pragma "cats off"',
        '-pragma "warn_notinlined off"',
        "-maxerrors 1",
        "-nosyspath",
        "-RTTI off",
        "-fp_contract on",
        "-str reuse",
        "-multibyte",  # For Wii compilers, replace with `-enc SJIS`
        "-i include",
        f"-i build/{config.version}/include",
        f"-DBUILD_VERSION={version_num}",
        f"-DVERSION_{config.version}",
    ]

    # Debug flags
    if args.debug:
        # Or -sym dwarf-2 for Wii compilers
        cflags_base.extend(["-sym on", "-DDEBUG=1"])
    else:
        cflags_base.append("-DNDEBUG=1")

    # Warning flags
    if args.warn == "all":
        cflags_base.append("-W all")
    elif args.warn == "off":
        cflags_base.append("-W off")
    elif args.warn == "error":
        cflags_base.append("-W error")

    # Metrowerks library flags
    cflags_runtime = [
        *cflags_base,
        "-use_lmw_stmw on",
        "-str reuse,pool,readonly",
        "-gccinc",
        "-common off",
        "-inline auto",
    ]

    # Dolphin SDK flags, from the dolsdk2004 SDK build. SDK modules were compiled
    # separately from the game with MWCC GC/1.2.5n; proven by the AI pilot unit.
    cflags_sdk = [
        "-nodefaults",
        "-proc gekko",
        "-nosyspath",
        "-char unsigned",
        "-fp hardware",
        "-Cpp_exceptions off",
        "-enum int",
        "-O4,p",
        "-inline auto",
        '-pragma "cats off"',
        "-maxerrors 1",
        "-RTTI off",
        "-i include",
        "-i include/libc",
        "-ir src",
        f"-i build/{config.version}/include",
        f"-DBUILD_VERSION={version_num}",
        "-DSDK_REVISION=2",
        "-DNDEBUG=1",
    ]

    # MetroTRK (CodeWarrior AppTRK) flags, from the GC/2.7 custconn-era TRK
    # source in zeldaret/tp (cflags_trk there compiles the same nub vintage).
    cflags_trk = [
        *cflags_base,
        "-use_lmw_stmw on",
        "-rostr",
        "-str reuse",
        # No -gccinc: it makes <stddef.h> resolve to include/libc/stddef.h
        # (size_t = unsigned int) and the msgbuf inlined compares canonicalize
        # to cmplwi; the DOL nub was built against include/stddef.h
        # (size_t = unsigned long), so the libc dir is searched last instead.
        "-i include/libc",
        "-common off",
        "-inline deferred,auto",
        "-char signed",
        "-sdata 0",
        "-sdata2 0",
    ]

    # DVD flags. dolsdk2004 builds the DVD module with -char signed (Makefile
    # per-dir override); FE9's global SDK flags are -char unsigned, which changes
    # codegen. Also carries the -warn pragmas/-requireprotos/-DRELEASE set the
    # 2004 DVD objects were built with.
    cflags_dvd = [
        "-nodefaults",
        "-proc gekko",
        "-nosyspath",
        "-char signed",
        "-fp hard",
        "-Cpp_exceptions off",
        "-enum int",
        "-warn pragmas",
        "-requireprotos",
        '-pragma "cats off"',
        "-O4,p",
        "-inline auto",
        "-D__GEKKO__",
        "-DSDK_REVISION=2",
        "-DRELEASE",
        "-i include",
        "-i include/libc",
        "-ir src",
        f"-i build/{config.version}/include",
    ]

    # CARD flags. dolsdk2004 builds CARD with the default -char unsigned except
    # CARDOpen.c and CARDRename.c, which carry -char signed (Makefile overrides).
    # CARDRename.c is fully dead in FE9 and is not registered.
    cflags_card = [
        "-nodefaults",
        "-proc gekko",
        "-nosyspath",
        "-char unsigned",
        "-fp hard",
        "-Cpp_exceptions off",
        "-enum int",
        "-warn pragmas",
        "-requireprotos",
        '-pragma "cats off"',
        "-O4,p",
        "-inline auto",
        "-D__GEKKO__",
        "-DSDK_REVISION=2",
        "-DRELEASE",
        "-i include",
        "-i include/libc",
        "-ir src/DolphinSDK",
        f"-i build/{config.version}/include",
    ]
    cflags_card_signed = [
        "-char signed" if f == "-char unsigned" else f for f in cflags_card
    ]

    # GBA flags. The FE9 GBA lib was compiled with -inline all and small-data
    # pool strings (proven by the AC-decomp GBA byte comparison); everything else
    # matches the card set.
    cflags_gba = [
        "-nodefaults",
        "-proc gekko",
        "-nosyspath",
        "-char signed",
        "-fp hard",
        "-Cpp_exceptions off",
        "-enum int",
        "-warn pragmas",
        "-requireprotos",
        '-pragma "cats off"',
        "-O4,p",
        "-inline all",
        "-use_lmw_stmw on",
        "-common off",
        "-D__GEKKO__",
        "-DSDK_REVISION=2",
        "-DRELEASE",
        "-i include",
        "-i include/libc",
        "-i src/DolphinSDK",
        f"-i build/{config.version}/include",
    ]

    # MSL C library flags. FE9's MSL_C.PPCEABI.bare.H matches the AC-decomp MSL
    # vintage (GC/1.3, -inline auto,deferred, -char signed); proven by the
    # string/buffer_io/ctype/wchar_io/direct_io byte comparison.
    cflags_msl = [
        "-nodefaults",
        "-proc gekko",
        "-align powerpc",
        "-enum int",
        "-multibyte",
        "-fp hardware",
        "-Cpp_exceptions off",
        '-pragma "cats off"',
        '-pragma "warn_notinlined off"',
        "-maxerrors 1",
        "-nosyspath",
        "-O4,p",
        "-inline auto,deferred",
        "-use_lmw_stmw on",
        "-char signed",
        "-fp_contract on",
        "-str pool,readonly",
        "-sdatathreshold 8",
        "-common off",
        "-DPLATFORM_GCN",
        "-i include",
        "-i include/libc",
        f"-i build/{config.version}/include",
    ]

    # GCN_mem_alloc.c needs unpooled strings (.rodata separates the two
    # InitDefaultHeap literals with 4-byte alignment, no pool blob) but the
    # same codegen otherwise; -rostr keeps literals in .rodata without pooling.
    cflags_msl_rostr = [x for x in cflags_msl if x != "-str pool,readonly"]
    cflags_msl_rostr.append("-rostr")

    # REL flags
    # Unused while FE9 has no REL modules.
    cflags_rel = [
        *cflags_base,
        "-sdata 0",
        "-sdata2 0",
    ]

    # Refine once analysis identifies the exact CodeWarrior toolchain version.
    config.linker_version = "GC/1.3.2"


    # FE9 is statically linked into main.dol; no REL modules are configured.

    # wibo cannot load sjiswrap.exe (PeLoaderErr GetProcAddressFail); skip the
    # UTF-8 to Shift JIS wrapper until a source actually needs it.
    config.shift_jis = False

    Matching = True                   # Object matches and should be linked
    NonMatching = False               # Object does not match and should not be linked
    Equivalent = config.non_matching  # Object should be linked when configured with --non-matching


    # Object is only matching for specific versions
    def MatchingFor(*versions):
        return config.version in versions


    # Game code flags. FE9's game objects carry .comment version 11 (0x0b) with
    # version 2.4.7, which only the installed GC/2.7 compiler emits (all other
    # GC versions emit 0x0a); byte-verified on a probe of the 0x800056A0 band.
    cflags_game = [
        *cflags_base,
        "-use_lmw_stmw on",
    ]

    # THPMovieEngine flags. The parked unit 0x80243F50-0x80265430 carries
    # GC/2.7 codegen (.comment 0x0b) but no stmw in any prologue — the DOL
    # calls _savegpr_/_restgpr_ helpers — and links against the SDK-style
    # include/small-data environment. Written in the exact order the probes
    # used; see DECISIONS row for the evidence trail.
    cflags_thpmovie = [
        "-nodefaults",
        "-proc gekko",
        "-align powerpc",
        "-enum int",
        "-fp hardware",
        "-Cpp_exceptions off",
        "-O4,p",
        "-inline auto",
        '-pragma "cats off"',
        '-pragma "warn_notinlined off"',
        "-maxerrors 1",
        "-nosyspath",
        "-RTTI off",
        "-fp_contract on",
        "-str reuse,pool,readonly",
        "-common off",
        "-multibyte",
        "-i include",
        "-i include/libc",
        "-ir src",
        f"-i build/{config.version}/include",
        f"-DBUILD_VERSION={version_num}",
        "-DSDK_REVISION=2",
        f"-DVERSION_{config.version}",
        "-DNDEBUG=1",
        "-lang=c",
    ]

    config.warn_missing_config = True
    config.warn_missing_source = False
    config.libs = [
        {
            "lib": "game",
            "mw_version": "GC/2.7",
            "cflags": cflags_game,
            "progress_category": "game",
            "objects": [
                Object(Matching, "game/fn_80055C70.c"),
                Object(Matching, "game/fn_80006258.c"),
                Object(Matching, "game/fn_800056A0.c"),
                Object(Matching, "game/fn_800056AC.c"),
                Object(Matching, "game/fn_800056CC.c"),
                Object(Matching, "game/main_800056A0.s"),
                Object(Matching, "game/fn_800059FC.c"),
                Object(Matching, "game/main_80005A84.s"),
                Object(Matching, "game/fn_80005C18.c"),
                Object(Matching, "game/fn_80005C40.c"),
                Object(Matching, "game/fn_80005C60.c"),
                Object(Matching, "game/fn_80005C8C.c"),
                Object(Matching, "game/fn_80005D88.c"),
                Object(Matching, "game/u64_accumulator_add.c"),
                Object(Matching, "game/fn_80005E2C.c"),
                Object(Matching, "game/fn_80005E98.c"),
                Object(Matching, "game/fn_80005EB4.c"),
                Object(Matching, "game/fn_80005ED4.c"),
                Object(Matching, "game/main_80005E2C.s"),
                Object(Matching, "game/fn_800060F8.c"),
                Object(Matching, "game/fn_80006118.c"),
                Object(Matching, "game/fn_80006160.c"),
                Object(Matching, "game/fn_80006198.c"),
                Object(Matching, "game/fn_800061CC.c"),
                Object(Matching, "game/fn_800061F4.c"),
                Object(Matching, "game/fn_80006220.c"),
                Object(Matching, "game/render_80006264.s"),
                Object(Matching, "game/fn_8005A29C.c"),
                Object(Matching, "game/fn_8005A2A8.c"),
                Object(Matching, "game/returns_one.c"),
                Object(Matching, "game/fn_8005A2B8.c"),
                Object(Matching, "game/fn_8005A2C0.c"),
                Object(Matching, "game/fn_8005A2C8.c"),
                Object(Matching, "game/fn_8005A2D0.c"),
                Object(Matching, "game/fn_8005A2D8.c"),
                Object(Matching, "game/fn_8005A2E0.c"),
                Object(Matching, "game/fn_8005A2E8.c"),
                Object(Matching, "game/fn_8005A2F0.c"),
                Object(Matching, "game/fn_8005A2F8.c"),
                Object(Matching, "game/fn_8005A300.c"),
                Object(Matching, "game/fn_8005A308.c"),
                Object(Matching, "game/getters_8005A2A8.s"),
                Object(Matching, "game/fn_8005AC24.c"),
                Object(Matching, "game/fn_8005AC5C.c"),
                Object(Matching, "game/fn_8005ADB4.c"),
                Object(Matching, "game/fn_80028864.c"),
                Object(Matching, "game/fn_8005ADE4.c"),
                Object(Matching, "game/gutil_8005AE20.s"),
                Object(Matching, "game/fn_800732BC.c"),
                Object(Matching, "game/gutil_80073394.s"),
                Object(Matching, "game/fn_8007C534.c"),
                Object(Matching, "game/monster_8007C5E4.s"),
                Object(Matching, "game/monster_800A9384.s"),
                Object(Matching, "game/fn_800C40F4.c"),
                Object(Matching, "game/fn_800C412C.c"),
                Object(Matching, "game/monster_800C418C.s"),
                Object(Matching, "game/fn_800C4240.c"),
                Object(Matching, "game/fn_800C426C.c"),
                Object(Matching, "game/fn_800C428C.c"),
                Object(Matching, "game/fn_800C42AC.c"),
                Object(Matching, "game/fn_800C42D8.c"),
                Object(Matching, "game/monster_800C40F4.s"),
                Object(Matching, "game/fn_800C45B8.c"),
                Object(Matching, "game/fn_800C4604.c"),
                Object(Matching, "game/fn_800C4638.c"),
                Object(Matching, "game/monster_800C4604.s"),
                Object(Matching, "game/monster_handler_slot_select.c"),
                Object(Matching, "game/monster_800C4740.s"),
                Object(Matching, "game/800C5F78_band.c"),
                Object(Matching, "game/monster_800C5F9C.s"),
                Object(Matching, "game/fn_800C5FFC.c"),
                Object(Matching, "game/fn_800C6008.c"),
                Object(Matching, "game/monster_800C6008.s"),
                Object(Matching, "game/fn_800C73F0.c"),
                Object(Matching, "game/monster_800C7414.s"),
                Object(Matching, "game/800C77B8_band.c"),
                Object(Matching, "game/monster_800C79FC.s"),
                Object(Matching, "game/fn_800C7EF8.c"),
                Object(Matching, "game/monster_800C7F10.s"),
                Object(Matching, "game/fn_800C8CB4.c"),
                Object(Matching, "game/monster_800C8D58.s"),
                Object(Matching, "game/800C8EFC_band.c"),
                Object(Matching, "game/monster_800C8F70.s"),
                Object(Matching, "game/fn_800C93EC.c"),
                Object(Matching, "game/monster_800C9400.s"),
                Object(Matching, "game/fn_800C96F8.c"),
                Object(Matching, "game/monster_800C9758.s"),
                Object(Matching, "game/fn_800C984C.c"),
                Object(Matching, "game/fn_800C9874.c"),
                Object(Matching, "game/fn_800C992C.c"),
                Object(Matching, "game/monster_800C99A0.s"),
                Object(Matching, "game/fn_800C9A60.c"),
                Object(Matching, "game/monster_800C9ABC.s"),
                Object(Matching, "game/fn_800CA59C.c"),
                Object(Matching, "game/fn_800CA5FC.c"),
                Object(Matching, "game/fn_800CA61C.c"),
                Object(Matching, "game/fn_800CA644.c"),
                Object(Matching, "game/fn_800CA664.c"),
                Object(Matching, "game/fn_800CA6C8.c"),
                Object(Matching, "game/fn_800CA728.c"),
                Object(Matching, "game/monster_800CA5FC.s"),
                Object(Matching, "game/fn_800CA91C.c"),
                Object(Matching, "game/monster_800CA990.s"),
                Object(Matching, "game/fn_800D3590.c"),
                Object(Matching, "game/monster_800D35A4.s"),
                Object(Matching, "game/fn_800D588C.c"),
                Object(Matching, "game/monster_800D5894.s"),
                Object(Matching, "game/800D67E4_band.c"),
                Object(Matching, "game/monster_800D67EC.s"),
                Object(Matching, "game/fn_800D6810.c"),
                Object(Matching, "game/monster_800D6818.s"),
                Object(Matching, "game/fn_800D6874.c"),
                Object(Matching, "game/monster_800D6878.s"),
                Object(Matching, "game/fn_800D7588.c"),
                Object(Matching, "game/monster_800D758C.s"),
                Object(Matching, "game/fn_800DA31C.c"),
                Object(Matching, "game/fn_800DA330.c"),
                Object(Matching, "game/fn_800DA340.c"),
                Object(Matching, "game/fn_800DA358.c"),
                Object(Matching, "game/monster_800DA368.s"),
                Object(Matching, "game/fn_800DA5FC.c"),
                Object(Matching, "game/monster_800DA608.s"),
                Object(Matching, "game/800DB520_band.c"),
                Object(Matching, "game/monster_800DB52C.s"),
                Object(Matching, "game/fn_800DB668.c"),
                Object(Matching, "game/monster_800DB67C.s"),
                Object(Matching, "game/800DB98C_band.c"),
                Object(Matching, "game/fn_800DB9BC.c"),
                Object(Matching, "game/fn_800DB9D8.c"),
                Object(Matching, "game/monster_800DB9E8.s"),
                Object(Matching, "game/800DBEC8_band.c"),
                Object(Matching, "game/monster_800DBED8.s"),
                Object(Matching, "game/800DC010_band.c"),
                Object(Matching, "game/monster_800DC020.s"),
                Object(Matching, "game/800DC3B0_band.c"),
                Object(Matching, "game/monster_800DC3C0.s"),
                Object(Matching, "game/fn_800DC44C.c"),
                Object(Matching, "game/monster_800DC454.s"),
                Object(Matching, "game/fn_800DC598.c"),
                Object(Matching, "game/monster_800DC5AC.s"),
                Object(Matching, "game/800DEE90_band.c"),
                Object(Matching, "game/monster_800DEE98.s"),
                Object(Matching, "game/fn_800DEEBC.c"),
                Object(Matching, "game/monster_800DEEC4.s"),
                Object(Matching, "game/fn_800DEEFC.c"),
                Object(Matching, "game/monster_800DEF00.s"),
                Object(Matching, "game/fn_800DF410.c"),
                Object(Matching, "game/800DF41C_band.c"),
                Object(Matching, "game/fn_800DF494.c"),
                Object(Matching, "game/monster_800DF41C.s"),
                Object(Matching, "game/800DF5E0_band.c"),
                Object(Matching, "game/800DF664_band.c"),
                Object(Matching, "game/monster_800DF67C.s"),
                Object(Matching, "game/800DF6A8_band.c"),
                Object(Matching, "game/monster_800DF6B8.s"),
                Object(Matching, "game/800DF6DC_band.c"),
                Object(Matching, "game/fn_800DF724.c"),
                Object(Matching, "game/monster_800DF724.s"),
                Object(Matching, "game/fn_800E2168.c"),
                Object(Matching, "game/fn_800E2180.c"),
                Object(Matching, "game/monster_800E2194.s"),
                Object(Matching, "game/fn_800E2218.c"),
                Object(Matching, "game/monster_800E2220.s"),
                Object(Matching, "game/800E29B8_band.c"),
                Object(Matching, "game/fn_800E29E0.c"),
                Object(Matching, "game/fn_800E29EC.c"),
                Object(Matching, "game/monster_800E29EC.s"),
                Object(Matching, "game/800E2E50_band.c"),
                Object(Matching, "game/monster_800E2E70.s"),
                Object(Matching, "game/800E3F48_band.c"),
                Object(Matching, "game/monster_800E3F60.s"),
                Object(Matching, "game/800E4164_band.c"),
                Object(Matching, "game/monster_800E4178.s"),
                Object(Matching, "game/fn_800E43E8.c"),
                Object(Matching, "game/monster_800E43EC.s"),
                Object(Matching, "game/fn_800E45CC.c"),
                Object(Matching, "game/fn_800E45D8.c"),
                Object(Matching, "game/monster_800E45D8.s"),
                Object(Matching, "game/800E4B44_band.c"),
                Object(Matching, "game/monster_800E4BA4.s"),
                Object(Matching, "game/fn_800E4BD8.c"),
                Object(Matching, "game/monster_800E4BE0.s"),
                Object(Matching, "game/fn_800E4C14.c"),
                Object(Matching, "game/monster_800E4C1C.s"),
                Object(Matching, "game/800E4E3C_band.c"),
                Object(Matching, "game/monster_800E4E7C.s"),
                Object(Matching, "game/fn_800E5068.c"),
                Object(Matching, "game/monster_800E5070.s"),
                Object(Matching, "game/fn_800E5674.c"),
                Object(Matching, "game/fn_800E5690.c"),
                Object(Matching, "game/monster_800E5698.s"),
                Object(Matching, "game/800E56BC_band.c"),
                Object(Matching, "game/monster_800E56D8.s"),
                Object(Matching, "game/800E76D0_band.c"),
                Object(Matching, "game/monster_800E76E0.s"),
                Object(Matching, "game/fn_800E78DC.c"),
                Object(Matching, "game/monster_800E78E0.s"),
                Object(Matching, "game/800E7C80_band.c"),
                Object(Matching, "game/monster_800E7C94.s"),
                Object(Matching, "game/fn_800E8888.c"),
                Object(Matching, "game/monster_800E88A8.s"),
                Object(Matching, "game/fn_800E8A88.c"),
                Object(Matching, "game/monster_800E8AA0.s"),
                Object(Matching, "game/800E8BB4_band.c"),
                Object(Matching, "game/monster_800E8BC4.s"),
                Object(Matching, "game/800E8FAC_band.c"),
                Object(Matching, "game/fn_800E8FCC.c"),
                Object(Matching, "game/monster_800E8FCC.s"),
                Object(Matching, "game/fn_800E9018.c"),
                Object(Matching, "game/monster_800E9020.s"),
                Object(Matching, "game/800E903C_band.c"),
                Object(Matching, "game/monster_800E905C.s"),
                Object(Matching, "game/fn_800E99CC.c"),
                Object(Matching, "game/monster_800E99E4.s"),
                Object(Matching, "game/800EB558_band.c"),
                Object(Matching, "game/monster_800EB578.s"),
                Object(Matching, "game/800EB74C_band.c"),
                Object(Matching, "game/monster_800EB788.s"),
                Object(Matching, "game/800EDF18_band.c"),
                Object(Matching, "game/monster_800EDF58.s"),
                Object(Matching, "game/fn_800EE090.c"),
                Object(Matching, "game/monster_800EE0B0.s"),
                Object(Matching, "game/800F2E50_band.c"),
                Object(Matching, "game/monster_800F2E70.s"),
                Object(Matching, "game/800F8308_band.c"),
                Object(Matching, "game/fn_800F8328.c"),
                Object(Matching, "game/800F833C_band.c"),
                Object(Matching, "game/fn_800F8350.c"),
                Object(Matching, "game/monster_800F8350.s"),
                Object(Matching, "game/800FB2DC_band.c"),
                Object(Matching, "game/monster_800FB494.s"),
                Object(Matching, "game/800FB5C8_band.c"),
                Object(Matching, "game/monster_800FB64C.s"),
                Object(Matching, "game/fn_800FB918.c"),
                Object(Matching, "game/800FB96C_band.c"),
                Object(Matching, "game/monster_800FB96C.s"),
                Object(Matching, "game/fn_800FBF54.c"),
                Object(Matching, "game/monster_800FBF70.s"),
                Object(Matching, "game/fn_800FC150.c"),
                Object(Matching, "game/monster_800FC170.s"),
                Object(Matching, "game/fn_800FC490.c"),
                Object(Matching, "game/monster_800FC49C.s"),
                Object(Matching, "game/fn_800FC540.c"),
                Object(Matching, "game/fn_800FC560.c"),
                Object(Matching, "game/monster_800FC560.s"),
                Object(Matching, "game/fn_800FC5F8.c"),
                Object(Matching, "game/monster_800FC600.s"),
                Object(Matching, "game/fn_800FE8E8.c"),
                Object(Matching, "game/monster_800FE904.s"),
                Object(Matching, "game/monster_801035C8.s"),
                Object(Matching, "game/fn_80103748.c"),
                Object(Matching, "game/fn_80103750.c"),
                Object(Matching, "game/fn_80103760.c"),
                Object(Matching, "game/fn_801037A0.c"),
                Object(Matching, "game/fn_801037B0.c"),
                Object(Matching, "game/fn_80103808.c"),
                Object(Matching, "game/fn_80103818.c"),
                Object(Matching, "game/fn_80103820.c"),
                Object(Matching, "game/fn_80103918.c"),
                Object(Matching, "game/fn_80103920.c"),
                Object(Matching, "game/fn_80103928.c"),
                Object(Matching, "game/fn_80103930.c"),
                Object(Matching, "game/fn_80103938.c"),
                Object(Matching, "game/fn_80103940.c"),
                Object(Matching, "game/fn_80103950.c"),
                Object(Matching, "game/fn_80103958.c"),
                Object(Matching, "game/fn_80103968.c"),
                Object(Matching, "game/fn_80103970.c"),
                Object(Matching, "game/fn_80103980.c"),
                Object(Matching, "game/fn_80103988.c"),
                Object(Matching, "game/fn_80103998.c"),
                Object(Matching, "game/monster_80103748.s"),
                Object(Matching, "game/fn_80103A5C.c"),
                Object(Matching, "game/fn_80103A6C.c"),
                Object(Matching, "game/fn_80103B20.c"),
                Object(Matching, "game/fn_80103B30.c"),
                Object(Matching, "game/fn_80103B38.c"),
                Object(Matching, "game/fn_80103B8C.c"),
                Object(Matching, "game/fn_80103B9C.c"),
                Object(Matching, "game/monster_80103A74.s"),
                Object(Matching, "game/fn_80103BA4.c"),
                Object(Matching, "game/fn_80103C04.c"),
                Object(Matching, "game/fn_80103C14.c"),
                Object(Matching, "game/fn_80103C1C.c"),
                Object(Matching, "game/fn_80103C7C.c"),
                Object(Matching, "game/fn_80103C8C.c"),
                Object(Matching, "game/fn_80103C94.c"),
                Object(Matching, "game/fn_80103CF4.c"),
                Object(Matching, "game/fn_80103D04.c"),
                Object(Matching, "game/fn_80103D0C.c"),
                Object(Matching, "game/fn_80103D64.c"),
                Object(Matching, "game/fn_80103D74.c"),
                Object(Matching, "game/monster_80103BA4.s"),
                Object(Matching, "game/fn_80103E30.c"),
                Object(Matching, "game/fn_80103E38.c"),
                Object(Matching, "game/fn_80103E48.c"),
                Object(Matching, "game/monster_80103E38.s"),
                Object(Matching, "game/fn_80104134.c"),
                Object(Matching, "game/fn_80104160.c"),
                Object(Matching, "game/fn_8010418C.c"),
                Object(Matching, "game/fn_8010424C.c"),
                Object(Matching, "game/monster_80104160.s"),
                Object(Matching, "game/fn_801043FC.c"),
                Object(Matching, "game/fn_80104410.c"),
                Object(Matching, "game/fn_8010446C.c"),
                Object(Matching, "game/fn_80104480.c"),
                Object(Matching, "game/fn_801044C4.c"),
                Object(Matching, "game/fn_801044E0.c"),
                Object(Matching, "game/fn_801044FC.c"),
                Object(Matching, "game/fn_8010455C.c"),
                Object(Matching, "game/fn_80104628.c"),
                Object(Matching, "game/fn_801047D0.c"),
                Object(Matching, "game/monster_80104410.s"),
                Object(Matching, "game/u16_less_than_halfword.c"),
                Object(Matching, "game/fn_80104944.c"),
                Object(Matching, "game/monster_8010494C.s"),
                Object(Matching, "game/monster_801049E0.s"),
                Object(Matching, "game/fn_80104D90.c"),
                Object(Matching, "game/fn_80104E40.c"),
                Object(Matching, "game/fn_80104E58.c"),
                Object(Matching, "game/monster_80104E58.s"),
                Object(Matching, "game/fn_80105284.c"),
                Object(Matching, "game/fn_80105334.c"),
                Object(Matching, "game/fn_801053CC.c"),
                Object(Matching, "game/fn_801053E4.c"),
                Object(Matching, "game/monster_80105474.s"),
                Object(Matching, "game/monster_80105504.c"),
                Object(Matching, "game/monster_8010554C.s"),
                Object(Matching, "game/fn_80011968.c"),
                Object(Matching, "game/main_800119C0.s"),
                Object(Matching, "game/fn_80016EE8.c"),
                Object(Matching, "game/fn_80016F40.c"),
                Object(Matching, "game/fn_80016F78.c"),
                Object(Matching, "game/unit_state_string.c"),
                Object(Matching, "game/fn_80017240.c"),
                Object(Matching, "game/fn_80017290.c"),
                Object(Matching, "game/fn_800172D4.c"),
                Object(Matching, "game/fn_80017318.c"),
                Object(Matching, "game/fn_800173B4.c"),
                Object(Matching, "game/fn_80017414.c"),
                Object(Matching, "game/fn_800174A8.c"),
                Object(Matching, "game/fn_8001753C.c"),
                Object(Matching, "game/fn_80018AAC.c"),
                Object(Matching, "game/fn_80018ADC.c"),
                Object(Matching, "game/fn_80018AE4.c"),
                Object(Matching, "game/fn_80018AF4.c"),
                Object(Matching, "game/fn_80018B04.c"),
                Object(Matching, "game/fn_80018B18.c"),
                Object(Matching, "game/status_80017570.s"),
                Object(Matching, "game/fn_8001772C.c"),
                Object(Matching, "game/fn_80017774.c"),
                Object(Matching, "game/fn_8001779C.c"),
                Object(Matching, "game/fn_800177E0.c"),
                Object(Matching, "game/status_8001779C.s"),
                Object(Matching, "game/fn_80017BFC.c"),
                Object(Matching, "game/status_80017C1C.s"),
                Object(Matching, "game/fn_800187F0.c"),
                Object(Matching, "game/status_8001885C.s"),
                Object(Matching, "game/fn_8001885C.c"),
                Object(Matching, "game/fn_80018A08.c"),
                Object(Matching, "game/status_80018B24.s"),
                Object(Matching, "game/fn_80019384.c"),
                Object(Matching, "game/fn_800193CC.c"),
                Object(Matching, "game/status_800193D8.s"),
                Object(Matching, "game/item_800195BC.s"),
                Object(Matching, "game/fn_80019558.s"),
                Object(Matching, "game/fn_8001EE58.s"),
                Object(Matching, "game/item_8001EEEC.s"),
                Object(Matching, "game/fn_800A39AC.c"),
                Object(Matching, "game/menu_800A39C4.c"),
                Object(Matching, "game/fn_80149FB8.c"),
                Object(Matching, "game/debug_800A39F8.s"),
                Object(Matching, "game/btlanm_800330F8.s"),
                Object(Matching, "game/map_8002887C.s"),
                Object(Matching, "game/fn_80033080.s"),
                Object(Matching, "game/fn_80055C74.c"),
                Object(Matching, "game/fn_80055C7C.c"),
                Object(Matching, "game/fn_80055C84.c"),
                Object(Matching, "game/fn_80055C8C.c"),
                Object(Matching, "game/fn_80055CE4.c"),
                Object(Matching, "game/fn_80055D68.c"),
                Object(Matching, "game/fn_80055D94.c"),
                Object(Matching, "game/fn_80055D9C.c"),
                Object(Matching, "game/fn_80055DB0.c"),
                Object(Matching, "game/autoproc_80055C74.s"),
                Object(Matching, "game/fn_800561C8.c"),
                Object(Matching, "game/autoproc_800561C8.s"),
                Object(Matching, "game/fn_80056580.c"),
                Object(Matching, "game/autoproc_800565B8.s"),
                Object(Matching, "game/fn_80056698.c"),
                Object(Matching, "game/autoproc_800566D4.s"),
                Object(Matching, "game/fn_80056A04.c"),
                Object(Matching, "game/autoproc_80056A60.s"),
                Object(Matching, "game/fn_80056AE0.c"),
                Object(Matching, "game/autoproc_80056B0C.s"),
                Object(Matching, "game/fn_800576D4.c"),
                Object(Matching, "game/fn_800578A0.c"),
                Object(Matching, "game/autoproc_80057860.s"),
                Object(Matching, "game/fn_800578F0.c"),
                Object(Matching, "game/fn_80057860.c"),
                Object(Matching, "game/fn_80057880.c"),
                Object(Matching, "game/fn_80057898.c"),
                Object(Matching, "game/autoproc_80057998.s"),
                Object(Matching, "game/fn_80057A10.c"),
                Object(Matching, "game/fn_80057A64.c"),
                Object(Matching, "game/autoproc_80057A64.s"),
                Object(Matching, "game/fn_80057E54.c"),
                Object(Matching, "game/fn_80057E5C.c"),
                Object(Matching, "game/fn_80057E64.c"),
                Object(Matching, "game/fn_80057E6C.c"),
                Object(Matching, "game/fn_80057E90.c"),
                Object(Matching, "game/autoproc_80057E5C.s"),
                Object(Matching, "game/fn_80057EDC.c"),
                Object(Matching, "game/fn_80057F04.c"),
                Object(Matching, "game/fn_80057FD4.c"),
                Object(Matching, "game/fn_80058008.c"),
                Object(Matching, "game/fn_800588EC.c"),
                Object(Matching, "game/fn_80058910.c"),
                Object(Matching, "game/autoproc_80058910.s"),
                Object(Matching, "game/fn_80058C6C.c"),
                Object(Matching, "game/autoproc_80058C6C.s"),
                Object(Matching, "game/fn_8005906C.c"),
                Object(Matching, "game/fn_8005902C.c"),
                Object(Matching, "game/fn_800590CC.c"),
                Object(Matching, "game/fn_800590D8.c"),
                Object(Matching, "game/fn_80059138.c"),
                Object(Matching, "game/fn_800591A0.c"),
                Object(Matching, "game/fn_800591CC.c"),
                Object(Matching, "game/fn_80059208.c"),
                Object(Matching, "game/fn_80059240.c"),
                Object(Matching, "game/autoproc_800590D8.s"),
                Object(Matching, "game/autoproc_8005956C.s"),
                Object(Matching, "game/fn_800599D0.c"),
                Object(Matching, "game/autoproc_80059A4C.s"),
                Object(Matching, "game/autoproc_80059EB8.s"),
                Object(Matching, "game/fn_800561A8.c"),
                Object(Matching, "game/fn_80059F64.c"),
                Object(Matching, "game/fn_80059F78.c"),
                Object(Matching, "game/fn_8005A028.c"),
                Object(Matching, "game/fn_8005A1E8.c"),
                Object(Matching, "game/autoproc_8005A0E0.s"),
                Object(Matching, "game/monster_8014A25C.s"),
            ],
        },
        {
            # CodeWarrior-shipped AppTRK nub ("MetroTRK for GAMECUBE v2.6"
            # string in the DOL). Flags match the GC/2.7 TRK source matched in
            # zeldaret/tp and projectPiki/pikmin2; sizes are 70/71 identical vs
            # TP (only InitMetroTRK differs by 4B).
            "lib": "MetroTRK",
            "mw_version": "GC/2.7",
            "cflags": cflags_trk,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "MetroTRK/mainloop.c"),
                Object(Matching, "MetroTRK/nubevent.c"),
                Object(Matching, "MetroTRK/nubinit.c"),
                Object(Matching, "MetroTRK/msg.c"),
                Object(Matching, "MetroTRK/msgbuf.c"),
                Object(Matching, "MetroTRK/serpoll.c", extra_cflags=["-sdata 8"]),
                Object(Matching, "MetroTRK/usr_put.c"),
                Object(Matching, "MetroTRK/dispatch.c"),
                Object(Matching, "MetroTRK/msghndlr.c"),
                Object(Matching, "MetroTRK/support.c"),
                Object(Matching, "MetroTRK/mutex_TRK.c"),
                Object(Matching, "MetroTRK/notify.c"),
                Object(Matching, "MetroTRK/flush_cache.c"),
                Object(Matching, "MetroTRK/mem_TRK.c"),
                Object(Matching, "MetroTRK/targimpl.c"),
                Object(Matching, "MetroTRK/targsupp.c", source="MetroTRK/targsupp.s"),
                Object(Matching, "MetroTRK/mpc_7xx_603e.c"),
                Object(Matching, "MetroTRK/dolphin_trk.c"),
                Object(Matching, "MetroTRK/main_TRK.c"),
                Object(Matching, "MetroTRK/dolphin_trk_glue.c"),
                Object(Matching, "MetroTRK/targcont.c"),
                Object(Matching, "MetroTRK/target_options.c"),
                Object(Matching, "MetroTRK/mslsupp.c"),
                Object(Matching, "MetroTRK/UDP_Stubs.c"),
                Object(Matching, "MetroTRK/ddh/main.c", extra_cflags=["-sdata 8"]),
                Object(Matching, "MetroTRK/CircleBuffer.c"),
                Object(Matching, "MetroTRK/gdev/main.c", extra_cflags=["-sdata 8"]),
                Object(Matching, "MetroTRK/MWTrace.c"),
            ],
        },
        {
            "lib": "Runtime.PPCEABI.H",
            "mw_version": "GC/2.5",
            "cflags": cflags_runtime,
            "progress_category": "sdk",  # str | List[str]
            "objects": [
                Object(Matching, "Runtime.PPCEABI.H/__check_pad3.c", mw_version="GC/1.2.5n", cflags=cflags_sdk),
                Object(Matching, "Runtime.PPCEABI.H/__start.s"),
                Object(Matching, "Runtime.PPCEABI.H/__init_registers.s"),
                Object(Matching, "Runtime.PPCEABI.H/__init_hardware.s"),
                Object(Matching, "Runtime.PPCEABI.H/__init_user.c", mw_version="GC/1.2.5n", cflags=cflags_sdk),
                Object(Matching, "Runtime.PPCEABI.H/__mem.c"),
                Object(Matching, "Runtime.PPCEABI.H/__copy_info.c"),
                Object(Matching, "Runtime.PPCEABI.H/mutex_TRK.c"),
                Object(Matching, "Runtime.PPCEABI.H/__va_arg.c"),
                Object(Matching, "Runtime.PPCEABI.H/global_destructor_chain.c"),
                Object(
                    Matching,
                    "Runtime.PPCEABI.H/CPlusLibPPC.cpp",
                    extra_cflags=["-inline deferred,auto"],
                ),
                Object(Matching, "Runtime.PPCEABI.H/ptmf.c"),
                Object(Matching, "Runtime.PPCEABI.H/runtime.c"),
                Object(Matching, "MetroTRK/TRKInterruptVectorTable.c"),
                Object(Matching, "Runtime.PPCEABI.H/__init_cpp_exceptions.cpp"),
                Object(Matching, "Runtime.PPCEABI.H/direct_io.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/buffer_io.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/ctype.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/mem.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/mem_funcs.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/num2str.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/file_io.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/FILE_POS.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/mbstring.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/misc_io.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/printf.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/scanf.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/signal.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/string.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/strtold.s"),
                Object(Matching, "Runtime.PPCEABI.H/strtoul.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/wchar_io.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/critical_regions.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/abort_exit.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/ansi_files.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/dec2num.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/ansi_fp_8022E660.s", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/abs.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/GCN_mem_alloc.c", cflags=cflags_msl_rostr),
                Object(Matching, "Runtime.PPCEABI.H/malloc.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/alloc.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/uart_console_io.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/e_acos.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/e_fmod.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/e_pow.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/e_rem_pio2.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/k_cos.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/k_rem_pio2.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/k_sin.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/k_tan.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_atan.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_copysign.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_cos.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_floor.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_frexp.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_ldexp.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_modf.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_sin.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/s_tan.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/w_acos.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/w_fmod.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/w_pow.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/e_sqrt.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/math_ppc.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/w_sqrt.c", cflags=cflags_msl),
                Object(Matching, "Runtime.PPCEABI.H/strlower.c", cflags=cflags_msl),
            ],
        },
        {
            "lib": "DolphinSDK THPMovieEngine",
            "mw_version": "GC/2.7",
            "cflags": cflags_thpmovie,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80243F50.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80244A84.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80245014.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80246070.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80247F1C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024A430.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024ACB0.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024B370.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024B458.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024C5C8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024C664.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024CE1C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024F05C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024F420.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024F7E8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024FD80.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024FACC.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80250414.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80250B58.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80250F18.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802511F8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80251DEC.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80253694.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80253A80.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80254F00.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80256000.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80256628.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802575A0.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80257C04.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80257EE4.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80258530.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80258A98.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80259430.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802596A8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80259D94.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025A14C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025C99C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80262290.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80257820.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802622F8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802559D8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80249D6C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024B420.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025CA80.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025D9A4.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025EC10.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025FB74.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025FF28.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80260174.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8026068C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802611F8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8026146C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80261D90.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8026212C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024B654.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80262354.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80262430.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80262AD0.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802627EC.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80262B74.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80262F98.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8026372C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80263764.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8026386C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80263C94.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80263D30.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8026423C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024A34C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024BA38.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8024C5CC.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80257998.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80259D20.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80260BE4.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80260F18.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80261014.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80261344.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80261C98.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80261E6C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_sdata.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_sd2b.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_sd1.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_dat1.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_dat2.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_rodata.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_sbss.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_sd2.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_sd3.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/dt_bss.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80243FB8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80244AE8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80244D64.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024534C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80245518.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80246288.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80246D48.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80246EBC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80247358.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80247D74.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024800C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802482AC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024866C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802488C8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80248D28.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024946C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80249C1C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80249E3C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024A780.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024ADFC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024B5B0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024BC58.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024BCE4.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024C84C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024C97C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024CE60.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024D3C4.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024DA2C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024E100.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024E758.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024EE6C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024F1D8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024F5E4.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024F964.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8024FCA8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80250128.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80250A74.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80250E48.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025106C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802514D0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025164C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802517EC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80251A44.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80251B70.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80251F24.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252058.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252188.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802522C4.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252460.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252564.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252668.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025276C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252870.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252974.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252A78.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252B7C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252C80.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252D84.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252E88.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80252F8C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80253090.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80253194.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80253298.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025339C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80253518.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_802537F8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80253860.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80253F6C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802555A0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80255E9C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80255FB0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80256054.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802562A0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802567B0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80256974.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80256C14.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80256DD8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80256FF0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80257224.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802572E8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80257444.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802576DC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025785C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80257940.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80257C2C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80257D7C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80258100.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802581BC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80258488.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80258888.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80258D94.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802590E0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80259584.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80259E40.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025A3A4.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025C9E0.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025CC38.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025D328.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025DAA0.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025DBF4.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025E4E8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025EE34.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025EEE8.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025EF0C.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025F0EC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025F310.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025F534.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_8025FA50.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_8025FC64.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80260060.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_802601EC.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80260A7C.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80260B30.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80260EA8.s",
                       extra_asflags=["-mregnames"]),
                Object(Matching, "DolphinSDK/THPMovieEngine/mov_80262154.c"),
                Object(Matching, "DolphinSDK/THPMovieEngine/fn_80262200.s",
                       extra_asflags=["-mregnames"]),
            ],
        },
        {
            "lib": "DolphinSDK",
            "mw_version": "GC/1.2.5n",
            "cflags": cflags_sdk,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "DolphinSDK/AI.c"),
                Object(Matching, "DolphinSDK/AR.c"),
                Object(Matching, "DolphinSDK/ARQ.c"),
                Object(Matching, "DolphinSDK/DSP.c"),
                Object(Matching, "DolphinSDK/DSPDebug.c"),
                Object(Matching, "DolphinSDK/DSPTask.c"),
                Object(Matching, "DolphinSDK/vi.c"),
                Object(Matching, "DolphinSDK/Padclamp.c"),
                Object(Matching, "DolphinSDK/PAD.c"),
                Object(Matching, "DolphinSDK/SIBios.c"),
                Object(Matching, "DolphinSDK/SISamplingRate.c"),
                Object(Matching, "DolphinSDK/EXIUart.c"),
                Object(Matching, "DolphinSDK/AmcExi2Stubs.c"),
                Object(Matching, "DolphinSDK/Odemustubs.c"),
                Object(Matching, "DolphinSDK/THPDec.c"),
                Object(Matching, "DolphinSDK/THPAudio.c"),
                Object(Matching, "DolphinSDK/GBA.c", cflags=cflags_gba),
                Object(Matching, "DolphinSDK/GBAGetProcessStatus.c", cflags=cflags_gba),
                Object(Matching, "DolphinSDK/GBAJoyBoot.c", cflags=cflags_gba),
                Object(Matching, "DolphinSDK/GBARead.c", cflags=cflags_gba),
                Object(Matching, "DolphinSDK/GBAWrite.c", cflags=cflags_gba),
                Object(Matching, "DolphinSDK/GBAXfer.c", cflags=cflags_gba),
                Object(Matching, "DolphinSDK/GBAKey.s", source="DolphinSDK/GBAKey.c", cflags=cflags_gba),
            ],
        },
        {
            "lib": "DolphinSDK-OS",
            "mw_version": "GC/1.2.5n",
            "cflags": cflags_card,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "DolphinSDK/PPCArch.c"),
                Object(Matching, "DolphinSDK/db.s"),
                Object(Matching, "DolphinSDK/OS.c"),
                Object(Matching, "DolphinSDK/OSAlarm.c"),
                Object(Matching, "DolphinSDK/OSAlloc.c"),
                Object(Matching, "DolphinSDK/OSArena.c"),
                Object(Matching, "DolphinSDK/OSAudioSystem.c"),
                Object(Matching, "DolphinSDK/OSCache.c"),
                Object(Matching, "DolphinSDK/OSContext.c"),
                Object(Matching, "DolphinSDK/OSError.c"),
                Object(Matching, "DolphinSDK/OSExec.c"),
                Object(Matching, "DolphinSDK/OSFont.c"),
                Object(Matching, "DolphinSDK/OSInterrupt.c"),
                Object(Matching, "DolphinSDK/OSLink.c"),
                Object(Matching, "DolphinSDK/OSMemory.c"),
                Object(Matching, "DolphinSDK/OSMutex.c"),
                Object(Matching, "DolphinSDK/OSReboot.c"),
                Object(Matching, "DolphinSDK/OSReset.c"),
                Object(Matching, "DolphinSDK/OSResetSW.c"),
                Object(Matching, "DolphinSDK/OSRtc.c"),
                Object(Matching, "DolphinSDK/OSSync.c"),
                Object(Matching, "DolphinSDK/OSThread.c"),
                Object(Matching, "DolphinSDK/OSTime.c"),
            ],
        },
        {
            "lib": "DolphinSDK-DVD",
            "mw_version": "GC/1.2.5n",
            "cflags": cflags_dvd,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "DolphinSDK/dvdlow.c"),
                Object(Matching, "DolphinSDK/dvdfs.c"),
                Object(Matching, "DolphinSDK/dvd.c"),
                Object(Matching, "DolphinSDK/dvdqueue.c"),
                Object(Matching, "DolphinSDK/dvderror.c"),
                Object(Matching, "DolphinSDK/dvdidutils.c"),
                Object(Matching, "DolphinSDK/dvdFatal.c"),
                Object(Matching, "DolphinSDK/fstload.c"),
            ],
        },
        {
            "lib": "DolphinSDK-CARD",
            "mw_version": "GC/1.2.5n",
            "cflags": cflags_card,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "DolphinSDK/CARDBios.c"),
                Object(Matching, "DolphinSDK/CARDUnlock.c"),
                Object(Matching, "DolphinSDK/CARDRdwr.c"),
                Object(Matching, "DolphinSDK/CARDBlock.c"),
                Object(Matching, "DolphinSDK/CARDDir.c"),
                Object(Matching, "DolphinSDK/CARDCheck.c"),
                Object(Matching, "DolphinSDK/CARDMount.c"),
                Object(Matching, "DolphinSDK/CARDFormat.c"),
                Object(Matching, "DolphinSDK/CARDOpen.c", cflags=cflags_card_signed),
                Object(Matching, "DolphinSDK/CARDCreate.c"),
                Object(Matching, "DolphinSDK/CARDRead.c"),
                Object(Matching, "DolphinSDK/CARDWrite.c"),
                Object(Matching, "DolphinSDK/CARDDelete.c"),
                Object(Matching, "DolphinSDK/CARDStat.c"),
                Object(Matching, "DolphinSDK/CARDStatEx.c"),
                Object(Matching, "DolphinSDK/CARDNet.c"),
            ],
        },
        {
            "lib": "DolphinSDK-GX",
            "mw_version": "GC/1.2.5n",
            "cflags": cflags_card,
            "progress_category": "sdk",
            "objects": [
                Object(Matching, "DolphinSDK/GXInit.c"),
                Object(Matching, "DolphinSDK/GXFifo.c"),
                Object(Matching, "DolphinSDK/GXAttr.c"),
                Object(Matching, "DolphinSDK/GXMisc.c"),
                Object(Matching, "DolphinSDK/GXGeometry.c"),
                Object(Matching, "DolphinSDK/GXFrameBuf.c"),
                Object(Matching, "DolphinSDK/GXLight.c"),
                Object(Matching, "DolphinSDK/GXTexture.c"),
                Object(Matching, "DolphinSDK/GXBump.c"),
                Object(Matching, "DolphinSDK/GXTev.c"),
                Object(Matching, "DolphinSDK/GXPixel.c"),
                Object(Matching, "DolphinSDK/GXDisplayList.c"),
                Object(Matching, "DolphinSDK/GXTransform.c"),
                Object(Matching, "DolphinSDK/GXPerf.c"),
            ],
        },
    ]


    # Optional callback to adjust link order. This can be used to add, remove, or reorder objects.
    # This is called once per module, with the module ID and the current link order.
    #
    # For example, this adds "dummy.c" to the end of the DOL link order if configured with --non-matching.
    # "dummy.c" *must* be configured as a Matching (or Equivalent) object in order to be linked.
    def link_order_callback(module_id: int, objects: List[str]) -> List[str]:
        # Don't modify the link order for matching builds
        if not config.non_matching:
            return objects
        if module_id == 0:  # DOL
            return objects + ["dummy.c"]
        return objects


    # Uncomment to enable the link order callback.
    # config.link_order_callback = link_order_callback


    # Optional extra categories for progress tracking
    # Adjust as desired for your project
    config.progress_categories = [
        ProgressCategory("game", "Game Code"),
        ProgressCategory("sdk", "SDK Code"),
    ]
    config.progress_each_module = args.verbose
    # Optional extra arguments to `objdiff-cli report generate`
    config.progress_report_args = [
        # Marks relocations as mismatching if the target value is different
        # Default is "functionRelocDiffs=none", which is most lenient
        # "--config functionRelocDiffs=data_value",
    ]

    return config


if __name__ == "__main__":
    args = parser.parse_args()
    config = build_config(args)
    if args.mode == "configure":
        # Write build.ninja and objdiff.json
        generate_build(config)
        # Edit-time validation of splits/registry state (tools/fe9/check.py):
        # hard-fails with a named fix instead of surfacing as relink drift.
        from tools.fe9 import check
        check.validate(config, Path("."))
        # Generated doc slots (tools/fe9/docgen.py, PT3): fail configure with
        # the docgen fix command when a slot is stale; skips the DOL-derived
        # slot on a dumpless tree, like check.py's degrade.
        from tools.fe9 import docgen
        docgen.validate(Path("."))
    elif args.mode == "progress":
        # Honest "what's left" status (tools/fe9/status.py) — replaces the
        # objdiff file-count print that read 100.00% on unclaimed code.
        from tools.fe9 import status
        status.run(Path("."))
    else:
        sys.exit("Unknown mode: " + args.mode)
