#include "thpmovie.h"

/* ---- hoisted decls ---- */
extern u8 lbl_8035A610[];
extern u8 lbl_8035A650[][16];
extern u8 lbl_8035A610[];
extern u8 lbl_8035A650[][16];
extern u8 lbl_8035A610[];
extern u8 lbl_8035A650[][16];

/* ---- fn_802575A0 (fn_802575A0.c) ---- */
BOOL fn_802575A0(THPRun* run) {
    u32 id;
    if (run->fF4 == -1) {
        goto fail;
    }
    if (run->f121 == 0xFF) {
        goto fail;
    }
    id = run->fF4 & 0xFF;
    if (run->f122 == 0xFF) {
        if (lbl_8035A610[id] != id) {
            goto fail;
        }
        return 1;
    }
    if (lbl_8035A650[run->f122][run->f121] != id) {
        goto fail;
    }
    return 1;
fail:
    return 0;
}

/* ---- fn_80257614 (fn_80257614.c) ---- */
void fn_80257614(THPRun* run) {
    u8 v;
    u8 idx;
    u8 sel;
    if (run->fF4 == -1) {
        return;
    }
    if (run->f121 == 0xFF) {
        return;
    }
    v = run->fF4;
    idx = run->f121;
    sel = run->f122;
    if (sel == 0xFF) {
        lbl_8035A610[v] = v;
    } else {
        lbl_8035A650[sel][idx] = v;
    }
}

/* ---- fn_80257668 (fn_80257668.c) ---- */
void fn_80257668(THPRun* run) {
    u32 id;
    if (run->fF4 == -1) {
        return;
    }
    if (run->f121 == 0xFF) {
        return;
    }
    id = run->fF4 & 0xFF;
    if (run->f122 == 0xFF) {
        if (lbl_8035A610[id] != id) {
            return;
        }
        lbl_8035A610[id] = 0xFF;
        return;
    }
    if (lbl_8035A650[run->f122][run->f121] != id) {
        return;
    }
    lbl_8035A650[run->f122][run->f121] = 0xFF;
}
