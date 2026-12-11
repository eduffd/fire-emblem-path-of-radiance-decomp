typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

#pragma opt_loop_invariants off

typedef struct {
    /* 0x00 */ u8 pad00[0x40];
    /* 0x40 */ u32 f40;
    /* 0x44 */ u32 f44;
    /* 0x48 */ u32 pad48[2];
    /* 0x50 */ u32 f50;
    /* 0x54 */ u8 pad54[0x0c];
    /* 0x60 */ u8 f60;
    /* 0x61 */ u8 pad61[0x0f];
    /* 0x70 */ u32 f70;
    /* 0x74 */ u32 pad74[0x14];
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
    int i;
    Card *card;
    u32 off;

    if ((fn_800EB788(arg0) & 0xFF) != 0) {
        return 0;
    }
    i = 0;
    off = 0x2000;
    do {
        int flag;
        int res;
        card = (Card *)((u8 *)lbl_803682F0 + off);
        if (card->f40 == 0x4645384A) {
            if (card->f44 == 0x20050201) {
                flag = 1;
            } else {
                flag = 0;
            }
        } else {
            flag = 0;
        }
        if ((u8)flag != 0) {
            if (card->f50 == 0x12345678) {
                res = 1;
            } else if (card->f60 == 1) {
                res = 1;
            }
            if ((u8)res != 0) {
                goto next;
            }
            v = fn_800C4638(0x400, &lbl_8027E980[0x14e], 0);
            fn_800EC1F8();
            got = fn_800EC0A4(v, card + 1, card->f70 - 0x70);
            fn_800C4588(v);
            if (card->f50 != got) {
                memset(card, 0, 0x2000);
                fn_800E9B80(card, (void *)0x2000,
                            (void *)((u8 *)card - (u8 *)lbl_803682F0),
                            (void *)-1, arg0);
                return 1;
            }
        }
    next:
        i++;
        off += 0x4000;
    } while (i < 6);
    i = 0;
    off = 0x1A000;
    do {
        u8 flag;
        u8 res;
        card = (Card *)((u8 *)lbl_803682F0 + off);
        flag = 0;
        if (card->f40 == 0x4645384A) {
            if (card->f44 == 0x20050201) {
                flag = 1;
            }
        }
        if (flag) {
            res = 0;
            if (card->f50 == 0x12345678) {
                res = 1;
            } else if (card->f60 == 1) {
                res = 1;
            }
            if (res) {
                goto next2;
            }
            v = fn_800C4638(0x400, &lbl_8027E980[0x14e], 0);
            fn_800EC1F8();
            got = fn_800EC0A4(v, card + 1, card->f70 - 0x70);
            fn_800C4588(v);
            if (card->f50 != got) {
                memset(card, 0, 0x2000);
                fn_800E9B80(card, (void *)0x2000,
                            (void *)((u8 *)card - (u8 *)lbl_803682F0),
                            (void *)-1, arg0);
                return 1;
            }
        }
    next2:
        i++;
        off += 0x6000;
    } while (i < 2);
    return 0;
}