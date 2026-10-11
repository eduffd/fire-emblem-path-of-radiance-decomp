#include "thpmovie.h"

/* ---- hoisted decls ---- */

/* ---- fn_8024B370 (fn_8024B370.c) ---- */
s32 fn_80243F50(void);

s32 fn_8024B370(void)
{
    s32 n;

    n = fn_80243F50();
    return n != -1;
}

/* ---- fn_8024B3A0 (fn_8024B3A0.c) ---- */
void fn_8026372C(void);
void fn_80244D64(u32 key);
void fn_802636F4(void);

void fn_8024B3A0(u32 key)
{
    fn_8026372C();
    fn_80244D64(key);
    fn_802636F4();
}

/* ---- fn_8024B3D8 (fn_8024B3D8.c) ---- */
void fn_8026372C(void);
void fn_802450A4(u32 a, u32 b);
void fn_802636F4(void);

void fn_8024B3D8(u32 a, u32 b)
{
    fn_8026372C();
    fn_802450A4(a, b);
    fn_802636F4();
}
