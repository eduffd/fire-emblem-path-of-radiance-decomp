#include "thpmovie.h"
/* Claim 0x8024BA38-0x8024BC58 (text only; data fragments land in a
 * later data TU). */

typedef struct MRec {
    u8 pad0[0xC];
    u8 fC;
    u8 padD[0x68 - 0xD];
} MRec;

extern u8 lbl_80368994[8];
extern u8 lbl_8036898C[8];
extern u8 lbl_80368984[8];
extern u8 lbl_8036897C[8];
extern u32 lbl_8034CB04[8];
extern u32 lbl_8034CAE4[8];
extern u32 lbl_8034CB44[8];
extern u32 lbl_8034CB24[8];
extern MRec lbl_8034D4B8[];
extern u8 lbl_803689CD;
extern u8 lbl_803689CC;
extern u32 lbl_803689C0;
extern u8 lbl_803689C4[8];

void fn_8026372C(void);
void fn_802636F4(void);
u8 fn_80243F50(s32);
void fn_8026212C(s32 a, s32 b, s32 c, s32 f, s32 g);

void fn_8024BA38(s32 a, u32 b, s32 c, u8 d, s32 e, u32 f, s32 g, u8 h, s32 i)
{
    fn_8026372C();
    if (b != 0) {
        lbl_80368994[a & 0xFF] = d;
        if (d != 0xFF) {
            lbl_8036898C[a & 0xFF] = fn_80243F50(e);
            lbl_8034CB04[a & 0xFF] = b;
            lbl_8034CAE4[a & 0xFF] = c;
        }
    } else {
        lbl_8034CB04[a & 0xFF] = 0;
        lbl_80368994[a & 0xFF] = 0xFF;
    }
    if (f != 0) {
        lbl_80368984[a & 0xFF] = h;
        if (h != 0xFF) {
            lbl_8036897C[a & 0xFF] = fn_80243F50(i);
            lbl_8034CB44[a & 0xFF] = f;
            lbl_8034CB24[a & 0xFF] = g;
        }
    } else {
        lbl_8034CB44[a & 0xFF] = 0;
        lbl_80368984[a & 0xFF] = 0xFF;
    }
    fn_8026212C(a, b, c, f, g);
    fn_802636F4();
}

void fn_8024BB90(void)
{
    s32 i;
    lbl_803689CD = 0;
    lbl_803689CC = 3;
    for (i = 0; i < (s32)lbl_8034C110[0x210]; i++) {
        lbl_8034D4B8[i].fC = 0;
    }
    lbl_803689C0 = 0;
    lbl_803689C4[0] = 0;
    *(u32*)(lbl_803689C4 + 4) = 0;
}
