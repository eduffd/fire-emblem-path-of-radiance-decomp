#include <dolphin/types.h>

/* fn_802555A0 (THPMovieEngine). Self-contained TU: fn_80256628's arg2 is
 * declared THPRun* caller-side only (callee mov_80256628.c keeps u32 def),
 * fn_8025FB74/fn_8025FF6C first params u8 (kit row 1209 shape 4). */
#pragma pack(4)
typedef struct THPRun {
    u8 pad0[0x34];
    u32 f34;
    u32 f38;
    struct THPRun* f3c;
    struct THPRun* f40;
    struct THPRun* f44;
    struct THPRun* f48;
    s32 f4c;
    u8 pad50[0x8C - 0x50];
    u8 f8c, f8d;
    u8 pad8e[0x98 - 0x8E];
    u64 f98;                    /* 0x98: hi @0x98, lo @0x9c */
    u64 fa0;                    /* 0xA0: hi @0xA0, lo @0xA4 */
    u8 pada8[0xEC - 0xA8];
    u32 fEC;
    u32 fF0;
    u32 fF4;
    u8 padf8[0x100 - 0xF8];
    u32 f100;
    u16 f104;
    u8 pad106[0x108 - 0x106];
    u32 f108;
    u8 pad10c[0x10E - 0x10C];
    u16 f10e;
    u32 f110;
    u64 f114;                   /* 0x114: hi @0x114, lo @0x118 */
    u8 f11C;
    u8 f11d;
    u8 pad11e[0x12E - 0x11E];
    u16 f12e;
    u8 f130;
    u8 f131;
    u8 pad132[0x214 - 0x132];
    u8 f214, f215, f216, f217;
    u8 f218, f219, f21a, f21b;
    u8 f21c;
    u8 pad21d[0x440 - 0x21D];
    u8 f440, f441, f442;
    u8 pad443[0x458 - 0x443];
} THPRun;
#pragma pack()

extern u8* lbl_803689A8;        /* .sbss: THPRun array base, stride 0x458 */
extern THPRun* lbl_80368A30;    /* list A head (next@0x44) */
extern THPRun* lbl_80368A34;    /* list B head (next@0x3C) */
extern u64 lbl_80368A28;        /* u64 global time */

void* fn_802506A8(u32 handle);
u16 fn_8024B594(u32 a, u32 b);
u32 fn_80256628(u32 arg1, THPRun* arg2, u32 arg3, u32 arg4);
void fn_80255B20(THPRun* run);
u32 fn_802616F4(s32 arg);
void fn_8025FB74(u8, u32, u32);
void fn_8025FF6C(u8, u32);
u32 fn_80255E9C(THPRun* run, u32 arg2);
void fn_802618E4(s32 arg);
void fn_80256054(THPRun* run, u32 arg2, u32, u8, u32, u32, u32, u32);
void fn_80249DD0(THPRun* run);
void fn_802567B0(THPRun* run);

s32 fn_802555A0(u32 p1, u32 p2, THPRun* p3, u32 p4, s32 p5, u32 p6, u32 p7, u32 p8,
                u8 p9, u8 p10, u16 p11, u16 p12, u8 p13, u8 p14, u8 p15, u32 p16) {
    void* res = fn_802506A8(p1);
    s32 flag;
    u16 t;
    u32 h;
    u32 res2;

    if (res != 0) {
        flag = p5 & 0x80;
        if (flag == 0) {
            t = fn_8024B594(p9, p8);
            if (t != 0xFFFF) {
                p2 = t & 0xFF;
            }
        }
        h = fn_80256628(p2, p3, p4, flag != 0);
        if (h + 0x10000 != 0xFFFF) {
            p3 = (THPRun*)lbl_803689A8 + h;
            fn_80255B20(p3);
            if (p3->f4c != 2) {
                if (p3->f4c == 0) {
                    if (p3->f40 == 0) {
                        lbl_80368A34 = p3->f3c;
                    } else {
                        p3->f40->f3c = p3->f3c;
                    }
                    if (p3->f3c != 0) {
                        p3->f3c->f40 = p3->f40;
                    }
                }
                if (p3->f98 != 0) {
                    if (p3->f98 != -1) {
                        if (p3->f48 == 0) {
                            lbl_80368A30 = p3->f44;
                        } else {
                            p3->f48->f44 = p3->f44;
                        }
                        if (p3->f44 != 0) {
                            p3->f44->f48 = p3->f48;
                        }
                    }
                    p3->f98 = 0;
                    p3->fa0 = lbl_80368A28;
                    p3->f114 &= 0xFFFFFFFFFFFBFFFBULL;
                }
                p3->f4c = 2;
            }
            p3->f114 = (p3->f114 & 0x10) | 2;
            if (fn_802616F4(h) != 0) {
                p3->f114 |= 1;
            }
            p3->f98 = 0;
            if (flag != 0) {
                p5 &= 0x7F;
                p3->f11d = 1;
                fn_8025FB74(h, 0xFF, 1);
                fn_8025FF6C(h, 0xFF);
                p3->f216 = h;
                p3->f217 = 0xFF;
                p3->f218 = 0;
            } else {
                p3->f11d = 0;
                p3->f216 = p8;
                p3->f217 = p9;
                p3->f218 = p10;
            }
            p3->f104 = p1;
            p3->f100 = p4;
            p3->f110 = 0x75300000;
            p3->f10e = 0x400;
            p3->f34 = (u32)res;
            p3->f38 = (u32)res + p11 * 8;
            p3->f131 = p5;
            p3->f12e = p5 & 0xFF;
            p3->f130 = 0;
            p3->f214 = p6;
            p3->f215 = p7;
            p3->f219 = p12;
            p3->f8c = 0;
            p3->f8d = 0;
            p3->fEC = -1;
            p3->fF0 = -1;
            p3->f108 = -1;
            p3->f21a = p14;
            p3->f21b = p15;
            p3->f21c = p16 == 0;
            p3->f442 = 0;
            p3->f441 = 0;
            p3->f440 = 0;
            p3->fF4 = (p1 << 16) | ((p5 & 0xFF) << 8) | h;
            fn_80256054(p3, p2, (p1 << 16) | ((p5 & 0xFF) << 8) | h, p16 == 0,
                        -1, 0, p5 & 0xFF, (u32)res + p11 * 8);
            res2 = fn_80255E9C(p3, p13);
            if (res2 + 0x10000 != 0xFFFF) {
                if (p3->f4c != 0) {
                    if (p3->f98 != 0) {
                        if (p3->f98 != -1) {
                            if (p3->f48 == 0) {
                                lbl_80368A30 = p3->f44;
                            } else {
                                p3->f48->f44 = p3->f44;
                            }
                            if (p3->f44 != 0) {
                                p3->f44->f48 = p3->f48;
                            }
                        }
                        fn_80249DD0(p3);
                        p3->f98 = 0;
                        p3->fa0 = lbl_80368A28;
                        p3->f114 &= 0xFFFFFFFFFFFBFFFBULL;
                    }
                    p3->f3c = lbl_80368A34;
                    if (lbl_80368A34 != 0) {
                        lbl_80368A34->f40 = p3;
                    }
                    p3->f40 = 0;
                    lbl_80368A34 = p3;
                    p3->f4c = 0;
                }
                return res2;
            }
            if (fn_802616F4(h) != 0) {
                fn_802618E4(h);
            }
            fn_802567B0(p3);
        }
    }
    return -1;
}
