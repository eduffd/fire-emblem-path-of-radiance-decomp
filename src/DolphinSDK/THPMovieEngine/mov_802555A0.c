#include <dolphin/types.h>

/* fn_802555A0 (THPMovieEngine). Self-contained TU: fn_80256628's arg2 is
 * declared THPRun* caller-side only (callee mov_80256628.c keeps u32 def),
 * fn_8025FB74/fn_8025FF6C first params u8 (kit row 1209 shape 4).
 * w10-l16 state (rows 1293/1294 -> this bank): NO flag local - the three
 * (p5 & 0x80) uses (t-block test, hhelp arg4, late !=0 test) CSE into one
 * cross-call temp web that colors flag=r30 DOL-exact; hhelp retval staging
 * re-queues res+h (res31/h29), work jumper 28. First-ever [XXXX] coloring.
 * Remaining wall: +8B - fn_80256054 arg5/arg6 (-1/0) literals form separate
 * arg-class webs (r7/r8 remat) vs DOL single pair r8/r7 shared with the
 * store constants; node-identity wall (no forwarding, E16/E18/E20/E23). */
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

static __inline u32 hhelp(u32 a, THPRun* b, u32 c, u32 d) { return fn_80256628(a, b, c, d); }

s32 fn_802555A0(u32 p1, u32 p2, THPRun* p3, u32 p4, s32 p5, u32 p6, u32 p7, u32 p8,
                u8 p9, u8 p10, u16 p11, u16 p12, u8 p13, u8 p14, u8 p15, u32 p16) {
    void* res = fn_802506A8(p1);
    u16 t;
    u32 h;
    u32 res2;
    THPRun* work;

    if (res != 0) {
        if ((p5 & 0x80) == 0) {
            t = fn_8024B594(p9, p8);
            if (t != 0xFFFF) {
                p2 = t & 0xFF;
            }
        }
        h = hhelp(p2, p3, p4, (p5 & 0x80) != 0);
        if (h + 0x10000 != 0xFFFF) {
            work = (THPRun*)lbl_803689A8 + h;
            fn_80255B20(work);
            if (work->f4c != 2) {
                if (work->f4c == 0) {
                    if (work->f40 == 0) {
                        lbl_80368A34 = work->f3c;
                    } else {
                        work->f40->f3c = work->f3c;
                    }
                    if (work->f3c != 0) {
                        work->f3c->f40 = work->f40;
                    }
                }
                if (work->f98 != 0) {
                    if (work->f98 != -1) {
                        if (work->f48 == 0) {
                            lbl_80368A30 = work->f44;
                        } else {
                            work->f48->f44 = work->f44;
                        }
                        if (work->f44 != 0) {
                            work->f44->f48 = work->f48;
                        }
                    }
                    work->f98 = 0;
                    work->fa0 = lbl_80368A28;
                    work->f114 &= 0xFFFFFFFFFFFBFFFBULL;
                }
                work->f4c = 2;
            }
            work->f114 = (work->f114 & 0x10) | 2;
            if (fn_802616F4(h) != 0) {
                work->f114 |= 1;
            }
            work->f98 = 0;
            if ((p5 & 0x80) != 0) {
                p5 &= 0x7F;
                work->f11d = 1;
                fn_8025FB74(h, 0xFF, 1);
                fn_8025FF6C(h, 0xFF);
                work->f216 = h;
                work->f217 = 0xFF;
                work->f218 = 0;
            } else {
                work->f11d = 0;
                work->f216 = p8;
                work->f217 = p9;
                work->f218 = p10;
            }
            work->f104 = p1;
            work->f100 = p4;
            work->f110 = 0x75300000;
            work->f10e = 0x400;
            work->f34 = (u32)res;
            work->f38 = (u32)res + p11 * 8;
            work->f131 = p5;
            work->f12e = p5 & 0xFF;
            work->f130 = 0;
            work->f214 = p6;
            work->f215 = p7;
            work->f219 = p12;
            work->f8c = 0;
            work->f8d = 0;
            work->fEC = -1;
            work->fF0 = -1;
            work->f108 = -1;
            work->f21a = p14;
            work->f21b = p15;
            work->f21c = p16 == 0;
            work->f442 = 0;
            work->f441 = 0;
            work->f440 = 0;
            work->fF4 = (p1 << 16) | ((p5 & 0xFF) << 8) | h;
            fn_80256054(work, p2, (p1 << 16) | ((p5 & 0xFF) << 8) | h, p16 == 0,
                        -1, 0, p5 & 0xFF, (u32)res + p11 * 8);
            res2 = fn_80255E9C(work, p13);
            if (res2 + 0x10000 != 0xFFFF) {
                if (work->f4c != 0) {
                    if (work->f98 != 0) {
                        if (work->f98 != -1) {
                            if (work->f48 == 0) {
                                lbl_80368A30 = work->f44;
                            } else {
                                work->f48->f44 = work->f44;
                            }
                            if (work->f44 != 0) {
                                work->f44->f48 = work->f48;
                            }
                        }
                        fn_80249DD0(work);
                        work->f98 = 0;
                        work->fa0 = lbl_80368A28;
                        work->f114 &= 0xFFFFFFFFFFFBFFFBULL;
                    }
                    work->f3c = lbl_80368A34;
                    if (lbl_80368A34 != 0) {
                        lbl_80368A34->f40 = work;
                    }
                    work->f40 = 0;
                    lbl_80368A34 = work;
                    work->f4c = 0;
                }
                return res2;
            }
            if (fn_802616F4(h) != 0) {
                fn_802618E4(h);
            }
            fn_802567B0(work);
        }
    }
    return -1;
}
