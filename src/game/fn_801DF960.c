/* fn_801DF960 (492B, .text 0x801DF960-0x801DFB4C) carved from
   game/monster_801DF600.s. Two-loop slot scan over the sda21 card
   region: loop1 = 3 iters x 2 slots @ base+0x2000 step 0x4000;
   loop2 = 2 slots @ base+0x1A000 step 0x6000. Per-slot magic = the
   banked row-1997 two-magic u8 flag band (f70==0x53595346 /
   f74==0x20050201, !=-chain + u8 all-path assignment). The f48 band
   is the carry-mask trio (subfc/subfe/andc) per rows 1999-2000.
   found-flag gates the fn_8000C070(2) tail. */

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

#pragma opt_loop_invariants off

typedef struct {
    /* 0x00 */ u8 pad00[0x48];
    /* 0x48 */ u32 f48;
    /* 0x4c */ u8 pad4c[0x24];
    /* 0x70 */ u32 magic1;
    /* 0x74 */ u32 magic2;
} Card;

extern void *lbl_803682F0;
extern void fn_8000C070(s32);

void fn_801DF960(void) {
    void *base;
    u32 off;
    int i;
    u8 found;
    Card *card;
    u8 flag;
    u32 f48;

    base = lbl_803682F0;
    off = 0x2000;
    for (i = 0; i < 3; i++) {
        card = (Card *)((u8 *)base + off);
        f48 = card->f48;
        if (card->magic1 != 0x53595346) {
            flag = 0;
        } else if (card->magic2 != 0x20050201) {
            flag = 0;
        } else {
            flag = 1;
        }
        if (flag) {
            if ((~f48 & -(s32)(f48 > 0x100000)) <= 0x100000) {
                found = 1;
                goto out;
            }
        }
        off += 0x4000;
        card = (Card *)((u8 *)base + off);
        f48 = card->f48;
        if (card->magic1 != 0x53595346) {
            flag = 0;
        } else if (card->magic2 != 0x20050201) {
            flag = 0;
        } else {
            flag = 1;
        }
        if (flag) {
            if ((~f48 & -(s32)(f48 > 0x100000)) <= 0x100000) {
                found = 1;
                goto out;
            }
        }
        off += 0x4000;
    }
    off = 0x1A000;
    card = (Card *)((u8 *)base + off);
    f48 = card->f48;
    if (card->magic1 != 0x53595346) {
        flag = 0;
    } else if (card->magic2 != 0x20050201) {
        flag = 0;
    } else {
        flag = 1;
    }
    if (flag) {
        if ((~f48 & -(s32)(f48 > 0x100000)) <= 0x100000) {
            found = 1;
            goto out;
        }
    }
    off += 0x6000;
    card = (Card *)((u8 *)base + off);
    f48 = card->f48;
    if (card->magic1 != 0x53595346) {
        flag = 0;
    } else if (card->magic2 != 0x20050201) {
        flag = 0;
    } else {
        flag = 1;
    }
    if (flag) {
        if ((~f48 & -(s32)(f48 > 0x100000)) <= 0x100000) {
            found = 1;
            goto out;
        }
    }
    found = 0;
out:
    if (!found) {
        fn_8000C070(2);
    }
}