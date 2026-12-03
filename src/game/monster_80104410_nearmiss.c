/* NEAR-MISS kit for game/monster_80104410.s (.text 0x801047DC-0x80104930,
   340B, 1 fn fn_801047DC). UNWIRED: splits.txt and configure.py still build
   the .s claim. State at stop (5 variants, FIED-5 lane A): size 336/340,
   1 word short plus colour. Mechanisms:
     - mwcc CSEs the p[0] load into the v computation (kept live in r4 across
       the whole test chain) under every spelling, including a
       `unsigned char b0 = p[0]` copy local for the range tests; the DOL
       RELOADS p[0] inside the ok branch (lbz r3, 0(r3), clobbering the p
       pointer) and reuses r0 for p[0]/p[1]/ok/v.
     - The DOL's ok flag is the nested-if-with-explicit-else shape (four fail
       paths tail-merged into ONE li r0,0 after the inner if, ok=1 path
       jumping over with a single b); the &&-lowering and pre-initialized
       shapes both emit the ok=0 init early in the prologue instead, and the
       explicit-else shape leaves one extra branch (double b) vs the DOL.
     - Winning parts already exact: the SJIS range-test chain, the
       rlwimi/clrlwi halfword fold of (p[1] | extsb(p[0])<<8), the queue
       walk (fn_801053E4 search + fn_80105474 insert + the 0x8199 guard),
       and the lbl_803679C0/lbl_80366E80/u16_less_than_halfword plumbing.
*/
/* game/monster_80104410.c: .text 0x801047DC-0x80104930 (0x154, 1 fn fn_801047DC).
   SJIS-double-byte id validator: range-gates both bytes, folds the pair into
   a halfword key, then searches/inserts it in the queue headed by the global
   pointer lbl_803679C0. */

extern int u16_less_than_halfword(unsigned short* a, int b);
extern void* fn_801053E4(char* a, char* b, unsigned short* c,
                         int (*cmp)(unsigned short*, int));
extern void* fn_80105474(char* a, char* b, char* c,
                         int (*cmp)(unsigned short*, int));
extern void* lbl_803679C0;
extern char lbl_80366E80[8];

void* fn_801047DC(unsigned char* p) {
    unsigned char ok;
    unsigned short v;
    char* tbl;
    char* base;
    char* lo;
    char* hi;
    char* r;
    unsigned char b0 = p[0];
    if ((b0 >= 0x81 && b0 <= 0x9f) || (b0 >= 0xe0 && b0 <= 0xfc)) {
        if ((p[1] >= 0x40 && p[1] <= 0x7e) || (p[1] >= 0x80 && p[1] <= 0xfc)) {
            ok = 1;
        } else {
            ok = 0;
        }
    } else {
        ok = 0;
    }
    if (ok != 0) {
        v = (unsigned short)(p[1] | ((signed char)p[0] << 8));
    } else {
        v = p[0];
    }
    tbl = (char*)lbl_803679C0;
    if (*(unsigned short*)(*(char**)(tbl + 0xc)) != v) {
        base = *(char**)(tbl + 4);
        lo = base + *(unsigned short*)(base + 0x22);
        hi = lo + (*(int*)(tbl + 8) << 4);
        *(char**)(tbl + 0xc) = fn_801053E4(lo, hi, &v, u16_less_than_halfword);
        r = *(char**)(tbl + 0xc);
        if (hi != r) {
            if (*(unsigned short*)r != v) {
                *(char**)(tbl + 0xc) =
                    fn_80105474(lo, hi, lbl_80366E80, u16_less_than_halfword);
                r = *(char**)(tbl + 0xc);
                if (hi != r) {
                    if (*(unsigned short*)r != 0x8199) {
                        *(char**)(tbl + 0xc) = lo;
                    }
                }
            }
        }
    }
    return *(char**)(tbl + 0xc);
}
