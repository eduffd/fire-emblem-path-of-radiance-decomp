/*!
@mainpage Fire Emblem: Path of Radiance

@tableofcontents

@section intro Introduction
This site documents the matching decompilation of Fire Emblem: Path of
Radiance for the Nintendo GameCube. It covers the USA (GFEE01), Europe
(GFEP01), and Japan (GFEJ01) build targets. The goal is to compile the
game's code back into a binary identical to the original.

@section subsystems Subsystems
- @ref game "Game code"
- @ref dolphinsdk "DolphinSDK"
- @ref runtime-ppceabi "Runtime.PPCEABI.H"
- @ref metrot-rk "MetroTRK"
- @ref gba "GBA"

@section more-info More Information
For building instructions, repository layout, and contribution guidance,
see the [README](https://github.com/eduffd/fire-emblem-path-of-radiance-decomp/blob/main/README.md).
*/

/**
 * @defgroup game Game code
 * @brief Game code in src/game/.
 */

/**
 * @defgroup dolphinsdk DolphinSDK
 * @brief DolphinSDK in src/DolphinSDK/ and include/dolphin/.
 */

/**
 * @defgroup runtime-ppceabi Runtime.PPCEABI.H
 * @brief Runtime.PPCEABI.H in src/Runtime.PPCEABI.H/, include/MSL_C/, and include/PowerPC_EABI_Support/.
 */

/**
 * @defgroup metrot-rk MetroTRK
 * @brief MetroTRK in src/MetroTRK/ and include/PowerPC_EABI_Support/MetroTRK/.
 */

/**
 * @defgroup gba GBA
 * @brief GBA in include/GBA/.
 */
