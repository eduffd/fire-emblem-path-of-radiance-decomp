/* fn_801DFBE4 (636B, .text 0x801DFBE4-0x801DFE60) carved from
   game/monster_801DFBE4.s. Two-loop slot scan + CRC verify: guard
   (fn_800EB788(arg0)&0xFF)!=0 -> return 0; loop1 = 6 slots
   base+0x2000+i*0x4000; loop2 = 2 slots base+0x1A000+i*0x6000.
   Per-slot magic = the banked two-magic u8 flag band (row 1997:
   !=-chain + u8 all-path assignment -> flag in r0 scratch + 6-NV
   stmw r26 frame + beq-on-equal polarity at once). Res band =
   fn_801E4268's proven spelling verbatim (u8 res; f50==0x12345678
   or f60==1 -> skip; else CRC band HeapAllocWrapper/fn_800EC1F8/
   fn_800EC0A4(v,card+0x70,f4c-0x70)/fn_800C4588 with f50==got ->
   skip). Tail if (res==0) { memset(card,0,0x2000);
   fn_800E9B80(card,0x2000,card-base,-1,arg0); return 1; }.
   The loop2 home-swap wall (row 1997): a plain `off = 0x1A000`
   reassignment of loop1's offset variable lands off=r30/card=r29
   (the allocator's first-free-descending rule for a redefinition,
   r31 being live-i), inverting the DOL's off=r29/card=r30. Fix:
   loop2 reads a SEPARATE offset variable off2 declared BEFORE off,
   so its loop2 init is a first-assignment of a fresh variable and
   escapes the redefinition rule - off2 takes r29 (off's loop1 live
   range is dead by then), card keeps r30, i keeps r31 in both
   loops. Decl order v,got,off2,off,card,i + #pragma
   opt_loop_invariants off. */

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
extern void *HeapAllocWrapper(s32, void *, s32);
extern void fn_800EC1F8(void);
extern u32 fn_800EC0A4(void *, void *, s32);
extern void HeapFree(void *);
extern void memset(void *, s32, u32);
extern void fn_800E9B80(void *, void *, void *, void *, void *);

s32 fn_801DFBE4(void *arg0) {
    void *v;
    u32 got;
    u32 off2;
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
                v = HeapAllocWrapper(0x400, &lbl_8027E980[0x14e], 0);
                fn_800EC1F8();
                got = fn_800EC0A4(v, (u8 *)card + 0x70, card->f4c - 0x70);
                HeapFree(v);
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
    i = 0;
    off2 = 0x1A000;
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
                v = HeapAllocWrapper(0x400, &lbl_8027E980[0x14e], 0);
                fn_800EC1F8();
                got = fn_800EC0A4(v, (u8 *)card + 0x70, card->f4c - 0x70);
                HeapFree(v);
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
    return 0;
}