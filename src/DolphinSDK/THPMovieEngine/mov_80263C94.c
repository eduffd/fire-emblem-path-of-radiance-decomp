#include "thpmovie.h"


/* ---- fn_80263C94 (fn_80263C94.c) ---- */

void fn_802648CC(u32 a, u32 b, u32 c, u8* st);

void fn_80263C94(u8 idx, u32* tbl, u8* st)
{
    switch (idx) {
    case 0:
        if (st[0x1C4] == 0) {
            fn_802648CC(tbl[0], tbl[1], tbl[2], st);
        }
        break;
    case 1:
        break;
    }
}


/* ---- fn_80263CF0 (fn_80263CF0.c) ---- */

void fn_80263D30(u8* st, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f);

void fn_80263CF0(u8* st)
{
    st[0x1C4] = 0;
    fn_80263D30(st, *(f32*)(st + 0x1C8), *(f32*)(st + 0x1D0), *(f32*)(st + 0x1CC), *(f32*)(st + 0x1D4), *(f32*)(st + 0x1D8), *(f32*)(st + 0x1DC));
}
