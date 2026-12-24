/* Shared struct types for game/fn_801F2E08.c (monster talk/anim state picker).
 * Offsets and sizes are facts from the GFEE01 disassembly and landed sibling
 * units: lbl_80367240 is a .sbss pointer assigned the base of the four-entry
 * lbl_802EF438 table at item_8002560C.s:454-459; each record is 0x24 bytes
 * (fn_8002595C returns base + r3*0x24 at item_8002560C.s:252-259, fn_80025970
 * advances r29 by 0x24 over four entries at :399-400), so SceneFlags is one
 * 0x24-byte record whose flag words at +0x4/+0x8/+0xC are read as int
 * (fn_8005906C.c:5, 801F52A8_band.c:34-37, 800A2A7C_band.c:15, and
 * item_8002560C.s:354-359). MonsterProc is the 0x70-byte proc record
 * (lbl_802A66D8 stride 0x70, render_8000A284.c:42-49) whose +0x30 slot holds
 * the 0xE8-byte MonsterState block allocated by fn_801F2DB4
 * (monster_801F20F0_p2.c:26-28); field widths follow the lha/sth, lbz, and
 * lwz accesses in fn_801F2E08.s, 801F31D0_band.s, 801F3CB0_band.s and
 * monster_801F3E60.s. Unnamed spans stay padded. */
#ifndef GAME_FN_801F2E08_H
#define GAME_FN_801F2E08_H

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

/* View of one 0x24-byte record in lbl_802EF438, pointed to by lbl_80367240. */
typedef struct SceneFlags {
    u8 pad00[0x04];          /* +0x00..+0x03 */
    int unk04;               /* +0x04: flag word (lwz), flags operand */
    int unk08;               /* +0x08: flag word (lwz), XORed into flags */
    int unk0C;               /* +0x0C: flag word (lwz), gates the two arms */
    u8 pad10[0x14];          /* +0x10..+0x23 */
} SceneFlags;

/* 0xE8-byte monster talk/anim state block stored at MonsterProc.unk30. */
typedef struct MonsterState {
    u8 pad00[0x0E];          /* +0x00..+0x0D */
    s16 unk0E;               /* +0x0E: lbl_8029A9E8 index (lha/sth) */
    u8 pad10;                /* +0x10 */
    u8 unk11;                /* +0x11: loop gate byte, compared to 1 (lbz) */
    s16 unk12;               /* +0x12: (v % 3) * 0xa0 + 0x45 store (sth) */
    s16 unk14;               /* +0x14: (v / 3) * 0x1c + 0x9c store (sth) */
    s16 unk16;               /* +0x16: zeroed in tail (sth) */
    u8 pad18[0x11];          /* +0x18..+0x28 */
    u8 unk29;                /* +0x29: wrap bound and ceil3 input (lbz) */
    u8 pad2A[2];             /* +0x2A..+0x2B */
    s16 unk2C;               /* +0x2C: subtracted from unk0E / 3 (lha/sth) */
    u8 pad2E[0xAE];          /* +0x2E..+0xDB */
    void* unkDC;             /* +0xDC: fn_80057E6C handle (lwz) */
    void* unkE0;             /* +0xE0: fn_80057E6C handle (lwz) */
    u8 padE4[4];             /* +0xE4..+0xE7 */
} MonsterState;

/* 0x70-byte monster proc record; the +0x30 slot holds the state block. */
typedef struct MonsterProc {
    u8 pad00[0x30];          /* +0x00..+0x2F */
    MonsterState* unk30;     /* +0x30: state block pointer (lwz) */
    u8 pad34[0x3C];          /* +0x34..+0x6F */
} MonsterProc;

#endif /* GAME_FN_801F2E08_H */
