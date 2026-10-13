#include "thpmovie.h"


/* ---- fn_80263764 (fn_80263764.c) ---- */

extern u32 OSDisableInterrupts(void);

u32 fn_80263764(void)
{
    return OSDisableInterrupts();
}


/* ---- fn_80263784 (fn_80263784.c) ---- */

extern u32 OSEnableInterrupts(void);

u32 fn_80263784(void)
{
    return OSEnableInterrupts();
}


/* ---- fn_802637A4 (fn_802637A4.c) ---- */

typedef void (*CB)(u32);

extern CB lbl_80363F18[4];

void fn_802637A4(u32 p)
{
    lbl_80363F18[0](p);
}


/* ---- fn_802637D0 (fn_802637D0.c) ---- */

typedef void (*CB)(u32);

extern CB lbl_80363F18[4];

void fn_802637D0(u32 p)
{
    lbl_80363F18[1](p);
}


/* ---- fn_80263800 (fn_80263800.c) ---- */

typedef void (*CB)(u32);

extern CB lbl_80363F18[4];

void fn_80263800(u32 p)
{
    lbl_80363F18[2](p);
}


/* ---- fn_80263830 (fn_80263830.c) ---- */

extern void fn_8026386C(f32 a, f32 b, f32 c, f32 d, f32 e);

void fn_80263830(u8* st)
{
    st[0x13C] = 0;
    fn_8026386C(*(f32*)(st + 0x140), *(f32*)(st + 0x148), *(f32*)(st + 0x144), *(f32*)(st + 0x14C), *(f32*)(st + 0x150));
}
