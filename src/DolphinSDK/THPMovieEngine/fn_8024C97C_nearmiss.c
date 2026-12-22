
#include <dolphin/types.h>

/* fn_8024C97C round-1 spelling (fied17 lane): whole-unit asm->C.
 * Semantics decoded from the DOL stream at .text 0x8024C97C-0x8024CE1C. */

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    u8  f0C;
    u8  f0D;
    u8  f0E;
    u8  f0F;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    u8  f20[4];
    s16 f24;
    u8  f26[6];
    s16 f2C[16];
    s32 f4C;
    s32 f50;
    s32 f54;
    u8  f58;
    u8  f59;
    u8  f5A;
    u8  f5B;
    u8  f5C;
    u8  f5D;
    u8  f5E;
    u8  f5F;
    u8  f60;
    u8  f61;
    s16 f62;
    s16 f64;
    u8  f66[2];
} THPMovieEnt;

extern THPMovieEnt lbl_8034D4B8[64];
#define ENT ((THPMovieEnt*)((u8*)lbl_8034D4B8 + slot))
extern s32 lbl_803689C0;
extern s32 lbl_803689A4;
extern u8  lbl_803689C4;

extern void fn_8026372C(void);
extern u32 fn_8024CE1C(u32 a, u32 flags);
extern void fn_80261C98(u32 angle, s16* outA, s16* outB);
extern s32 fn_80262290(s32 size);
extern s32 fn_8024E100(s32 id);
extern void fn_802636F4(void);

typedef struct { u8 p0, p1, p2, p3; } THPQuad;

s32 fn_8024C97C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                THPQuad x, THPQuad y, s32 w2, s32 w3, s32 w4, void* w5)
{
    u32 count;
    s32 id;
    s32 i;
    u32 j;
    s32 next;
    s32 size;
    s32 res;
    u32 slot;
    s32 v5A;
    s32 v5B;
    u8 b3;
    u8 c3;

    b3 = x.p3;
    c3 = y.p3;

    fn_8026372C();

    count = 0;
    for (i = 0; i < 64; i++) {
        if (lbl_8034D4B8[i].f0C == 0) {
            break;
        }
        count++;
    }
    if (count != 64) {
        next = lbl_803689C0;
        for (;;) {
            id = next;
            next++;
            if ((u32)id == 0xFFFFFFFF) {
                id = next;
                next++;
            }
            for (j = 0; j < 64; j++) {
                if (lbl_8034D4B8[j].f0C != 0 && lbl_8034D4B8[j].f04 == (u32)id) {
                    break;
                }
            }
            if (j == 64) {
                break;
            }
        }
        lbl_803689C0 = next;
        slot = count * 0x68;
        ENT->f04 = id;
        ENT->f08 = w2;
        size = fn_8024CE1C(a2, w2);
        ENT->f14 = a1;
        ENT->f18 = a2;
        ENT->f1C = size;
        ENT->f10 = w3;
        ENT->f4C = -1;
        if (w2 & 1) {
            if (w5 != 0) {
                ENT->f2C[0] = ((s16*)w5)[0];
                ENT->f2C[1] = ((s16*)w5)[1];
                ENT->f2C[2] = ((s16*)w5)[2];
                ENT->f2C[3] = ((s16*)w5)[3];
                ENT->f2C[4] = ((s16*)w5)[4];
                ENT->f2C[5] = ((s16*)w5)[5];
                ENT->f2C[6] = ((s16*)w5)[6];
                ENT->f2C[7] = ((s16*)w5)[7];
                ENT->f2C[8] = ((s16*)w5)[8];
                ENT->f2C[9] = ((s16*)w5)[9];
                ENT->f2C[10] = ((s16*)w5)[10];
                ENT->f2C[11] = ((s16*)w5)[11];
                ENT->f2C[12] = ((s16*)w5)[12];
                ENT->f2C[13] = ((s16*)w5)[13];
                ENT->f2C[14] = ((s16*)w5)[14];
                ENT->f2C[15] = ((s16*)w5)[15];
                ENT->f24 = 8;
            }
            ENT->f0D = 1;
        } else {
            ENT->f0D = 0;
        }
        ENT->f54 = a3;
        ENT->f60 = c3;
        ENT->f58 = a0;
        ENT->f59 = a4;
        if (w4 & 1) {
            v5A = 0x40;
            v5B = 0;
        } else {
            v5A = a5;
            if (w4 & 2) {
                v5B = a6;
            } else {
                v5B = 0;
            }
        }
        ENT->f5A = v5A;
        ENT->f5B = v5B;
        ENT->f5C = a7;
        ENT->f5D = b3;
        ENT->f5E = a5;
        ENT->f5F = a6;
        ENT->f61 = lbl_803689C4;
        if (lbl_803689C4 != 0) {
            fn_80261C98(*(s32*)(&lbl_803689C4 + 4), &ENT->f62, &ENT->f64);
        } else {
            ENT->f62 = 0;
            ENT->f64 = 0;
        }
        ENT->f50 = w4;
        ENT->f00 = -1;
        ENT->f0C = 3;
        res = fn_80262290(size);
        ENT->f0E = res;
        if ((u8)res == 0xFF) {
            id = -1;
        } else if (w2 & 0x8000) {
            /* bit 15 set: keep id */
        } else {
            if (fn_8024E100(id) == 0) {
                id = -1;
            }
        }
        if ((u32)id == 0xFFFFFFFF) {
            ENT->f0C = 0;
        }
    } else {
        id = -1;
    }
    fn_802636F4();
    return id;
}