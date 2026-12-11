/* fn_80011010 (168B, .text 0x80011010-0x800110B8) carved from
   game/render_80011010.s (parked unit, DECISIONS row 1735; census row
   2022). Index-search chain: arg0 == -1 clamps to 0 (cmpwi/bne/li),
   fn_8010494C(lbl_802AEE20[arg0]) indexes through the slwi-2 + lwzx
   pair over the lis+addi ha/l base, then the 5-element cmplw cascade
   returns the match index (li r3, i + b epilogue per arm) or -1; the
   base is materialized once and the cascade walks it with lwzu
   post-index updates. */

extern void* lbl_802AEE20[];

extern void* fn_8010494C(void* arg0);

int fn_80011010(int arg0) {
    int i;
    void* x;

    if (arg0 == -1) arg0 = 0;
    x = fn_8010494C(lbl_802AEE20[arg0]);
    for (i = 0; i < 5; i++) {
        if (lbl_802AEE20[i] == x) return i;
    }
    return -1;
}