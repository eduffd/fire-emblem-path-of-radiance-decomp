/* Shared struct type for game/btlanm_8003DDF8.c (battle-unit link helpers).
 * Offsets and widths are facts from the GFEE01 disassembly: lwz at +0x194
 * loads a same-layout pointer whose +0x194/+0x1A0 fields are accessed by
 * fn_8003EA84/fn_8003EA24/fn_8003816C; lwz/stw at +0x1A0 read and update
 * the u32 flag word (masks 2, 4, 1, 0x4000); lbz at +0x19E/+0x19F read the
 * u8 values passed to fn_8003816C; lwz at +0x190 loads a UnitRef pointer
 * whose +0x8 u8 gates the branch and the pointer is passed to fn_800156A0.
 * The accessed prefix is padded to the 0x280 Unit table stride; UnitRef is
 * shared from game/monster_800AD24C.h and unk194 is a pointer here unlike
 * that header's u32 view. */
#ifndef GAME_BTLANM_8003DDF8_H
#define GAME_BTLANM_8003DDF8_H

#include "game/monster_800AD24C.h"

typedef struct BattleUnit {
    u8 pad000[0x190];          /* +0x000..+0x18F */
    UnitRef* unk190;           /* +0x190: pointer whose +0x8 u8 is read via lbz */
    struct BattleUnit* unk194; /* +0x194: same-layout pointer, dereferenced */
    u8 pad198[6];              /* +0x198..+0x19D */
    u8 unk19E;                 /* +0x19E: u8 loaded by lbz, passed to fn_8003816C */
    u8 unk19F;                 /* +0x19F: u8 loaded by lbz, passed to fn_8003816C */
    u32 unk1A0;                /* +0x1A0: u32 flags; masks 2, 4, 1, 0x4000 */
    u8 pad1A4[0xDC];           /* +0x1A4..+0x27F: untouched tail to 0x280 stride */
} BattleUnit;

#endif /* GAME_BTLANM_8003DDF8_H */
