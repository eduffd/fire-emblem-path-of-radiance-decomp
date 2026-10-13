#include "thpmovie.h"

/* ---- fn_8025FF28 (chunkD/fn_8025FF28.c) ---- */
extern u8 lbl_80363C18[];
extern u8 lbl_80361618[];

u8* fn_8025FF28(s32 a, u32 bank)
{
    if ((bank & 0xFF) == 0xFF) {
        return lbl_80363C18 + (a & 0xFF) * 9;
    }
    return lbl_80361618 + (bank & 0xFF) * 0x90 + (a & 0xFF) * 9;
}

/* ---- fn_8025FF6C (chunkD/fn_8025FF6C.c) ---- */
extern u32 lbl_80368ACC;
extern u32 lbl_80368AC8;

void fn_8025FF6C(s32 a, u32 bank)
{
    u8* p;

    if ((bank & 0xFF) != 0xFF) {
        p = lbl_80361618 + (bank & 0xFF) * 0x90 + (a & 0xFF) * 9;
    } else {
        p = lbl_80363C18 + (a & 0xFF) * 9;
    }
    p[0] = 2;
    *(u32*)(p + 1) = lbl_80368ACC;
    *(u32*)(p + 5) = lbl_80368AC8;
}

/* ---- fn_8025FFC8 (chunkD/fn_8025FFC8.c) ---- */
extern u32 fn_80260EA8(u32 cmd);

typedef struct {
    u8 x;
    u8 a;
    u8 _2[2];
    u32 v;
} C8Ent;

typedef struct {
    C8Ent e[4];
    u8 _20[2];
    u8 count;
    u8 _23[0x28 - 0x23];
} C8Q;

void fn_8025FFC8(C8Q* p, u32 x, u32 y, u8 mode, u32 flag)
{
    u8 idx;

    if (mode == 0) {
        p->count = 0;
    }
    idx = p->count;
    if (idx < 4) {
        p->count = idx + 1;
        if (flag == 0) {
            x = fn_80260EA8(x);
        }
        if (flag != 0) {
            mode = (u8)(mode | 0x10);
        }
        p->e[idx].x = (u8)x;
        p->e[idx].a = mode;
        p->e[idx].v = y;
    }
}
