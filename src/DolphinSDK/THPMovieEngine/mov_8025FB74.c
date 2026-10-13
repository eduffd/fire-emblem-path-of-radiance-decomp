#include "thpmovie.h"

/* ---- hoisted decls ---- */
void* memcpy(void* dst, const void* src, u32 n);

extern u8 lbl_80283128[];
extern u8 lbl_802830A0[];
extern u8 lbl_8035D318[];
extern u8 lbl_80361A98[];

extern void fn_80260174(u32, u32, u32);

/* ---- fn_8025FB74 (chunkB/fn_8025FB74.c) ---- */
void fn_8025FB74(u32 a, u32 b, u32 useAlt)
{
    u8* src;
    u8* dst;

    src = (useAlt != 0) ? lbl_802830A0 : lbl_80283128;
    if ((u8)b != 0xFF) {
        dst = lbl_8035D318 + (u8)b * 0x860 + (u8)a * 0x86;
    } else {
        dst = lbl_80361A98 + (u8)a * 0x86;
    }
    if (useAlt != 0) {
        memcpy(dst, src, 0x86);
    } else {
        s32 i;
        for (i = 0; i < 0x86; i++) {
            if (src[i] != 0xFF) {
                dst[i] = src[i];
            }
        }
    }
    fn_80260174(a, b, 0xFF);
}
