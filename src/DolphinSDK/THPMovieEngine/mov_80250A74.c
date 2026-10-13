#include "thpmovie.h"

extern u16 lbl_80368A08;
extern u16 lbl_80368A0A;
extern u16 lbl_80368A0C;
extern u16 lbl_80368A0E;
extern u16 lbl_80368A10;
extern u16 lbl_80368A18;
extern u16 lbl_80354EB8[];
void fn_80262354(u32 a, u32 b);

void fn_80250A74(u32 a, u32 b)
{
    s32 i;

    lbl_80368A18 = 0;
    lbl_80368A10 = 0;
    lbl_80368A0E = 0;
    lbl_80368A0C = 0;
    lbl_80368A08 = 0;
    lbl_80368A0A = 0;
    for (i = 0; i < 0x200; i++) {
        lbl_80354EB8[2 * i] = 0;
        lbl_80354EB8[2 * i + 1] = 0;
    }
    fn_80262354(a, b);
}
