#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u16 fn_802601EC(void*, void*, u8, u8);
extern u8 lbl_802A1E00[];
extern u8 lbl_8035D118[];
extern u8 lbl_8034D034[];

/* ---- fn_80260A7C (fn_80260A7C.c) ---- */
u16 fn_80260A7C(u8 a, u8 b, u8 c, u8 d)
{
    u32* p = (u32*)((u8*)lbl_8035D118 + d * 64 + c * 4);
    u32 mask = *(u32*)((u8*)lbl_802A1E00 + b * 4);
    u32 bb = b;
    u32 f = *p;
    u32 set = (mask & f) != 0;

    if (set) {
        *p = f & ~mask;
    }
    if (set) {
        return fn_802601EC(0, lbl_8034D034 + a * 0x90 + bb * 0x24, c, d);
    }
    return *(u16*)(lbl_8034D034 + a * 0x90 + bb * 0x24 + 0x20);
}
