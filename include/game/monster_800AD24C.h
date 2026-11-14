/* Shared struct types for game/monster_800AD24C.c (monster/battle unit helpers).
 * Offsets and sizes are facts banked in DECISIONS.tsv rows 1178-1179:
 * the Unit table lbl_802B14E4 is .bss 0x18D80 = 0x280 * 0x9F exactly, and
 * both halfword tests read the same u16 member at +0x1A4 (the +0x1A5 byte
 * test is its big-endian low byte, spelled `unk1A4 & 7`). */
#ifndef GAME_MONSTER_800AD24C_H
#define GAME_MONSTER_800AD24C_H

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef signed char s8;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void*)0)
#endif

/* Monster AI context returned by fn_8000CAA0: counts at +0x6C/+0x6E are
 * s16 (lha/sth), pointer slots at +0x30 u32[12], flags at +0x60 u8[12]. */
typedef struct MonsterCtx {
    u8 pad00[0x30];
    u32 unk30[12];
    u8 unk60[12];
    s16 unk6C;
    s16 unk6E;
} MonsterCtx;

/* Minimal view of the object referenced by Unit.unk190: u8 id at +0x8. */
typedef struct UnitRef {
    u8 pad0[8];
    u8 unk8;
} UnitRef;

/* Battle unit, table stride 0x280. */
typedef struct Unit {
    u8 pad00[0x188];
    u32 unk188;
    u8 pad188[4];
    UnitRef* unk190;
    u8 pad194[4];
    u8 unk198;
    u8 pad199[5];
    u8 unk19E;
    u8 unk19F;
    u32 unk1A0;
    u16 unk1A4;
    u8 pad1A6[0x16];
    u32 unk1BC;
    u8 pad1C0[0xC0];
} Unit;

#endif /* GAME_MONSTER_800AD24C_H */
