typedef unsigned int u32;
typedef int s32;
typedef unsigned char u8;

/* Calibrate against the PROVEN mov ternary, then test DF960 block in
   contexts where f48 is a live struct field (loop) so mwcc keeps it in
   a dedicated reg and complements IT (andc rT, rF48, rT). */

typedef struct {
    u8  pad[0x48];
    u32 f48;
} Card;

/* m1: exact mov ternary (proven source: (x<0x40)?0:0x3FFF) */
u32 m1(u32 x) {
    return (x < 0x40) ? 0 : 0x3FFF;
}

/* m2: DF960-shaped ternary: valid -> ~f48 else 0 */
u32 m2(u32 f48) {
    return (f48 < 0x100000) ? 0 : ~f48;
}

/* m3: loop over cards, f48 live, accumulate a bool */
int m3(Card *cards, int n) {
    int found = 0;
    int i;
    for (i = 0; i < n; i++) {
        u32 f48 = cards[i].f48;
        u32 r = ~f48 & -(s32)(f48 > 0x100000);
        if ((s32)r <= 0x100000) {
            found = 1;
            break;
        }
    }
    return found;
}

/* m4: loop, min-tracking like DFE60 (best in a saved reg) */
u32 m4(Card *cards, int n) {
    s32 best = -1;
    void *bestcard = 0;
    int i;
    for (i = 0; i < n; i++) {
        u32 f48 = cards[i].f48;
        u32 r = ~f48 & -(s32)(f48 > 0x100000);
        if ((s32)r < best) {
            best = (s32)r;
            bestcard = (void *)cards[i].f48;
        }
    }
    return (u32)best;
}

/* m5: maybe the mask polarity is (f48 <= 0x100000) */
u32 m5(u32 f48) {
    return ~f48 & -(s32)(f48 <= 0x100000);
}

/* m6: f48 as field, result compared, no break (full scan) */
int m6(Card *cards, int n) {
    int found = 0;
    int i;
    for (i = 0; i < n; i++) {
        u32 f48 = cards[i].f48;
        if ((s32)(~f48 & -(s32)(f48 > 0x100000)) <= 0x100000) {
            found = 1;
        }
    }
    return found;
}

/* m7: what if it is a plain range check written branchlessly */
u32 m7(u32 f48) {
    return (f48 > 0x100000) ? 0xFFFFFFFFu : f48;
}

/* m8: ~(f48 & mask) style with mask from comparison */
u32 m8(u32 f48) {
    u32 mask = (f48 > 0x100000u) ? 0xFFFFFFFFu : 0u;
    return (u32)(~f48) & mask;
}