#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct Tbl8 {
    u32 unk00;
    u16 unk04;
    u16 unk06;
} Tbl8;
extern Tbl8 lbl_8034EEB8[0x100];
extern u16 lbl_80368A0E;

/* ---- fn_8024F05C (fn_8024F05C.c) ---- */
void fn_8026372C(void);
void fn_802636F4(void);

u32 fn_8024F05C(u32 a)
{
    s32 count;
    s32 i;
    s32 j;

    fn_8026372C();
    count = lbl_80368A0E;
    i = 0;
    while (i < count && lbl_8034EEB8[i].unk04 != (u16)a) {
        i++;
    }
    if (i == count) {
        goto fail;
    }
    if (--lbl_8034EEB8[i].unk06 != 0) {
        goto fail;
    }
    for (j = i + 1; j < count; j++) {
        lbl_8034EEB8[j - 1] = lbl_8034EEB8[j];
    }
    lbl_80368A0E = lbl_80368A0E - 1;
    fn_802636F4();
    return 1;
fail:
    fn_802636F4();
    return 0;
}
