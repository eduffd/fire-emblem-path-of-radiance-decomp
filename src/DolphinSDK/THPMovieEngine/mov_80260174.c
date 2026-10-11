#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u8 lbl_80363E58[];
extern u8 lbl_80363ED8[];

/* ---- fn_80260174 (chunkF/fn_80260174.c) ---- */
void fn_80260174(s32 a, u32 bank, s32 val)
{
    if ((bank & 0xFF) != 0xFF) {
        lbl_80363E58[(((u8)bank) << 4) + (a & 0xFF)] = val;
    } else {
        lbl_80363ED8[a & 0xFF] = val;
    }
}

/* ---- fn_802601B0 (chunkF/fn_802601B0.c) ---- */
u8 fn_802601B0(s32 a, u32 bank)
{
    if ((bank & 0xFF) != 0xFF) {
        return lbl_80363E58[(((u8)bank) << 4) + (a & 0xFF)];
    }
    return lbl_80363ED8[a & 0xFF];
}
