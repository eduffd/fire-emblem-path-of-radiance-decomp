#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct {
    u8 pad0[2];
    u8 type;   /* 0x02: 5 or 6 */
    u8 pad1;
    u32 f04;   /* current position */
    u8 pad2[8];
    u32 f10;   /* 0x10: callback arg area */
    u32 f14;
    u32 f18;
    u32 f1c;   /* 0x1c: byte offset */
    u32 f20;   /* 0x20: distance */
    u32 f24;
    u32 f28;
} THPSeekState;
extern u8 lbl_8035A6D0[];
#define THP_SEEK_CB ((u32 (*)(u32, void*))(*(u32*)(lbl_8035A6D0 + 0xb4c)))
#define THP_TOTAL   (*(u32*)(lbl_8035A6D0 + 4))

/* ---- fn_80258530 (fn_80258530.c) ---- */
void fn_80258530(THPSeekState* state, u32 target) {
    u32 ret;

    if (state->f04 != target) {
        if (state->f04 < target) {
            switch (state->type) {
            case 5:
                state->f1c = (state->f04 / 14) * 8;
                state->f20 = target - state->f04;
                state->f24 = 0;
                state->f28 = 0;
                ret = THP_SEEK_CB(1, &state->f10);
                if (ret != 0) {
                    state->f04 = (state->f04 + ret) % THP_TOTAL;
                }
                break;
            case 6:
                state->f1c = state->f04 * 2;
                state->f20 = target - state->f04;
                state->f24 = 0;
                state->f28 = 0;
                ret = THP_SEEK_CB(1, &state->f10);
                if (ret != 0) {
                    state->f04 = (state->f04 + ret) % THP_TOTAL;
                }
                break;
            }
        } else {
            if (target == 0) {
                switch (state->type) {
                case 5:
                    state->f1c = (state->f04 / 14) * 8;
                    state->f20 = THP_TOTAL - state->f04;
                    state->f24 = 0;
                    state->f28 = 0;
                    ret = THP_SEEK_CB(1, &state->f10);
                    if (ret != 0) {
                        state->f04 = (state->f04 + ret) % THP_TOTAL;
                    }
                    break;
                case 6:
                    state->f1c = state->f04 * 2;
                    state->f20 = THP_TOTAL - state->f04;
                    state->f24 = 0;
                    state->f28 = 0;
                    ret = THP_SEEK_CB(1, &state->f10);
                    if (ret != 0) {
                        state->f04 = (state->f04 + ret) % THP_TOTAL;
                    }
                    break;
                }
            } else {
                switch (state->type) {
                case 5:
                    state->f1c = (state->f04 / 14) * 8;
                    state->f20 = THP_TOTAL - state->f04;
                    state->f24 = 0;
                    state->f28 = target;
                    ret = THP_SEEK_CB(1, &state->f10);
                    if (ret != 0) {
                        state->f04 = (state->f04 + ret) % THP_TOTAL;
                    }
                    break;
                case 6:
                    state->f1c = state->f04 * 2;
                    state->f20 = THP_TOTAL - state->f04;
                    state->f24 = 0;
                    state->f28 = target;
                    ret = THP_SEEK_CB(1, &state->f10);
                    if (ret != 0) {
                        state->f04 = (state->f04 + ret) % THP_TOTAL;
                    }
                    break;
                }
            }
        }
    }
}
