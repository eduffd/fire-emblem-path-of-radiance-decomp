#include "thpmovie.h"

/* ---- hoisted decls ---- */
/* Node layout for the lbl_8035A510 active-voice table: bitfields load as
 * int-context (cmpwi 0xFF / plain slwi on index) while keeping byte layout. */
typedef struct VAEnt {
    u32 f0 : 8;
    u32 f1 : 8;
    u32 f2 : 16;
} VAEnt;

/* ---- fn_80256628 (fn_80256628.c) ---- */
u32 fn_80256628(u32 arg1, u32 arg2, u32 arg3, u32 arg4) {
    s32 ret;
    VAEnt* tab;
    VAEnt* ent;
    THPRun* recs;

    ret = fn_802562A0(arg1, arg2, arg3, arg4);
    if (ret != -1) {
        tab = (VAEnt*)lbl_8035A510;
        ent = &tab[ret];
        if (ent->f2 == 1) {
            s32 f0;
            s32 f1;
            f0 = ent->f0;
            if (f0 != 0xFF) {
                tab[f0].f1 = ent->f1;
            } else {
                lbl_80368A51 = ent->f1;
            }
            f1 = ent->f1;
            if (f1 != 0xFF) {
                ((VAEnt*)lbl_8035A510)[f1].f0 = ent->f0;
            }
            if (ret == lbl_80368A50) {
                lbl_80368A50 = ent->f0;
            }
            ent->f2 = 0;
        } else {
            recs = (THPRun*)lbl_803689A8;
            if (recs[ret].f11d != 0) {
                lbl_80368A4F--;
            } else {
                lbl_80368A4E--;
            }
        }
        if ((arg4 & 0xFF) != 0) {
            lbl_80368A4F++;
        } else {
            lbl_80368A4E++;
        }
    }
    return ret;
}

/* ---- fn_80256738 (fn_80256738.c) ---- */
s32 fn_80256738(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32* arg5) {
    s32 ret;
    VAEnt* tab;
    THPRun* recs;

    ret = fn_802562A0(arg1, arg2, arg3, arg4);
    if (ret == -1) {
        return 0;
    }
    tab = (VAEnt*)lbl_8035A510;
    if (tab[ret].f2 == 1) {
        return 0;
    }
    recs = (THPRun*)lbl_803689A8;
    *arg5 = recs[ret].f100;
    return 1;
}
