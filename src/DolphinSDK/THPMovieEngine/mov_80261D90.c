#include "thpmovie.h"

/* ---- batch5/structs.h (THPWork) ---- */
typedef struct THPWork {
    u8 _00[0xc];
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u8 _20[4];
    u32 f24[5];
    u32 f38[5];
    u8 _4c[0x70 - 0x4c];
    u16 f70;
    u32 f74[8];
    u32 f94;
    u32 f98;
    u8 f9c;
    u8 _9d[0xa0 - 0x9d];
    u8 fa0;
    u8 _a1[0xa4 - 0xa1];
    u8 fA4;
    u8 _a5[0xb8 - 0xa5];
    u32 fB8;
    u32 fBC;
    u16 fC0;
    u8 _c2[0xc4 - 0xc2];
    u32 fC4;
    u8 _c8[0xca - 0xc8];
    u8 fCA;
    u8 _cb[0xcc - 0xcb];
    u16 fcc;
    u16 fce;
    u16 fD0;
    u16 fD2;
    u8 _d4[0xda - 0xd4];
    u8 fda;
    u8 _db[0xe8 - 0xdb];
    u8 fe8;
    u8 fe9;
    u8 fea;
    u8 feb;
    u8 _ec[0xf0 - 0xec];
    u8 ff0;
    u8 ff1;
    u8 ff2;
    u8 ff3;
    u32 ff4;
} THPWork;

/* lbl_80368AA0 is spelled THPWork-star or Movie-star across sources; unified
 * to THPWork star - cast at use sites (codegen neutral). */
extern THPWork* lbl_80368AA0;

/* ---- fn_80261D90 (chunkG/fn_80261D90.c; Movie*-spelled lbl_80368AA0) ---- */
typedef struct {
    u8 _00[0x24];
    u32 f24;
    u8 _28[0xd4 - 0x28];
    u8 fD4;
    u8 fD5;
    u16 fD6;
    u16 fD8;
    u8 _da[0xf8 - 0xda];
} Movie;

void fn_80261D90(s32 idx, u8 mode, u16 x, u16 y)
{
    Movie* p = (Movie*)(lbl_80368AA0 + idx);

    if (p->fD4 == 0) {
        if (mode != 1) {
            return;
        }
        p->fD4 = 1;
        p->fD6 = x;
        p->fD8 = y;
        p->f24 |= 0xC00;
        return;
    }
    if (mode == 1) {
        p->fD6 = x;
        p->fD8 = y;
        p->f24 |= 0x800;
        return;
    }
    p->fD4 = 0;
    p->f24 |= 0x400;
}

/* ---- fn_80261E10 (chunkG/fn_80261E10.c) ---- */
void fn_80261E10(u32 idx, u32 flag)
{
    if ((u8)flag == 0) {
        lbl_80368AA0[idx].ff4 |= 0x80000000;
        lbl_80368AA0[idx].fD0 = 0x10;
        lbl_80368AA0[idx].fD2 = 0x10;
    } else {
        lbl_80368AA0[idx].ff4 &= 0x7fffffff;
    }
}
