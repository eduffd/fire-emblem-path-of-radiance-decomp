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
    u32 f74[7];                /* f74[7] split: byte 0x90 is read via fn_80261B14 */
    u8 f90;
    u8 _91[3];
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

/* lbl_80368AA0 is spelled THPWork-star, void-star, u8-star or Movie-star
 * across sources; unified to THPWork star — cast at use sites (codegen
 * neutral). */
extern THPWork* lbl_80368AA0;
extern u8 lbl_80368978;
extern u8 lbl_80368AD0;
extern u8 lbl_80368AD2;
extern u8 lbl_80368AD3;
extern u8 lbl_80368AD4;
extern u32 lbl_80368AA4;
__declspec(section ".sdata") extern u16 lbl_803670C0[];
__declspec(section ".sdata") extern u16 lbl_803670C8[];

/* ---- fn_8026146C (chunkF/fn_8026146C.c) ---- */
void fn_8026146C(u32* p)
{
    *p = *p << 8;
}

/* ---- fn_8026147C (chunkG/fn_8026147C.c) ---- */
extern u32 fn_80247F60(void* work);

void fn_8026147C(u32* p, void* work)
{
    *p = (*p << 16) / fn_80247F60(work) * 1000 >> 5;
}

/* ---- fn_802614C4 (chunkF/fn_802614C4.c) ---- */
u32 fn_802614C4(u32 x)
{
    return x >> 8;
}

/* ---- fn_802614CC (chunkF/fn_802614CC.c) ---- */
extern void fn_8024C5C8(void);
extern void fn_80263764(void);
extern void fn_80263504(void);
extern void fn_80263608(void);
extern void fn_80263784(void);
extern void fn_8025CAE0(void);
extern void fn_802616E4(u8 arg);
extern void fn_80247358(s32 arg);
extern void fn_80249E3C(s32 arg);
extern void fn_8025E4E8(void);
extern void fn_8024BCE4(void);
extern void fn_80258888(void);

typedef struct {
    u8 _00[0x24];
    u32 arr[5];
    u8 _38[0xf8 - 0x38];
} CCRec;

void fn_802614CC(void)
{
    u8 i;
    u8 j;
    u32 z = 0;
    u8 t;

    if (lbl_80368978 == 0) {
        return;
    }
    fn_8024C5C8();
    fn_80263764();
    fn_80263504();
    fn_80263608();
    fn_80263784();
    fn_80263764();
    fn_8025CAE0();
    fn_80263784();
    fn_80263764();
    lbl_80368AD4 = lbl_80368AD4 ^ 1;
    lbl_80368AD3 = (lbl_80368AD3 + 1) % 3;
    for (i = 0; i < lbl_80368AD2; i++) {
        *((u32*)((u8*)lbl_80368AA0 + i * 0xf8 + 0x24) + 0) = 0;
        *((u32*)((u8*)lbl_80368AA0 + i * 0xf8 + 0x24) + 1) = 0;
        *((u32*)((u8*)lbl_80368AA0 + i * 0xf8 + 0x24) + 2) = 0;
        *((u32*)((u8*)lbl_80368AA0 + i * 0xf8 + 0x24) + 3) = 0;
        *((u32*)((u8*)lbl_80368AA0 + i * 0xf8 + 0x24) + 4) = 0;
    }
    fn_80263784();
    for (j = 0; j < 5; j++) {
        fn_80263764();
        fn_802616E4(j);
        fn_80247358(0x100);
        fn_80249E3C(0x100);
        fn_80263784();
    }
    fn_80263764();
    fn_802616E4(0);
    fn_8025E4E8();
    fn_80263784();
    fn_80263764();
    fn_8024BCE4();
    fn_80263784();
    fn_80263764();
    fn_80258888();
    fn_80263784();
}

/* ---- fn_80261620 (chunkF/fn_80261620.c) ---- */
extern void fn_802636C8(void);
extern void fn_802614CC(void);
extern u32 fn_8026341C(void (*arg)(void), u32 b, u32 c);
extern u32 fn_802596A8(u8 a, u8 b, u8 c);
extern void fn_80262504(void);
extern u32 fn_80263534(u32 a);
extern void fn_802636F4(void);
extern void fn_802634E4(void);

s32 fn_80261620(u32 a, u32 b, u32 c, u32 d)
{
    fn_802636C8();
    lbl_80368AD4 = 0;
    lbl_80368AD3 = 0;
    lbl_80368AA4 = 0;
    if (fn_8026341C(fn_802614CC, d, a) != 0) {
        if (fn_802596A8(b, c, d & 1) != 0) {
            if (d & 8) {
                fn_80262504();
            }
            if (fn_80263534(d) != 0) {
                fn_802636F4();
                fn_802634E4();
                return 0;
            }
        }
    }
    return -1;
}

/* ---- fn_802616E4 (chunkF/fn_802616E4.c) ---- */
void fn_802616E4(u8 x)
{
    lbl_80368AD0 = (u8)x;
}

/* ---- fn_802616EC (chunkF/fn_802616EC.c) ---- */
u8 fn_802616EC(void)
{
    return lbl_80368AD0;
}

/* ---- fn_802616F4 (chunkF/fn_802616F4.c) ---- */
u32 fn_802616F4(s32 i)
{
    return lbl_80368AA0[i].ff0 != 0;
}

/* ---- fn_80261714 (chunkF/fn_80261714.c) ---- */
void fn_80261714(u32 x)
{
    lbl_80368AA4 = x;
}

/* ---- fn_8026171C (chunkF/fn_8026171C.c) ---- */
void fn_8026171C(s32 i, u32 x)
{
    lbl_80368AA0[i].f1c = x;
}

/* ---- fn_80261730 (chunkF/fn_80261730.c) ---- */
typedef struct { u32 w[2]; } T8W;

extern void fn_80261C40(s32 i, u8 val);
extern void fn_80261C6C(s32 i, u8 val);
extern void fn_80261E10(u32 a, u32 b);

void fn_80261730(u32 idx, u16 a2, u32* a3, u32 a4, u32 a5, u32 a6, u32 a7, u32 a8)
{
    u8 k;
    u32 flag = 0;

    for (k = 0; k <= lbl_80368AD0; k++) {
        flag |= lbl_80368AA0[idx].f24[k] & 0x20;
        lbl_80368AA0[idx].f24[k] = 0;
    }
    lbl_80368AA0[idx].f24[0] = flag;
    lbl_80368AA0[idx].f1c = a5;
    lbl_80368AA0[idx].f18 = a6;
    lbl_80368AA0[idx].ff4 = 0;
    lbl_80368AA0[idx].f70 = a2;
    {
        u32* q = (u32*)&lbl_80368AA0[idx];
        *(T8W*)&q[29] = *(T8W*)&a3[0];
        *(T8W*)&q[31] = *(T8W*)&a3[2];
        *(T8W*)&q[33] = *(T8W*)&a3[4];
        *(T8W*)&q[35] = *(T8W*)&a3[6];
    }
    if (a4 != 0) {
        lbl_80368AA0[idx].fA4 = 0;
        lbl_80368AA0[idx].fB8 = 0;
        lbl_80368AA0[idx].fBC = 0;
        lbl_80368AA0[idx].fC0 = 0x7fff;
        lbl_80368AA0[idx].fC4 = 0;
    }
    lbl_80368AA0[idx].fe8 = 0xFF;
    lbl_80368AA0[idx].fe9 = 0xFF;
    lbl_80368AA0[idx].fea = 0xFF;
    lbl_80368AA0[idx].feb = 0xFF;
    if (a7 != 0) {
        fn_80261C40(idx, 0);
        fn_80261C6C(idx, 1);
    }
    fn_80261E10(idx, a8);
}

/* ---- fn_802618E4 (chunkG/fn_802618E4.c) ---- */
void fn_802618E4(s32 i)
{
    THPWork* p = &lbl_80368AA0[i];

    if (p->ff0 == 1 && lbl_80368AD0 == 0) {
        p->ff2 = 1;
    }
    lbl_80368AA0[i].f24[lbl_80368AD0] |= 0x20;
}

/* ---- fn_80261934 (chunkG/fn_80261934.c) ---- */
extern u8 lbl_8029FB7C[];

extern s32 fn_80257940(s32 a);

void fn_80261934(u32 idx, void* p, s32 mode)
{
    switch (mode & 0xFF) {
    case 0:
        lbl_80368AA0[idx].fA4 = 0;
        lbl_80368AA0[idx].fB8 = ((u16*)p)[0];
        lbl_80368AA0[idx].fBC = ((u16*)p)[1];
        {
            u32 v = ((u16*)p)[2] * 8;
            if (v > 0x7fff) {
                v = 0x7fff;
            }
            lbl_80368AA0[idx].fC0 = v;
        }
        lbl_80368AA0[idx].fC4 = ((u16*)p)[3];
        break;
    case 1:
    case 2:
        lbl_80368AA0[idx].fA4 = 1;
        lbl_80368AA0[idx].fCA = 0;
        if ((u8)mode == 1) {
            u32 v;
            lbl_80368AA0[idx].fB8 = (u16)fn_80257940(((u32*)p)[0]);
            lbl_80368AA0[idx].fBC = (u16)fn_80257940(((u32*)p)[1]);
            v = ((u16*)p)[4] >> 2;
            if (v > 0x3ff) {
                v = 0x3ff;
            }
            lbl_80368AA0[idx].fC0 = 0xc1 - lbl_8029FB7C[v];
        } else {
            lbl_80368AA0[idx].fB8 = (u16)((u32*)p)[0];
            lbl_80368AA0[idx].fBC = (u16)((u32*)p)[1];
            lbl_80368AA0[idx].fC0 = ((u16*)p)[4];
        }
        lbl_80368AA0[idx].fC4 = ((u16*)p)[5];
        break;
    }
    lbl_80368AA0[idx].f24[0] |= 0x10;
}

/* ---- fn_80261AE0 (chunkG/fn_80261AE0.c) ---- */
void fn_80261AE0(s32 i, u32 a, u32 b)
{
    lbl_80368AA0[i].f94 = a;
    lbl_80368AA0[i].f98 = b;
}

/* ---- fn_80261B00 (chunkG/fn_80261B00.c; byte at 0x9C = THPWork.f9c) ---- */
u8 fn_80261B00(s32 i)
{
    return lbl_80368AA0[i].f9c;
}

/* ---- fn_80261B14 (chunkG/fn_80261B14.c; byte at 0x90 = THPWork.f90) ---- */
u8 fn_80261B14(s32 i)
{
    return lbl_80368AA0[i].f90;
}

/* ---- fn_80261B28 (chunkG/fn_80261B28.c) ---- */
u16 fn_80261B28(s32 i)
{
    return lbl_80368AA0[i].f70;
}

/* ---- fn_80261B3C (chunkG/fn_80261B3C.c) ---- */
u32 fn_80261B3C(s32 i)
{
    return lbl_80368AA0[i].f74[2];
}

/* ---- fn_80261B50 (chunkG/fn_80261B50.c; byte at 0xA0 = THPWork.fa0) ---- */
void fn_80261B50(s32 i, u8 val)
{
    lbl_80368AA0[i].fa0 = val;
}

/* ---- fn_80261B64 (chunkF/fn_80261B64.c) ---- */
extern void fn_8025C9E0(void*, void*);

void fn_80261B64(s32 i, void* x)
{
    lbl_80368AA0[i].fda = lbl_80368AD0;
    fn_8025C9E0(&lbl_80368AA0[i], x);
}

/* ---- fn_80261BA0 (chunkG/fn_80261BA0.c) ---- */
void fn_80261BA0(s32 i)
{
    lbl_80368AA0[i].f24[lbl_80368AD0] |= 0x40;
}

/* ---- fn_80261BC8 (chunkG/fn_80261BC8.c) ---- */
void fn_80261BC8(s32 i, s32 val)
{
    THPWork* p;
    u32 e;

    p = &lbl_80368AA0[i];
    if (((u32)val & 0xFFFF) >= 0x4000) {
        val = 0x3FFF;
    }
    e = p->fe8;
    if (e != 0xFF) {
        if (p->f38[e & 0xFF] == (val & 0xFFFF) << 4) {
            return;
        }
    }
    p->f38[lbl_80368AD0] = (val & 0xFFFF) << 4;
    p->f24[lbl_80368AD0] |= 0x8;
    p->fe8 = lbl_80368AD0;
}

/* ---- fn_80261C40 (chunkG/fn_80261C40.c) ---- */
void fn_80261C40(s32 i, u8 val)
{
    THPWork* p = &lbl_80368AA0[i];
    u16 v = lbl_803670C0[val];
    p->fcc = v;
    p->f24[0] |= 0x100;
}

/* ---- fn_80261C6C (chunkG/fn_80261C6C.c) ---- */
void fn_80261C6C(s32 i, u8 val)
{
    THPWork* p = &lbl_80368AA0[i];
    u16 v = lbl_803670C8[val];
    p->fce = v;
    p->f24[0] |= 0x80;
}
