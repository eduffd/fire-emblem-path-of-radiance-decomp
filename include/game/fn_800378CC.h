/* Shared struct types for game/fn_800378CC.c (battle-unit stat helpers).
 * Reuses the battle-unit layout and Pair/UnitRef types from
 * include/game/monster_800AD24C.h (UnitTable array stride 0x280,
 * DECISIONS rows 1178-1179). Unit.unk188/Unit.unk18C are u32 there and are
 * cast to these minimal record views at dereference sites. The +0x188 record
 * view covers the u8 loads at +0x1D..+0x24 and +0x55 and the u16 load at
 * +0x58; the +0x18C record view covers the u8 loads at +0x3E, +0x44..+0x48,
 * +0x4A..+0x50, +0x52 and +0x53. Unnamed spans stay padded and +0x49/+0x51
 * are unnamed in the +0x18C view. */
#ifndef GAME_FN_800378CC_H
#define GAME_FN_800378CC_H

#include "game/monster_800AD24C.h"

/* Minimal view of the record referenced by Unit.unk188. */
typedef struct UnitRef188 {
    u8 pad00[0x1D];
    u8 unk1D;            /* +0x1D */
    u8 unk1E;            /* +0x1E */
    u8 unk1F;            /* +0x1F */
    u8 unk20;            /* +0x20 */
    u8 unk21;            /* +0x21 */
    u8 unk22;            /* +0x22 */
    u8 unk23;            /* +0x23 */
    u8 unk24;            /* +0x24 */
    u8 pad25[0x30];      /* +0x25..+0x54 */
    u8 unk55;            /* +0x55 */
    u8 pad56[2];         /* +0x56..+0x57 */
    u16 unk58;           /* +0x58 */
} UnitRef188;

/* Minimal view of the record referenced by Unit.unk18C. */
typedef struct UnitRef18C {
    u8 pad00[0x3E];
    u8 unk3E;            /* +0x3E */
    u8 pad3F[5];         /* +0x3F..+0x43 */
    u8 unk44;            /* +0x44 */
    u8 unk45;            /* +0x45 */
    u8 unk46;            /* +0x46 */
    u8 unk47;            /* +0x47 */
    u8 unk48;            /* +0x48 */
    u8 pad49;            /* +0x49 */
    u8 unk4A;            /* +0x4A */
    u8 unk4B;            /* +0x4B */
    u8 unk4C;            /* +0x4C */
    u8 unk4D;            /* +0x4D */
    u8 unk4E;            /* +0x4E */
    u8 unk4F;            /* +0x4F */
    u8 unk50;            /* +0x50 */
    u8 pad51;            /* +0x51 */
    u8 unk52;            /* +0x52 */
    u8 unk53;            /* +0x53 */
} UnitRef18C;

#endif /* GAME_FN_800378CC_H */
