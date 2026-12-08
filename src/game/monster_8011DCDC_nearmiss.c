/* NEAR-MISS KIT, unregistered (FIED-8 wave 2, lane serial). Do NOT add to configure.py.
 * Target: band .text 0x8011DDCC-0x8011E12C of game/monster_8011DCDC.s
 * (fn_8011DDCC 0x10C + fn_8011DED8 0x254). One variant spent; carve reverted.
 * Walls (measured, objdiff of the built band object vs the DOL listing):
 * A. mwcc dead-store-eliminates `lbl_80367A58 &= ~0x80;` when
 *    `lbl_80367A58 = 0;` follows unconditionally; the DOL keeps the 3-word block
 *    (lhz / rlwinm r0,r0,0,25,23 / sth at 8011DE98-DEA0, then li r0,0 / sth at
 *    8011DEA8-DEAC, beq .L_8011DEA4 landing on the lwz lbl_80367110 between them).
 *    fn_8011DDCC compiled 0x100 vs DOL 0x10C, fn_8011DED8 0x248 vs 0x254 -> 24B
 *    .text shortfall -> image layout shift -> ninja CHECK 1,371,955 differing
 *    bytes, first at 0x1F. Ruled out: a volatile spelling - fn_8011DED8's 0x10
 *    test reuses the wait loop's loaded r3 (8011DF10 rlwinm. r0,r3,0,27,27, no
 *    reload), so the original source is non-volatile. No DECISIONS/lessons
 *    precedent for this dead-RMW-before-overwrite class (first observation).
 * B. fn_8011DDCC register allocation diverges: ours counter=r29 / walker=r30,
 *    zero via li r31,0 early + mr r31,r29 in loop 2; DOL counter=r30 /
 *    walker=r29 with li r30,0; mr r31,r30 and li r30,0; mr r29,r28; mr r31,r30.
 *    Tail registers differ too (ours: lwz r0,lbl_80367110 / li r3,0 / sth r3 /
 *    rlwinm r0,r0; DOL: lwz r3 / li r0,0 / sth r0 / rlwinm r0,r3). Possibly a
 *    cascade of wall A (unproven - removing tail stores can shift pressure).
 * Reusable findings: rlwinm MB..ME field = KEPT bits (a wrapping field excludes
 * the complementary arc); this repo's disassembler renders
 * rlwinm rA,rS,0,n,31 as "clrlwi rA,rS,n"; lbl_80367A58 is unsigned short
 * (tests 0x80 / 0x20 / 0x10, clears &= ~0x80); lbl_80367110 is s32 (tests
 * & 2 / & 1 / & 3, clears &= ~2); (f68 * 60) / 1000 compiles to mulli 0x3C +
 * mulhw magic 0x10624DD3 (= ceil(2^38/1000)) + srawi 6 + sign fixup;
 * lbl_80367A5C is void*; lbl_8032BDE8 is a .bss object (size 0x401C) passed to
 * fn_80122000; all 20 referenced symbols exist in config/GFEE01/symbols.txt.
 * Retry lever: an mwcc source shape that keeps a dead RMW store before an
 * unconditional full overwrite, then re-probe wall B (it may vanish with A).
 *
 * FIED-12B worker 5 (2026-12-08) probe of fn_8011DDCC ONLY (bounded, one
 * spelling, .fleet/scratch/ddcc_probe/probe.c): the volatile-RMW lever
 * *(volatile unsigned short*)&lbl_80367A58 &= ~0x80; SOLVES wall A on this
 * function - the object reaches the DOL's exact size 0x10C (268B / 67 words)
 * and reproduces the lhz / rlwinm 25,23 / sth triple at 8011DE98-DEA0 word for
 * word (probe words 51-53 == DOL). Wall B is NOT solved and is the remaining
 * blocker: the prologue register allocation diverges (ours counter=r29 /
 * walker=r30 with li r31,0 + mr r31,r29 vs DOL counter=r30 / walker=r29 with
 * li r30,0 + mr r31,r30 + mr r29,r28), 17 of 67 words aligned, the residue
 * being register colour plus reloc-slot noise. fn_8011DED8 was NOT probed (its
 * original is non-volatile per the wall-A note above; a volatile RMW there
 * would add a reload). Next lever for a future wave: an mwcc source shape that
 * lands the DOL's counter=r30 / walker=r29 allocation on both loops - the
 * wall-C class from fn_8011D4C8 (row 1777) measured the same loop-position
 * emission-order divergence and found eight source shapes invariant, so this
 * is the hard register-allocation class, not a spelling miss.
 */
/* Flip of game/monster_8011DCDC.s band .text 0x8011DDCC-0x8011E12C. */

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef short s16;

typedef struct {
    /* 0x00 */ u8 pad00[0x30];
    /* 0x30 */ s32 f30;
    /* 0x34 */ void *f34[4];
    /* 0x44 */ u8 pad44[0x04];
    /* 0x48 */ void *f48[4];
    /* 0x58 */ void *f58;
    /* 0x5C */ u8 pad5C[0x07];
    /* 0x63 */ u8 f63;
    /* 0x64 */ u8 pad64[0x04];
    /* 0x68 */ s16 f68;
} Monster;

extern void *lbl_80367A5C;
extern unsigned short lbl_80367A58;
extern s32 lbl_80367110;
extern u8 lbl_8032BDE8[];

extern void fn_80122C84(void *);
extern void fn_8007AD6C(void *);
extern void fn_80109020(void *);
extern void fn_8000C60C(void *);
extern void fn_80120F0C(void);
extern void fn_800AA208(void);
extern void fn_8000C070(void *, int);
extern void fn_80122000(void *);
extern void fn_80089650(int, int);
extern void fn_80120F94(void);
extern void fn_8011E12C(void *);
extern void fn_80122238(void *, void *);
extern void fn_800790D4(void *, void *);
extern u32 fn_801090C0(void);
extern void fn_80109BB4(int, u8);

void fn_8011DDCC(Monster *arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (arg0->f34[i] != 0) {
            fn_80122C84(arg0->f34[i]);
            arg0->f34[i] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (arg0->f48[i] != 0) {
            fn_8007AD6C(arg0->f48[i]);
            arg0->f48[i] = 0;
        }
    }
    arg0->f30 = 0;
    if (lbl_80367A5C != 0) {
        fn_80109020(lbl_80367A5C);
        lbl_80367A5C = 0;
    }
    if (arg0->f58 != 0) {
        fn_8000C60C(arg0->f58);
        arg0->f58 = 0;
    }
    fn_80120F0C();
    if (lbl_80367A58 & 0x80) {
        fn_800AA208();
        lbl_80367A58 &= ~0x80;
    }
    lbl_80367A58 = 0;
    lbl_80367110 &= ~2;
}

void fn_8011DED8(Monster *arg0) {
    s32 i;

    while ((lbl_80367A58 & 0x20) == 0) {
        fn_8011E12C(arg0);
    }
    if (lbl_80367A58 & 0x10) {
        fn_8000C070(arg0, 2);
        return;
    }
    fn_80122000(lbl_8032BDE8);
    if ((lbl_80367110 & 2) != 0 && arg0->f63 != 0 && (lbl_80367110 & 1) == 0) {
        fn_80089650(2, 0x85);
    }
    if (lbl_80367110 & 3) {
        for (i = 0; i < 4; i++) {
            if (arg0->f34[i] != 0) {
                fn_80122C84(arg0->f34[i]);
                arg0->f34[i] = 0;
            }
        }
        for (i = 0; i < 4; i++) {
            if (arg0->f48[i] != 0) {
                fn_8007AD6C(arg0->f48[i]);
                arg0->f48[i] = 0;
            }
        }
        arg0->f30 = 0;
        if (lbl_80367A5C != 0) {
            fn_80109020(lbl_80367A5C);
            lbl_80367A5C = 0;
        }
        if (arg0->f58 != 0) {
            fn_8000C60C(arg0->f58);
            arg0->f58 = 0;
        }
        fn_80120F0C();
        if (lbl_80367A58 & 0x80) {
            fn_800AA208();
            lbl_80367A58 &= ~0x80;
        }
        lbl_80367A58 = 0;
        lbl_80367110 &= ~2;
        fn_8000C070(arg0, 4);
        return;
    }
    if (arg0->f63 != 0) {
        fn_8000C070(arg0, 3);
        return;
    }
    fn_80120F94();
    for (i = 0; i < 4; i++) {
        if (arg0->f34[i] != 0) {
            fn_80122238(arg0->f34[i], arg0);
        }
    }
    for (i = 0; i < 4; i++) {
        if (arg0->f48[i] != 0) {
            if (lbl_80367110 & 3) {
                fn_8007AD6C(arg0->f48[i]);
            } else {
                fn_800790D4(arg0->f48[i], arg0);
            }
        }
    }
    if (lbl_80367A5C != 0) {
        fn_80109BB4(fn_801090C0(), (u8)((arg0->f68 * 60) / 1000));
    }
}