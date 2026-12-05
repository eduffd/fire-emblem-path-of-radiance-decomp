#include "thpmovie.h"

/* ---- fn_8026372C (fn_8026372C.c) ---- */

extern u32 OSDisableInterrupts(void);

extern volatile u16 lbl_80368AFC;
extern u32 lbl_80368AF8;

void fn_8026372C(void)
{
    if (lbl_80368AFC++ == 0) {
        lbl_80368AF8 = OSDisableInterrupts();
    }
}
