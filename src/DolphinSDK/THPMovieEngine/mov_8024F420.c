#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct Tbl12 {
    u32 unk00;
    u16 unk04;
    u16 unk06;
    u16 unk08;
} Tbl12;
extern Tbl12 lbl_8034F6B8[0x100];
extern u16 lbl_80368A0C;

/* ---- fn_8024F420 (fn_8024F420.c) ---- */
void fn_8026372C(void);
void fn_802636F4(void);

u32 fn_8024F420(u32 a)
{
    s32 count;
    s32 i;
    s32 j;

    fn_8026372C();
    count = lbl_80368A0C;
    i = 0;
    while (i < count && lbl_8034F6B8[i].unk04 != (u16)a) {
        i++;
    }
    if (i == count) {
        goto fail;
    }
    if (--lbl_8034F6B8[i].unk08 != 0) {
        goto fail;
    }
    for (j = i + 1; j < count; j++) {
        lbl_8034F6B8[j - 1] = lbl_8034F6B8[j];
    }
    lbl_80368A0C = lbl_80368A0C - 1;
    fn_802636F4();
    return 1;
fail:
    fn_802636F4();
    return 0;
}
