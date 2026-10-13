#include "thpmovie.h"
/* Claim 0x80257998-0x80257C04 (text only; data fragments land in a
 * later data TU). */

s32 fn_80257998(THPRun* run) {
    s32 ret = 0;
    u32 var;
    switch (run->f0) {
    case 0:
        switch (run->f1) {
        case 0:
            var = run->f14;
            run->f4 = var;
            if (var != 0) {
                run->f1 = 1;
                run->f8 = 0;
                run->f10 = 0x7FFF0000 / run->f14;
                break;
            }
        case 1:
            var = run->f18;
            run->f4 = var;
            if (var != 0) {
                run->f1 = 2;
                run->f8 = 0x7FFF0000;
                run->f10 = -((0x7FFF0000 - (run->f1C << 16)) / run->f18);
                break;
            }
        case 2:
            if (run->f1C != 0) {
                run->f1 = 3;
                run->f8 = run->f1C << 16;
                run->f10 = 0;
                break;
            }
        case 4:
            run->f8 = 0;
            ret = 1;
            break;
        }
        break;
    case 1:
        switch (run->f1) {
        case 0:
            var = run->f14;
            run->f4 = var;
            if (var != 0) {
                run->f1 = 1;
                if (run->f26 == 0) {
                    run->f8 = 0;
                    run->f10 = 0x7FFF0000 / run->f4;
                } else {
                    run->fC = 0;
                    run->f8 = 0;
                    run->f10 = 0x00C10000 / run->f4;
                }
                break;
            }
        case 1:
            run->f4 = (run->f18 * ((u32)((0xC1 - run->f1C) << 16) / 0xC1)) >> 16;
            if (run->f4 != 0) {
                run->f1 = 2;
                run->f8 = 0x7FFF0000;
                run->fC = 0x00C10000;
                run->f10 = -((u32)((0xC1 - run->f1C) << 16) / run->f4);
                break;
            }
        case 2:
            if (run->f1C != 0) {
                s32 idx;
                run->f1 = 3;
                run->fC = run->f1C << 16;
                idx = 0xC1 - ((run->fC + 0x8000) >> 16);
                run->f8 = lbl_8029F9F8[idx & ~(idx >> 31)] << 16;
                run->f10 = 0;
                break;
            }
        case 4:
            run->f8 = 0;
            ret = 1;
            break;
        }
        break;
    }
    return ret;
}
