#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef s32 (*CBFn)(s32, void*);
extern CBFn lbl_80368AA4;

/* ---- fn_8025C99C (fn_8025C99C.c) ---- */
s32 fn_8025C99C(void* arg, s32 arg2)
{
    if (lbl_80368AA4 == NULL) {
        return 0;
    }
    return lbl_80368AA4(arg2, *(void**)((u8*)arg + 0x18));
}
