/* NEAR-MISS kit for game/monster_800B82D8.s head band .text 0x800B82D8-0x800B864C
   (8 fns, carved via slice_band). UNWIRED: splits.txt and configure.py still
   build the .s claim. State at stop (2 C variants, FIED-7G lane): 4/8 fns
   byte-exact (fn_800B8340, fn_800B850C, fn_800B85EC, fn_800B861C relink);
   4 miss. Mechanisms proven this run:
     - fn_800B841C: fn_801A7794 takes THREE args (the DOL stages p1 in r5 via
       the second ternary and passes it; monster_801A30C0_band.c declares the
       3-arg prototype). With a 2-arg declaration mwcc dead-strips the p1
       ternary entirely (obj 200B vs dol 240B). With 3 args the size goes
       exact (240/240) but 15 colour words remain (p0 home r5 vs r6, whole
       function rescheduled).
     - fn_800B8534: the DOL keeps q = tbl in one register (mr r5, r3) and
       folds the +0x20 into the sth displacements (0x20+2j); spelling q as
       (unsigned short*)(lbl + 0x20) materializes an extra addi (188/184).
       The q = tbl / q[j + 0x10] spelling removes that addi but obj still
       copies tbl into two loop registers (r5 for the stb run, r6 for the
       sth run with a 0x40 step) where the DOL uses r3/r5 with 0x10/0x20
       steps — 188/184 persists; no spelling found collapses the copies.
     - fn_800B83A4: a K&R 6-arg declaration (passing arg5 as the 6th call
       argument) is HARMFUL — it regresses fn_800B8340 from relink to 10
       diffs (unprototyped calls re-colour every caller in the TU). The
       5-arg prototype leaves 11 schedule diffs: the DOL stages the incoming
       args into r12/r11/r10/r0 before the extsb/clrlwi conversions while
       obj converts in place. The DOL's r8 = arg5 untouched is consistent
       with a 5-arg call (r8 simply survives).
     - fn_800B82D8: 4 colour words only (table temp in r5 vs r4; the two
       extsb emissions swapped). Final register state at the bl is identical;
       declaring fn_80019E04 int-returning was a no-op. No spelling lever
       found — residue class.
   Remaining misses at stop:
     - fn_800B82D8 104/104, 4 colour words.
     - fn_800B83A4 120/120, 11 schedule words.
     - fn_800B841C 240/240, 15 colour words (size exact).
     - fn_800B8534 188/184, one extra register copy. */

extern unsigned char lbl_8028D200[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802EFDB8[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_80330EAC[];
extern void* lbl_80367240;

extern int fn_80019E04(int);
extern void fn_8010FDB8(void*, signed char, signed char, unsigned char, int);
extern void* fn_8010FEEC(void*, signed char, signed char, int, int);
extern void* fn_800C0658(void);
extern void fn_8000CAA0(void*, void*);
extern void fn_80013864(void);
extern void fn_801A7794(void*, void*, void*);
extern void fn_801A5268(void*, int);
extern void fn_80033418(void*);
extern int fn_800B864C(void);
extern void fn_80025680(void*, int);
extern void fn_80025690(void*, int);

int fn_800B82D8(int arg0, int arg1, int arg2, int arg3) {
    int v = fn_80019E04(arg3);
    fn_8010FDB8(lbl_8032BB58, (signed char)arg0, (signed char)arg1,
                (unsigned char)arg2, v);
    return 1;
}

int fn_800B8340(int arg0, int arg1, int arg2) {
    unsigned char* p;
    p = fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1, 4, 0);
    p[4] = (unsigned char)arg2;
    p[5] = (unsigned char)arg2;
    p[6] = 0;
    p[7] = 0;
    return 1;
}

int fn_800B83A4(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5) {
    unsigned char* p;
    p = fn_8010FEEC(lbl_8032BB58, (signed char)arg0, (signed char)arg1,
                    (unsigned char)arg2, (unsigned char)arg3);
    p[4] = (unsigned char)arg4;
    p[5] = (unsigned char)arg5;
    p[6] = 0;
    p[7] = 0;
    return 1;
}

int fn_800B841C(int arg0, int arg1, int arg2) {
    void* p0;
    void* p1;
    p0 = ((unsigned char)arg0 != 0)
             ? lbl_802B14E4 + ((unsigned char)arg0 - 1) * 0x280
             : 0;
    p1 = ((unsigned char)arg1 != 0)
             ? lbl_802B14E4 + ((unsigned char)arg1 - 1) * 0x280
             : 0;
    fn_801A7794(lbl_80330EAC, p0, p1);
    fn_801A5268(lbl_80330EAC, 0xf);
    fn_80033418(lbl_80330EAC + 0x8a0);
    if ((unsigned char)arg2 != 0) {
        *(unsigned int*)(lbl_80330EAC + 0xcac) |= 0x8000;
    } else {
        *(unsigned int*)(lbl_80330EAC + 0xcac) &= 0x7fffffff;
    }
    fn_8000CAA0(lbl_8028D200, fn_800C0658());
    fn_80013864();
    return 1;
}

int fn_800B850C(int arg0, int arg1, int arg2) {
    lbl_802EFDB8[0x61] = 1;
    lbl_802EFDB8[arg0] = arg1;
    *(unsigned short*)(lbl_802EFDB8 + arg0 * 2 + 0x20) = arg2;
    return 1;
}

int fn_800B8534(void) {
    signed char* p;
    unsigned short* q;
    int i;
    int j;
    lbl_802EFDB8[0x61] = 0;
    lbl_802EFDB8[0x60] = 0;
    p = (signed char*)lbl_802EFDB8;
    q = (unsigned short*)lbl_802EFDB8;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 16; j++) {
            p[j] = 0;
            q[j + 0x10] = 0;
        }
        p += 0x10;
        q += 0x20;
    }
    return 1;
}

int fn_800B85EC(void) {
    fn_80025680(lbl_80367240, fn_800B864C());
    return 0;
}

int fn_800B861C(void) {
    fn_80025690(lbl_80367240, fn_800B864C());
    return 0;
}