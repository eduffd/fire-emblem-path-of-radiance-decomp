#include <dolphin/types.h>

typedef struct {
    u8 _00[0x20];
    u32 f20;
    u8 _24[0x78 - 0x24];
    u32 f78;
    u8 _7c[0x90 - 0x7c];
    u8 f90;
    u8 _91[0xf0 - 0x91];
    u8 fF0;
    u8 _f1[0xf8 - 0xf1];
} MVS;

__declspec(section ".sdata") extern MVS* lbl_80368AA0;

u32 fn_80262154(s32 idx)
{
    if (lbl_80368AA0[idx].fF0 != 2) {
        return 0;
    }
    switch (lbl_80368AA0[idx].f90) {
    case 0:
    case 1:
    case 4:
    case 5: {
        u32 f78v = lbl_80368AA0[idx].f78;
        u32 f20v = lbl_80368AA0[idx].f20;
        u32 t = (f20v - f78v * 2) >> 4;
        u32 m = f20v & 0xF;
        u32 r = t * 14;
        if (m >= 2) {
            r = m + r;
            r -= 2;
        }
        return r;
    }
    case 3:
        return lbl_80368AA0[idx].f20 - lbl_80368AA0[idx].f78;
    case 2:
    case 6:
        return lbl_80368AA0[idx].f20 - (lbl_80368AA0[idx].f78 >> 1);
    }
}
