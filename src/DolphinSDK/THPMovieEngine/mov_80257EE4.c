#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u16 lbl_8029F9F8[];

/* ---- fn_80257EE4 (fn_80257EE4.c) ---- */
u32 fn_80257EE4(THPRun* run, u16* arg2, u16* arg3) {
    s32 result = 0;
    u32 old;
    switch (run->f0) {
    case 0:
        if (run->f1 != 3) {
            old = run->f8;
            run->f8 = old + run->f10;
            *arg2 = (s32)old >> 16;
            if ((s32)run->f10 >= 0) {
                *arg3 = (s32)run->f10 >> 21;
            } else {
                *arg3 = -((-(s32)run->f10) >> 21);
            }
            if (--run->f4 == 0) {
                result = fn_80257998(run);
            }
        } else {
            *arg2 = (s32)run->f8 >> 16;
            *arg3 = 0;
        }
        break;
    case 1:
        if (run->f1 != 3) {
            old = run->f8;
            if (run->f26 == 0 && run->f1 == 1) {
                run->f8 = old + run->f10;
            } else {
                s32 idx;
                run->fC = run->fC + run->f10;
                idx = 0xC1 - ((run->fC + 0x8000) >> 16);
                idx = idx < 0 ? 0 : idx;
                run->f8 = lbl_8029F9F8[idx] << 16;
            }
            *arg2 = (s32)old >> 16;
            {
                s32 delta = (s32)run->f8 - (s32)old;
                if (delta >= 0) {
                    *arg3 = delta >> 21;
                } else {
                    *arg3 = -((-delta) >> 21);
                }
            }
            if (--run->f4 == 0) {
                result = fn_80257998(run);
            }
        } else {
            *arg2 = (s32)run->f8 >> 16;
            *arg3 = 0;
        }
        break;
    }
    return result;
}

/* ---- fn_8025807C (fn_8025807C.c) ---- */

BOOL fn_8025807C(u32 a, u32 b, u32 c) {
    u8 i;
    for (i = 0; i < 0xF; i++) {
        if (fn_80257EE4((THPRun *)a, (u16 *)b, (u16 *)c) != 0) {
            return 1;
        }
    }
    return 0;
}
