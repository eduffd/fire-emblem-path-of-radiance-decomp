#include "thpmovie.h"


/* ---- fn_80262AD0 (fn_80262AD0.c) ---- */

extern u32 ARGetBaseAddress(void);

u32 fn_80262AD0(void)
{
    return ARGetBaseAddress();
}


/* ---- fn_80262AF0 (fn_80262AF0.c) ---- */

extern u32 ARGetBaseAddress(void);

u32 fn_80262AF0(void)
{
    return ARGetBaseAddress() + 0x500;
}


/* ---- fn_80262B14 (fn_80262B14.c) ---- */

u32 fn_80262B14(u32 a)
{
    return a - 0x500;
}


/* ---- fn_80262B1C (fn_80262B1C.c) ---- */

extern u32 ARQGetChunkSize(void);
extern u32 lbl_80368AE4;
extern u32 lbl_80368AE8;

void fn_80262B1C(u32 a, u32 b)
{
    u32 aligned;
    u32 chunk;
    u32 val;

    if (a) {
        aligned = (b + 0x1f) & ~0x1f;
        chunk = ARQGetChunkSize();
        val = aligned;
        if (aligned < chunk) {
            val = chunk;
        }
        lbl_80368AE4 = val;
    }
    lbl_80368AE8 = a;
}
