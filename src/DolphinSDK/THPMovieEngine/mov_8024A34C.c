#include "thpmovie.h"
/* Claim 0x8024A34C-0x8024A430 (text only; data fragments land in a
 * later data TU). */

typedef struct Res {
    u8 pad0[2];
    u16 f2;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
    u8 f8;
    u8 f9;
} Res;

Res* fn_802509D8(s32 a, u8 b, u8 c, u8 d, s32 e, s32 f);
s32 fn_802488C8(u16 a1, u8 a2, u8 a3, u32 a4, u8 a5, u8 a6, u8 a7, u8 a8,
                u8 a9, u32 a10, u32 a11, u8 a12, u32 a13, u32 a14, s32 a15, s32 a16);

s32 fn_8024A34C(s32 a, u8 b, u8 c, u8 d, s32 e, s32 f)
{
    s32 ret;
    Res* res;
    ret = -1;
    res = fn_802509D8(a, b, c, d, e, f);
    if (res != 0) {
        if (b == 0xFF) {
            b = res->f8;
        }
        if (c == 0xFF) {
            c = res->f6;
        }
        if (d == 0xFF) {
            d = res->f7;
        }
        ret = fn_802488C8(
            res->f2,
            res->f5,
            res->f4,
            (a & 0xFFFF) | 0x80000000,
            b | 0x80,
            c,
            d,
            0xFF,
            0xFF,
            0,
            0,
            0xFF,
            res->f9,
            0,
            e,
            f);
    }
    return ret;
}
