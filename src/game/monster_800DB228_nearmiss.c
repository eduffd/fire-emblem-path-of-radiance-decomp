/* UNREGISTERED preserved near-miss draft for game/monster_800DB228.s
   (.text 0x800DB228-0x800DB520, 760B, fns fn_800DB228 + fn_800DB338),
   carve-w18-l2 lane, dance-home grant word 0x80369E68 (placeholder
   game/data_80369E68.c, row 1456). NOT registered; the .s, its split row and
   the placeholder are untouched; the claim flip was fully reverted at timebox.

   Five shapes. fn_800DB338 reached MASKED-EXACT (o2dol "relink", 488B size
   exact, all 25 raw diffs are reloc slots: bl targets + lbl lis/addi pairs).
   fn_800DB228 stalled at 20 raw of 68 (shapes 1-5 all 20; one register-temp
   cascade; ~14 masked real diffs), same score w17-l3 measured (row 1461).

   fn_800DB338 recipe (all measured this lane, apply first next time):
   - DestroyString takes TWO args: (ptr, -1) — every DOL call carries li r4,-1.
   - A's dtor DestroyString(&A, -1) fires AFTER the C = D struct copy, BEFORE
     the strlen; block order: C9ABC, C8DCC, C=D, dtor(A), C96F8.
   - fn_800DB338 RETURNS obj (mr r3, r30 before the tail mulli); tail then
     loads vac into r4 (not r3).
   - The 4 zero stores to C are DESCENDING (w3,w2,w1,w0 -> stw 0xd4,0xd0,
     0xcc,0xc8): reverse statement order.
   - Local declaration order reproduces the DOL frame exactly (mwcc
     allocates FIRST-DECLARED at the HIGHEST offset, probe-verified):
     C(0xc8,0x20) D(0xa8,0x20) G(0x88,0x20) H(0x68,0x20) I(0x48,0x20)
     A(0x3c,0xc) E(0x30,0xc) K(0x24,0xc) J(0x18,0xc) w1(0x14) w2(0x10)
     w3(0xc) w4(0x8); frame 0xf0 with only r31/r30 saved.
   - strlen goes INLINE in the SetString arg list: DOL emits
     bl strlen; mr r5, r3; addi r3, r30, 0xac — a named len local adds a
     double move (mr r0,r3; mr r5,r0) and grows obj by 4B. The w17-l3
     r31-hoist suspicion did NOT reproduce with this spelling.

   fn_800DB228 residue (single cause, all 14 real diffs): mwcc materializes
   the 0x4330 dance-literal temp into r9; DOL coalesces it into arg5's
   register r7 (lbz r7, 0xb8 lands at +0dc, after the literal's last stw at
   +0d0). Everything downstream shifts: v-dance r10 vs r9, q ptr r7 vs r5,
   sum-dance COPY to r5 vs DOL xoris IN PLACE on r4, vt inner load r4 vs
   DOL lwz r12,0x40(r31) + lwz r12,0x20(r12) + mtctr r12. Code before +0x60
   and after +0xd4 is word-exact, including lbz r7 (b8 arg), fctiwz chain
   and the float arg sequence. Tried: named sum1 local (no change), named
   float tmp (no change), fully-inline tmp in the call (no change), row-803
   register-fnptr asm recipe (regressed 31: obj left r31; register-var
   method cannot color r12, so the recipe cannot reproduce the DOL's
   r12/r12/mtctr-r12 form here). NEXT LEVER: a spelling that makes mwcc
   dip into arg5's register r7 for the long-lived dance literal (arg
   evaluation order of the 6-int-arg + 1-float-arg call, or an allocator
   pool reset upstream of +0x60); the sum-dance in-place xoris and the
   r12 vt loads are downstream of it.

   The full best-shape source follows. */
typedef unsigned char u8;
typedef struct { int a, b, c; } S12;
typedef struct { int w[8]; } S20;

extern void fn_800E4688(char *);
extern int *fn_800E7E4C(int, char *);
extern int GetStringData(char *);
extern int MeasureTextWidth(int, float, int);
extern void ConstructString(char *, char *, char *);
extern void FindTableRecord(char *, void *, char *);
extern void DestroyString(char *, int);
extern void SetString(char *, char *, int);
extern int strlen(char *);

extern char lbl_8028DE70[];
extern char lbl_80271560[];
extern float lbl_80369E60;

void fn_800DB228(char *obj) {
    int *p;
    int v;

    p = fn_800E7E4C(*(int *)obj, obj + 0x1c);
    v = 0;
    if (*(u8 *)(obj + 0xb9) != 0) {
        v = GetStringData(obj + 0xac);
        v = -MeasureTextWidth(v, lbl_80369E60, -1) / 2;
    }
    ((void (*)(char *, int, int, char *, int, int, float)) *(int *)(*(int *)(obj + 0x40) + 0x20))(
        obj,
        (int)((float)v + (*(float *)(*(int *)(obj + 0x38) + 0x68)
            + (float)(*(int *)(obj + 0x48) + *(int *)((char *)p + 0x60)))),
        *(int *)(obj + 0x4c) + *(int *)((char *)p + 0x64),
        obj + 0xac, *(u8 *)(obj + 0xb8), 6, (float)*(int *)(obj + 0xbc));
}

char *fn_800DB338(char *obj, void *arg1, void *p2) {
    S20 C;
    S20 D;
    S20 G;
    S20 H;
    S20 I;
    S12 A;
    S12 E;
    S12 K;
    S12 J;
    int w1;
    int w2;
    int w3;
    int w4;

    fn_800E4688(obj);
    *(void **)(obj + 0x40) = lbl_8028DE70;
    *(int *)(obj + 0xac) = 0;
    *(int *)(obj + 0xb0) = 0;
    *(int *)(obj + 0xb4) = 0;
    *(int *)(obj + 0xb0) = 0;
    C.w[3] = 0;
    C.w[2] = 0;
    C.w[1] = 0;
    C.w[0] = 0;
    ConstructString((char *)&A, lbl_80271560, (char *)&w1);
    FindTableRecord((char *)&D, p2, (char *)&A);
    C = D;
    DestroyString((char *)&A, -1);
    SetString(obj + 0xac, (char *)&C, strlen((char *)&C));
    ConstructString((char *)&E, lbl_80271560 + 5, (char *)&w2);
    FindTableRecord((char *)&G, p2, (char *)&E);
    *(u8 *)(obj + 0xb8) = (G.w[0] != 0);
    DestroyString((char *)&E, -1);
    ConstructString((char *)&K, lbl_80271560 + 0xa, (char *)&w3);
    FindTableRecord((char *)&H, p2, (char *)&K);
    *(u8 *)(obj + 0xb9) = (H.w[0] != 0);
    DestroyString((char *)&K, -1);
    ConstructString((char *)&J, lbl_80271560 + 0x11, (char *)&w4);
    FindTableRecord((char *)&I, p2, (char *)&J);
    *(int *)(obj + 0xbc) = I.w[0];
    DestroyString((char *)&J, -1);
    if (*(int *)(obj + 0xbc) == 0) {
        *(int *)(obj + 0xbc) = 0x10;
    }
    *(int *)(obj + 0x60) = *(int *)(obj + 0xac) * 0xb;
    *(int *)(obj + 0x64) = 0x10;
    return obj;
}
