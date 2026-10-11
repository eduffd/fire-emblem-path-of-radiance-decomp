#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u8 lbl_8034BDD0[];

/* ---- fn_8024B458 (fn_8024B458.c) ---- */
void fn_8026372C(void);
void fn_80245290(u32 a, u32 b, u32 c);
void fn_802636F4(void);

void fn_8024B458(u32 a, u32 b, u32 c)
{
    fn_8026372C();
    fn_80245290(a, b, c);
    fn_802636F4();
}

/* ---- fn_8024B4B0 (fn_8024B4B0.c) ---- */
void fn_8026372C(void);
void fn_8024534C(u32 a, u32 b, u32 c, u32 d);
void fn_802636F4(void);

void fn_8024B4B0(u32 a, u32 b, u32 c, u32 d)
{
    fn_8026372C();
    fn_8024534C(a, b, c, d);
    fn_802636F4();
}

/* ---- fn_8024B518 (fn_8024B518.c) ---- */
void fn_8026372C(void);
s32 fn_80243F50(u32 a);
void fn_8025F534(u32 a, u32 b, u8 c, u32 d);
void fn_802636F4(void);

s32 fn_8024B518(u32 a, u32 b, u32 c, u32 d)
{
    s32 ret;
    u32 n;

    ret = 0;
    fn_8026372C();
    n = fn_80243F50(a);
    if (n != -1) {
        fn_8025F534(c, b, n, d);
        ret = 1;
    }
    fn_802636F4();
    return ret;
}

/* ---- fn_8024B594 (fn_8024B594.c) ---- */
u16 fn_8024B594(u32 a, u32 b)
{
    return *(u16 *)(lbl_8034BDD0 + (a & 0xFF) * 32 + (b & 0xFF) * 2);
}
