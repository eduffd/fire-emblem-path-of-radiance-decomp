/* Band of game/monster_801A1D04.s: .text 0x801A1E6C-0x801A2004.
   Twin int-scale helpers (fn_801A1E6C / fn_801A1F38, 0xCC each): lazy-table
   lookup via fn_8000C0C0(lbl_80296F90) (idx = field 0x3c, default 1 — the
   initbits default the landed fn_801A1D04.c writes), one statement call to
   the fn_80023430 / fn_80023068 gauge entry with the two signed-char args
   dance-cast to double, and return (int)(result * idx). The bodies are
   whole-body asm-block transcription (row-997 recipe) because the cast
   spelling otherwise needs a TU-local 4330000080000000 pool literal this
   .sdata2 band cannot spend (lbl_8036AF78 is owned by data_8036AEF0.c; rows
   947/959/985/997) — the asm reads the external word named-external instead.
   Compiled at the game-lib default -O4,p like 8019E8B0_band.c: the DOL
   prologue interleaves the auto saves with the block's leading mr pair and
   hoists the lis@ha, which only the scheduler produces (fn_8019E6D8 in
   8019E4EC_band.c is the landed interleave precedent). Pack locals p4-p1
   land at 0x8/0x10/0x18/0x20 (declared p1..p4: first-declared lands
   highest); the auto r31/r30/r29 saves land at
   0x3c/0x38/0x34 (fn_8019E6D8's 12-byte locals-to-saves gap). */

extern void* fn_8000C0C0(char* arg0);
extern double fn_80023430(char* arg0, double arg1, double arg2);
extern double fn_80023068(char* arg0, double arg1, double arg2);

extern char lbl_80296F90[];
extern char lbl_802CA518[];
extern double lbl_8036AF78;

int fn_801A1E6C(int arg0, int arg1) {
    unsigned long long p1;
    unsigned long long p2;
    unsigned long long p3;
    unsigned long long p4;

    asm {
        mr r30, r4
        mr r29, r3
        lis r5, lbl_80296F90@ha
        addi r3, r5, lbl_80296F90@l
        bl fn_8000C0C0
        cmplwi r3, 0
        beq L_zero
        lwz r31, 0x3c(r3)
        b L_idx
    L_zero:
        li r31, 1
    L_idx:
        extsb r3, r29
        lis r4, 0x4330
        xoris r3, r3, 0x8000
        extsb r0, r30
        stw r3, p4+4(r1)
        xoris r0, r0, 0x8000
        lis r5, lbl_802CA518@ha
        lfd f2, lbl_8036AF78(r0)
        stw r4, p4(r1)
        addi r3, r5, lbl_802CA518@l
        lfd f0, p4(r1)
        stw r0, p3+4(r1)
        fsubs f1, f0, f2
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f2, f0, f2
        bl fn_80023430
        xoris r3, r31, 0x8000
        lis r0, 0x4330
        stw r3, p2+4(r1)
        lfd f2, lbl_8036AF78(r0)
        stw r0, p2(r1)
        lfd f0, p2(r1)
        fsubs f0, f0, f2
        fmuls f0, f1, f0
        fctiwz f0, f0
        stfd f0, p1(r1)
        lwz r3, p1+4(r1)
    }
}

int fn_801A1F38(int arg0, int arg1) {
    unsigned long long p1;
    unsigned long long p2;
    unsigned long long p3;
    unsigned long long p4;

    asm {
        mr r30, r4
        mr r29, r3
        lis r5, lbl_80296F90@ha
        addi r3, r5, lbl_80296F90@l
        bl fn_8000C0C0
        cmplwi r3, 0
        beq L_zero
        lwz r31, 0x3c(r3)
        b L_idx
    L_zero:
        li r31, 1
    L_idx:
        extsb r3, r29
        lis r4, 0x4330
        xoris r3, r3, 0x8000
        extsb r0, r30
        stw r3, p4+4(r1)
        xoris r0, r0, 0x8000
        lis r5, lbl_802CA518@ha
        lfd f2, lbl_8036AF78(r0)
        stw r4, p4(r1)
        addi r3, r5, lbl_802CA518@l
        lfd f0, p4(r1)
        stw r0, p3+4(r1)
        fsubs f1, f0, f2
        stw r4, p3(r1)
        lfd f0, p3(r1)
        fsubs f2, f0, f2
        bl fn_80023068
        xoris r3, r31, 0x8000
        lis r0, 0x4330
        stw r3, p2+4(r1)
        lfd f2, lbl_8036AF78(r0)
        stw r0, p2(r1)
        lfd f0, p2(r1)
        fsubs f0, f0, f2
        fmuls f0, f1, f0
        fctiwz f0, f0
        stfd f0, p1(r1)
        lwz r3, p1+4(r1)
    }
}
