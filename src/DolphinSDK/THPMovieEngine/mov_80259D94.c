#include "thpmovie.h"

/* ---- hoisted decls ---- */

/* ---- fn_80259D94 (fn_80259D94.c) ---- */
void fn_80259D94(s32* arg1, s16* arg2, s32* arg3) {
    s32 v;
    s16 res;
    v = *arg3;
    if (v <= -0xA0) {
        if (v <= -0xC80) {
            res = 0x14;
        } else {
            res = -v / 160;
        }
        *arg2 = res;
    } else {
        if (v >= 0xA0) {
            if (v >= 0xC80) {
                res = -0x14;
            } else {
                res = -v / 160;
            }
            *arg2 = res;
        } else {
            *arg2 = 0;
        }
    }
    *arg1 = *arg3;
    v = *(s16*)arg2;
    *arg3 = *arg3 + v * 160;
}
