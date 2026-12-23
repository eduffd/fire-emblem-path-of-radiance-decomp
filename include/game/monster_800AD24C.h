/* Shared struct types for game/monster_800AD24C.c (monster/battle unit helpers).
 * Offsets and sizes are facts banked in DECISIONS.tsv rows 1178-1179:
 * the Unit table lbl_802B14E4 is .bss 0x18D80 = 0x280 * 0x9F exactly, and
 * both halfword tests read the same u16 member at +0x1A4 (the +0x1A5 byte
 * test is its big-endian low byte, spelled `unk1A4 & 7`). Fields
 * +0x180..+0x236 back the block copied by CopyUnitState; unnamed spans stay
 * padded and +0x1B3 is skipped by that copy. */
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

/* Monster AI context returned by CreateProcChild: counts at +0x6C/+0x6E are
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

/* Two-word pair copied by CopyUnitState. */
typedef struct Pair {
    int a;
    int b;
} Pair;

/* Battle unit, table stride 0x280. */
typedef struct Unit {
    u8 pad000[0x180];
    u32 unk180;          /* +0x180 */
    u32 unk184;          /* +0x184 */
    u32 unk188;          /* +0x188 */
    u32 unk18C;          /* +0x18C */
    UnitRef* unk190;     /* +0x190 */
    u32 unk194;          /* +0x194 */
    u8 unk198[8];        /* +0x198..+0x19F */
    u32 unk1A0;          /* +0x1A0 */
    u16 unk1A4;          /* +0x1A4 */
    u16 unk1A6;          /* +0x1A6 */
    u8 unk1A8[0xB];      /* +0x1A8..+0x1B2 */
    u8 pad1B3;           /* +0x1B3 */
    u8 unk1B4[8];        /* +0x1B4..+0x1BB */
    Pair unk1BC;         /* +0x1BC..+0x1C3 */
    Pair unk1C4;         /* +0x1C4..+0x1CB */
    Pair unk1CC[4];      /* +0x1CC..+0x1EB */
    Pair unk1EC[4];      /* +0x1EC..+0x20B */
    Pair unk20C;         /* +0x20C..+0x213 */
    u8 unk214[0xA];      /* +0x214..+0x21D */
    u8 unk21E[0xA];      /* +0x21E..+0x227 */
    u16 unk228[6];       /* +0x228..+0x233 */
    u8 unk234[3];        /* +0x234..+0x236 */
    u8 pad237[0x49];     /* +0x237..+0x27F */
} Unit;

#endif /* GAME_MONSTER_800AD24C_H */
