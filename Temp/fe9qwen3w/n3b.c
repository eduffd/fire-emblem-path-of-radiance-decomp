typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

#pragma opt_loop_invariants off

typedef struct {
    /* 0x00 */ u8 pad00[0x40];
    /* 0x40 */ u32 f40;
    /* 0x44 */ u32 f44;
    /* 0x48 */ u32 f48;
    /* 0x4c */ u32 f4c;
    /* 0x50 */ u32 f50;
    /* 0x54 */ u8 pad54[0x0c];
    /* 0x60 */ u8 f60;
    /* 0x61 */ u8 pad61[0x0f];
} Card;

extern void *lbl_803682F0;
extern unsigned char lbl_8027E980[];

extern int fn_800EB788(void *);
extern void *fn_800C4638(s32, void *, s32);
extern void fn_800EC1F8(void);
extern u32 fn_800EC0A4(void *, void *, s32);
extern void fn_800C4588(void *);
extern void memset(void *, s32, u32);
extern void fn_800E9B80(void *, void *, void *, void *, void *);

s32 fn_801DFBE4(void *arg0) {
    void *v;
    u32 got;
    u32 off;
    Card *card;
    int i;

    if ((fn_800EB788(arg0) & 0xFF) != 0) {
        return 0;
    }
    i = 0;
    off = 0x2000;
    do {
        u8 flag;
        card = (Card *)((u8 *)lbl_803682F0 + off);
        if (card->f40 != 0x4645384A) {
            flag = 0;
        } else if (card->f44 != 0x20050201) {
            flag = 0;
        } else {
            flag = 1;
        }
        if (flag) {
            u8 res;
            if (card->f50 == 0x12345678) {
                res = 1;
            } else if (card->f60 == 1) {
                res = 1;
            } else {
                v = fn_800C4638(0x400, &lbl_8027E980[0x14e], 0);
                fn_800EC1F8();
                got = fn_800EC0A4(v, (u8 *)card + 0x70, card->f4c - 0x70);
                fn_800C4588(v);
                if (card->f50 != got) {
                    res = 0;
                } else {
                    res = 1;
                }
            }
            if (res == 0) {
                memset(card, 0, 0x2000);
                fn_800E9B80(card, (void *)0x2000,
                            (void *)((u8 *)card - (u8 *)lbl_803682F0),
                            (void *)-1, arg0);
                return 1;
            }
        }
        i++;
        off += 0x4000;
    } while (i < 6);
    {
        u32 off2 = 0x1A000;
        i = 0;
        do {
            u8 flag;
            card = (Card *)((u8 *)lbl_803682F0 + off2);
        if (card->f40 != 0x4645384A) {
            flag = 0;
        } else if (card->f44 != 0x20050201) {
            flag = 0;
        } else {
            flag = 1;
        }
        if (flag) {
            u8 res;
            if (card->f50 == 0x12345678) {
                res = 1;
            } else if (card->f60 == 1) {
                res = 1;
            } else {
                v = fn_800C4638(0x400, &lbl_8027E980[0x14e], 0);
                fn_800EC1F8();
                got = fn_800EC0A4(v, (u8 *)card + 0x70, card->f4c - 0x70);
                fn_800C4588(v);
                if (card->f50 != got) {
                    res = 0;
                } else {
                    res = 1;
                }
            }
            if (res == 0) {
                memset(card, 0, 0x2000);
                fn_800E9B80(card, (void *)0x2000,
                            (void *)((u8 *)card - (u8 *)lbl_803682F0),
                            (void *)-1, arg0);
                return 1;
            }
        }
            i++;
            off2 += 0x6000;
        } while (i < 2);
    }
    return 0;
}