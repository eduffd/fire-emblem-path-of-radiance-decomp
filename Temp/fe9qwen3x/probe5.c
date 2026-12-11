typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;

/* Mimic DFE60's min-tracking + recompute-on-update to see if the andc
   complements f48 (andc rT, rF48, rT) like the DOL, vs the mask. */

typedef struct {
    u8  pad[0x48];
    u32 f48;
} Card;

/* r1: min-track with best in a var, recompute the masked value on update */
u32 r1(Card *cards, int n) {
    s32 best = -1;
    void *bestcard = 0;
    int i;
    for (i = 0; i < n; i++) {
        u32 f48 = cards[i].f48;
        u32 cand = ~f48 & -(s32)(f48 > 0x100000);
        if ((s32)cand < best) {
            best = (s32)cand;
            bestcard = (void *)f48;
        }
    }
    return (u32)best;
}

/* r2: like r1 but the masked value recomputed inline in the update */
u32 r2(Card *cards, int n) {
    s32 best = -1;
    int i;
    for (i = 0; i < n; i++) {
        u32 f48 = cards[i].f48;
        if ((s32)(~f48 & -(s32)(f48 > 0x100000)) < best) {
            best = (s32)(~f48 & -(s32)(f48 > 0x100000));
        }
    }
    return (u32)best;
}

/* r3: maybe the mask compare is >= / the value is unsigned */
u32 r3(Card *cards, int n) {
    u32 best = 0xFFFFFFFFu;
    int i;
    for (i = 0; i < n; i++) {
        u32 f48 = cards[i].f48;
        u32 cand = ~f48 & -(s32)(f48 > 0x100000);
        if (cand < best) {
            best = cand;
        }
    }
    return best;
}

/* r4: f48 read twice from the struct (forces field liveness) */
u32 r4(Card *cards, int n) {
    s32 best = -1;
    int i;
    for (i = 0; i < n; i++) {
        if ((s32)(~cards[i].f48 & -(s32)(cards[i].f48 > 0x100000)) < best) {
            best = (s32)(~cards[i].f48 & -(s32)(cards[i].f48 > 0x100000));
        }
    }
    return (u32)best;
}

/* r5: what if the complement is on the mask side in source: ~(f48|~mask) */
u32 r5(u32 f48) {
    u32 mask = -(s32)(f48 > 0x100000);
    return (u32)(~(f48 | ~mask));
}

/* r6: maybe it is (f48 & mask) then complement whole: ~(f48 & ~mask2) */
u32 r6(u32 f48) {
    return ~(f48 & ~(~0u ^ -(s32)(f48 > 0x100000)));
}