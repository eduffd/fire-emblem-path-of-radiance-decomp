#include "thpmovie.h"

/* ---- fn_80258888: per-channel seek-state service ----
 * Walks the 64 seek slots at lbl_8035A6D0 (records stride 0x2c at +8,
 * busy flags at +0xb08, seek callback at +0xb4c, total frames at +4).
 */
typedef struct SeekState {
    u8 state;                  /* 0x00 */
    u8 pad1;                   /* 0x01 */
    u8 type;                   /* 0x02: 5 = 14-frame GOP */
    u8 ch;                     /* 0x03: channel */
    u32 f04;                   /* 0x04: current position */
    s32 f08;                   /* 0x08: remaining */
    u32 f0c;                   /* 0x0c: last position */
    u8 pad10[0x12 - 0x10];
    u16 f12;                   /* 0x12 */
    u8 pad14[0x2c - 0x14];
} SeekState;

extern u8 lbl_8035A6D0[];
#define TBL ((SeekTbl*)lbl_8035A6D0)

typedef struct SeekTbl {
    u8 pad0[4];
    u32 total;                 /* 0x04 */
    SeekState states[64];      /* 0x08 */
    u8 flags[64];              /* 0xb08 */
    u8 pad48[4];               /* 0xb48 */
    u32 cb;                    /* 0xb4c: seek callback */
} SeekTbl;

extern u8* lbl_803689A8;       /* record array (thpmovie.h) */

u32 fn_80261B00(s32 i);
u32 fn_80262154(s32 idx);
void fn_80258530(SeekState* state, u32 target);
u32 fn_80262510(s32 idx);
u32 fn_80262538(s32 idx);
void fn_802618E4(s32 arg);
void fn_80255054(void* run);
void fn_80256FF0(u32 i);

void fn_80258888(void)
{
    u32 i;
    u32 cur;
    SeekState* rec;
    u32 target;
    s32 v;
    s32 limit;
    s32 st;

    if (TBL->cb == 0) {
        return;
    }

    for (i = 0; i < 0x40; i++) {
        if (lbl_8035A6D0[0xb08 + i] == 0xff) {
            continue;
        }
        if (fn_80261B00(i) == 0) {
            continue;
        }
        rec = (SeekState*)(lbl_8035A6D0 + 8 + lbl_8035A6D0[0xb08 + i] * 0x2c);
        cur = fn_80262154(i);
        if (rec->type == 5) {
            target = (cur / 14) * 14;
        } else {
            target = cur;
        }
        st = rec->state;
        switch (st) {
        case 1:
            fn_80258530(rec, target);
            break;
        case 2:
        case 3:
            if (((rec->f12 << 8) | rec->ch) == fn_80262510(rec->ch)) {
                fn_80258530(rec, target);
                if (cur >= rec->f0c) {
                    rec->f08 = rec->f08 - (cur - rec->f0c);
                } else {
                    rec->f08 = rec->f08 - (TBL->total - (rec->f0c - cur));
                }
                rec->f0c = cur;
                v = *(u16*)(lbl_803689A8 + rec->ch * 0x458 + 0x212);
                limit = (v * 0xa0 + 0xfff) / 0x1000;
                if (limit > rec->f08) {
                    if (fn_80262538(rec->ch) == 0) {
                        if (rec->state == 2) {
                            fn_802618E4(rec->ch);
                            fn_80255054(lbl_803689A8 + rec->ch * 0x458);
                        } else {
                            fn_80256FF0(rec->ch);
                        }
                    }
                    rec->state = 0;
                    lbl_8035A6D0[0xb08 + rec->ch] = 0xff;
                }
            } else {
                rec->state = 0;
                lbl_8035A6D0[0xb08 + rec->ch] = 0xff;
            }
            break;
        }
    }
}
