#include "thpmovie.h"


/* ---- fn_8024B654 (fn_8024B654.c) ---- */

s32 fn_8024A4AC(u32 a, u32 x, u32 b);
void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024B654(u32 a, u32 x, u32 b)
{
    s32 ret;

    fn_8026372C();
    ret = fn_8024A4AC(a, x, b);
    fn_802636F4();
    return ret;
}


/* ---- fn_8024B6B4 (fn_8024B6B4.c) ---- */

s32 fn_8024A590(u32 a, u32 x, u32 b);
void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024B6B4(u32 a, u32 x, u32 b)
{
    s32 ret;

    fn_8026372C();
    ret = fn_8024A590(a, x, b);
    fn_802636F4();
    return ret;
}


/* ---- fn_8024B714 (fn_8024B714.c) ---- */

s32 fn_8024A6F8(u32 a);
void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024B714(u32 a)
{
    s32 ret;

    fn_8026372C();
    ret = fn_8024A6F8(a);
    fn_802636F4();
    return ret;
}


/* ---- fn_8024B754 (fn_8024B754.c) ---- */

typedef struct TblEntry {
    u8 lo;
    u8 hi;
} TblEntry;

extern TblEntry lbl_8034CB64[];

s32 fn_8024A34C(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024B754(u32 a, u32 b, u32 c, u32 d)
{
    s32 ret;

    fn_8026372C();
    ret = fn_8024A34C(a, 0xFF, b, c, d, lbl_8034CB64[d & 0xFF].hi);
    fn_802636F4();
    return ret;
}


/* ---- fn_8024B7DC (fn_8024B7DC.c) ---- */

u32 fn_80255FB0(u32 p1);
void fn_8026372C(void);
void fn_802636F4(void);

s32 fn_8024B7DC(u32 a)
{
    s32 ret;

    fn_8026372C();
    ret = a;
    if (fn_80255FB0(a) == -1) {
        ret = -1;
    }
    fn_802636F4();
    return ret;
}


/* ---- fn_8024B828 (fn_8024B828.c) ---- */

extern f32 lbl_8036C210;
extern f32 lbl_8036C214;
extern f32 lbl_8036C218;

s32 fn_8024A590(u32 a, u32 x, u32 b);
s32 fn_8024A4AC(u32 a, u32 x, u32 b);
void fn_8026372C(void);
void fn_802636F4(void);

void fn_8024B828(u32 a, s32 b, u32 p)
{
    s32 lvl;

    if (b == 1) {
        fn_8026372C();
        lvl = (s32)(lbl_8036C210 * (lbl_8036C214 - (p - 0x50) / lbl_8036C218));
        fn_8024A590(a, 0x1F, lvl);
        fn_802636F4();
        fn_8026372C();
        fn_8024A4AC(a, 0x4F, 0x7F);
        fn_802636F4();
    } else {
        fn_8026372C();
        fn_8024A4AC(a, 0x4F, 0);
        fn_802636F4();
    }
}


/* ---- fn_8024B8EC (fn_8024B8EC.c) ---- */

void fn_8024A780(u32 a, u32 b, u32 c, u32 d, u32 e);
void fn_8026372C(void);
void fn_802636F4(void);

void fn_8024B8EC(u32 a, u32 b, u32 c)
{
    fn_8026372C();
    fn_8024A780(a, b, c, 0, -1);
    fn_802636F4();
}


/* ---- fn_8024B94C (fn_8024B94C.c) ---- */

extern u32 lbl_803689A4;
extern u8 *lbl_803689A8;
extern u8 lbl_8034C110[];

void fn_802624F8(void);
void fn_8024C84C(void);

void fn_8024B94C(s32 a)
{
    u32 old;
    u32 i;

    old = lbl_803689A4;
    switch (a) {
    case 0:
        lbl_803689A4 = old | 1;
        lbl_803689A4 = lbl_803689A4 & ~2;
        fn_802624F8();
        break;
    case 1:
        lbl_803689A4 = old & ~1;
        lbl_803689A4 = lbl_803689A4 & ~2;
        fn_802624F8();
        break;
    case 2:
        lbl_803689A4 = old & ~1;
        lbl_803689A4 = lbl_803689A4 | 2;
        fn_802624F8();
        break;
    }
    if (old != lbl_803689A4) {
        for (i = 0; i < lbl_8034C110[0x210]; i++) {
            *(u64 *)(lbl_803689A8 + i * 0x458 + 0x114) |= 0x200000000000ULL;
        }
        fn_8024C84C();
    }
}
