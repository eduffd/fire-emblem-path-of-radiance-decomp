#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u8 lbl_80368978;            /* .sbss — engine enabled flag */
extern u32 lbl_803689A0;           /* .sbss — bitmask */
typedef struct Channel {
    f32 unk00; f32 unk04; f32 unk08; f32 unk0C; f32 unk10; f32 unk14;
    f32 unk18; f32 unk1C; f32 unk20; f32 unk24;
    u32 unk28;         /* 0x28 — -1 = none */
    u8 unk2C;          /* 0x2C */
    u8 unk2D;          /* 0x2D — entry type */
} Channel;             /* size 0x30 */
extern Channel lbl_8034C324[32];   /* .data */
void fn_80262510(u32 p1);
void fn_80258488(void);
void fn_80255054(void);
void fn_80256FF0(u32 p1);
s32 fn_802581BC(u32 p1);
typedef struct {
    u8 unk00[0xF4];      /* 0x00 */
    u32 unkF4;           /* 0xF4 */
    u8 unkF8[0x24];      /* 0xF8 */
    u8 unk11C;           /* 0x11C */
    u8 unk11D[0x33B];    /* 0x11D — pad to 0x458 */
} Rec;


/* ---- fn_8024ACB0 (fn_8024ACB0.c) ---- */
s32 fn_8024ACB0(u32 c)
{
    Channel *entry;

    entry = &lbl_8034C324[c & 0xFF];
    if (entry->unk2D != 4 && (lbl_803689A0 & (1 << (c & 0xFF))) && entry->unk08 > entry->unk04) {
        return 1;
    }
    return 0;
}

/* ---- fn_8024AD04 (fn_8024AD04.c) ---- */
void fn_8024AD04(u32 c, u32 type)
{
    if (lbl_80368978 == 0) {
        return;
    }
    lbl_8034C324[c & 0xFF].unk2D = type;
}

/* ---- fn_8024AD2C (fn_8024AD2C.c) ---- */
s32 fn_8024AD2C(s32 op, u32 key)
{
    s32 ret;

    ret = 0;
    switch (op) {
    case 0: {
        Rec *rec = (Rec *)lbl_803689A8;
        if (rec[key & 0xFF].unk11C != 0) {
            break;
        }
        fn_80262510(key & 0xFF);
        fn_80258488();
        rec = (Rec *)lbl_803689A8;
        if (key != rec[key & 0xFF].unkF4) {
            break;
        }
        fn_80255054();
        break;
    }
    case 1:
        fn_80256FF0(key & 0xFF);
        break;
    case 2:
        ret = fn_802581BC(key);
        break;
    case 3:
        fn_80262510(key & 0xFF);
        fn_80258488();
        break;
    }
    return ret;
}
