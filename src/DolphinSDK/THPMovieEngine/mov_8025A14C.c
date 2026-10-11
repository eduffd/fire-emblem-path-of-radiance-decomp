#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct SortNode { u8 pad0[0x1c]; u32 f1C; } SortNode;

/* ---- fn_8025A14C (fn_8025A14C.c) ---- */
void fn_8025A14C(SortNode** v, s32 lo, s32 hi) {
    s32 i;
    s32 j;
    s32 m;
    SortNode* t;
    if (lo >= hi) {
        return;
    }
    m = (lo + hi) / 2;
    t = v[lo];
    v[lo] = v[m];
    v[m] = t;
    i = lo;
    for (j = lo + 1; j <= hi; j++) {
        if (v[j]->f1C < v[lo]->f1C) {
            i++;
            t = v[i];
            v[i] = v[j];
            v[j] = t;
        }
    }
    t = v[lo];
    v[lo] = v[i];
    v[i] = t;
    fn_8025A14C(v, lo, i - 1);
    fn_8025A14C(v, i + 1, hi);
}
