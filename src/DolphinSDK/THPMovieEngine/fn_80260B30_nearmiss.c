#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u16 fn_802601EC(void*, void*, u8, u8);
extern u8 lbl_802A1E10[];
extern u8 lbl_8035D118[];
extern u8 lbl_8034CBB4[];

/* ---- fn_80260B30 (fn_80260B30.c) ---- */
u16 fn_80260B30(u8 a, u8 b, u8 c, u8 d)
{
    u32 mask = *(u32*)((u8*)lbl_802A1E10 + b * 4);
    u32 bb = b;
    u32* p = (u32*)((u8*)lbl_8035D118 + d * 64 + c * 4);
    u32 f = *p;
    u32 set = (mask & f) != 0;

    if (set) {
        *p = f & ~mask;
    }
    if (set) {
        return fn_802601EC(0, lbl_8034CBB4 + a * 0x90 + bb * 0x24, c, d);
    }
    return *(u16*)(lbl_8034CBB4 + a * 0x90 + bb * 0x24 + 0x20);
}
