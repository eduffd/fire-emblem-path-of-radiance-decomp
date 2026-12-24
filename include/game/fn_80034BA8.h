/* Shared struct types for game/fn_80034BA8.c (battle-anim stat-cap driver).
 * Offsets and widths are facts from the GFEE01 disassembly: arg0 views a
 * 0x2E0-byte battle-anim record starting at the passed address. fn_801A9EB8
 * initializes through +0x2DE and fn_801A6FB4, fn_801A7218 and fn_801A73E4
 * call it at +0/+0x2E0/+0x5C0; fn_800351FC callers pass the base object or
 * base+0x2E0. The +0x18C word is a pointer to a 0x64-byte table (lbl_80331BD4
 * stored by fn_801A9C0C, which also writes 0x64 to lbl_80331BD4+0x4C) whose
 * u8 entries at +0x4C..+0x50 and +0x52..+0x53 back the caps subtracted in
 * fn_80034BA8 and the clamp reads in fn_8003B490, fn_8003B4D4, fn_8003B548,
 * fn_8003B58C, fn_8003B5D0, fn_8003B614 and fn_8003B658. +0x1B4 is u8[8],
 * +0x1BC is the HasSkill bitset span for id 0x4B (HasSkill advances two u32
 * words and tests the third at +0x1C4..+0x1C7), and +0x2D7..+0x2DE are signed
 * counters zeroed descending by fn_801A9EB8. Unnamed spans stay padded. */
#ifndef GAME_FN_80034BA8_H
#define GAME_FN_80034BA8_H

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

/* Minimal view of the 0x64-byte table referenced by UnitAnim.unk18C. */
typedef struct UnitCapTable {
    u8 pad00[0x4C];      /* +0x00..+0x4B */
    u8 unk4C;            /* +0x4C */
    u8 unk4D;            /* +0x4D */
    u8 unk4E;            /* +0x4E */
    u8 unk4F;            /* +0x4F */
    u8 unk50;            /* +0x50 */
    u8 pad51;            /* +0x51 */
    u8 unk52;            /* +0x52 */
    u8 unk53;            /* +0x53 */
    u8 pad54[0x10];      /* +0x54..+0x63 */
} UnitCapTable;

/* 0x2E0-byte battle-anim record viewed by fn_80034BA8. */
typedef struct UnitAnim {
    u8 pad000[0x18C];    /* +0x000..+0x18B */
    UnitCapTable* unk18C; /* +0x18C */
    u8 pad190[0x24];     /* +0x190..+0x1B3 */
    u8 unk1B4[8];        /* +0x1B4..+0x1BB */
    u8 unk1BC[12];       /* +0x1BC..+0x1C7 */
    u8 pad1C8[0x10F];    /* +0x1C8..+0x2D6 */
    s8 unk2D7[8];        /* +0x2D7..+0x2DE */
    u8 pad2DF;           /* +0x2DF */
} UnitAnim;

#endif /* GAME_FN_80034BA8_H */
