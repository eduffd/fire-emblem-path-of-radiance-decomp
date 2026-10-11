#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct MRec {
    u8 pad00[4];
    s32 unk04;
    u8 pad08[4];
    u8 state;               /* 0x0C */
    u8 pad0D[0x59 - 0x0D];
    u8 unk59;               /* 0x59 */
    u8 unk5A;               /* 0x5A */
    u8 unk5B;               /* 0x5B */
    u8 unk5C;               /* 0x5C */
    u8 unk5D;               /* 0x5D */
    u8 unk5E;               /* 0x5E */
    u8 unk5F;               /* 0x5F */
    u8 pad60[0x68 - 0x60];
} MRec;                     /* stride 0x68 */

extern MRec lbl_8034D4B8[];
extern u32 lbl_803689A4;    /* flags (.sbss) */

/* ---- fn_8024C664 (fn_8024C664.c) ---- */
s32 fn_8024C664(u32 id)
{
    u32 i;
    MRec *rec;

    rec = lbl_8034D4B8;
    for (i = 0; i < 0x40; rec++, i++) {
        if (rec->state != 0) {
            if (id == rec->unk04) {
                return i;
            }
        }
    }
    return -1;
}

/* ---- fn_8024C7C4 (fn_8024C7C4.c) ---- */
void fn_8024C7C4(u8 *x, u8 *y)
{
    u32 f;

    f = lbl_803689A4;
    if ((f & 1) != 0) {
        *x = 0x40;
        *y = 0;
        return;
    }
    if ((f & 2) == 0) {
        *y = 0;
    }
}

/* ---- fn_8024C7F8 (fn_8024C7F8.c) ---- */
void fn_8024C7F8(MRec *rec, u8 a2, u8 a5, u8 zero)
{
    rec->unk59 = a2;
    rec->unk5C = a5;
    rec->unk5D = zero;
}

/* ---- fn_8024C808 (fn_8024C808.c) ---- */
void fn_8024C808(MRec *rec, u8 a2, u8 a3, u8 a4, u8 a5, u8 zero)
{
    u8 x;
    u8 y;

    rec->unk59 = a2;
    rec->unk5C = a5;
    rec->unk5D = zero;
    rec->unk5E = a3;
    rec->unk5F = a4;
    x = a3;
    y = a4;
    if ((lbl_803689A4 & 1) != 0) {
        x = 0x40;
        y = 0;
    } else if ((lbl_803689A4 & 2) == 0) {
        y = 0;
    }
    rec->unk5A = x;
    rec->unk5B = y;
}
