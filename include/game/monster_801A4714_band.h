/* Shared struct types for game/monster_801A4714_band.c. Offsets are facts
 * from the C bodies and matching GFEE01 disassembly: BattleAnimState (.bss
 * 0xCC4 bytes) holds three 0x2E0-byte band records at +0x000/+0x2E0/+0x5C0
 * followed by the AppendAnimField record at +0x8A0 and a flags word at
 * +0xCAC. Each band record is the Unit layout copied by CopyUnitState plus
 * a 0x60-byte tail copied by fn_801A9CF4; +0x280 is a Unit pointer and
 * +0x29C/+0x2CB are s16/u8 tail fields. Unnamed spans stay padded. */
#ifndef GAME_MONSTER_801A4714_BAND_H
#define GAME_MONSTER_801A4714_BAND_H

#include "game/monster_800AD24C.h"

/* One 0x2E0-byte band record: Unit at +0x000..+0x27F plus its 0x60-byte tail. */
typedef struct BandUnit {
    Unit unit;               /* +0x000..+0x27F */
    Unit* unk280;            /* +0x280: Unit pointer */
    u8 pad284[0x18];         /* +0x284..+0x29B */
    s16 unk29C;              /* +0x29C: lha/sth tail short */
    u8 pad29E[0x2D];         /* +0x29E..+0x2CA */
    u8 unk2CB;               /* +0x2CB: lbz/stb tail byte */
    u8 pad2CC[0x14];         /* +0x2CC..+0x2DF */
} BandUnit;

/* AppendAnimField record at MonsterBand+0x8A0. AppendAnimField writes
 * entries from +4; fn_800340F0 clears +0x400 and +0x404; fn_801A4C8C
 * writes the +0x404 byte through the +0xCA4 field. */
typedef struct AnimFieldRecord {
    u8 pad00[0x404];         /* +0x000..+0x403 */
    u8 unk404;               /* +0x404: cleared by fn_800340F0; written 0/1 by fn_801A4C8C */
} AnimFieldRecord;

/* Battle band global BattleAnimState (.bss size 0xCC4). */
typedef struct MonsterBand {
    BandUnit units[3];           /* +0x000..+0x89F */
    AnimFieldRecord animFields;  /* +0x8A0..+0xCA4 */
    u8 padCA5[7];                /* +0xCA5..+0xCAB */
    u32 unkCAC;                  /* +0xCAC: bit flags (|= 4/8; masks 1, 0x100, 0x200) */
    u8 padCB0[0x14];             /* +0xCB0..+0xCC3 */
} MonsterBand;

#endif /* GAME_MONSTER_801A4714_BAND_H */
