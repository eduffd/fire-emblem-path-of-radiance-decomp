/* game/monster_801DFBE4.s whole-unit conversion (FIED-22 wave-71 lane Q266).
   1 fn fn_801DFE60, .text 0x801DFE60-0x801E00EC (652B / 163 insns / 24 local
   labels); the .s was sliced from game/monster_801DF600.s (rows 1993-2001
   census chain), sibling fn_801DFBE4 already carved to game/fn_801DFBE4.c
   (row 1998) and fn_801E00EC to game/fn_801E00EC.c. The fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; rows 2175/2176/2185/2189/
   2195/2198 exemplars) transcribed verbatim from the DOL slice in written
   DOL order, prologue/epilogue/blr included - the scheduler never runs over
   asm-function bodies. Dance census clean: 0 fsubs, 0 xoris 0x8000, 0
   lis 0x4330 stack-packs, 0 lfs/lfd; the subfc/subfe/andc sites are integer
   ops transcribed verbatim (the naive-C f48-idiom wall of rows 1999/2001 is
   bypassed by register-asm transcription). Two counted loops walk the same
   6-slot band at 0x4000 stride from 0x2000 (loop1 CTR 3, 2 magic checks per
   pass; loop2 CTR 2, 3 checks per pass), the f48 band of loop1 keeping the
   DOL subfc/subfe/andc mask idiom. The lone sda21 read
   lwz r0, lbl_803682F0@sda21(r0) spells lbl_803682F0(r0) named-external int
   (sbss word per symbols.txt, monster_801E218C.c precedent). The 3 bl sites
   (fn_800062CC / fn_800E9B80 / fn_801E3CA8) read extern void decls. Zero
   lis@ha/addi@l pairs, zero crset/crclr, zero stmw/lmw, zero lwzu/psq, zero
   scheduler fillers (48 00 00 04 absent; rows 2334/2338 peephole wall not
   hit, default flags). The TU emits no .sdata/.sdata2 of its own, shifts no
   pool, needs no home grant. splits.txt + configure.py rename .s->.c,
   ranges untouched.
*/

extern void fn_800062CC(...);
extern void fn_800E9B80(...);
extern void fn_801E3CA8(...);

extern int lbl_803682F0;

asm void fn_801DFE60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, -0x1
    li r8, 0x2000
    stw r0, 0x14(r1)
    li r0, 0x3
    stw r31, 0xc(r1)
    li r31, 0x0
    mr r5, r31
    stw r30, 0x8(r1)
    mr r30, r4
    mtctr r0
    LDFE90:
    lwz r0, 0x0(r3)
    add r7, r0, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LDFEB0
    li r0, 0x0
    b LDFECC
    LDFEB0:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LDFEC8
    li r0, 0x0
    b LDFECC
    LDFEC8:
    li r0, 0x1
    LDFECC:
    clrlwi. r0, r0, 24
    bne LDFF00
    lwz r9, 0x48(r7)
    lis r4, 0x10
    subfc r0, r9, r4
    subfe r0, r0, r0
    andc r0, r9, r0
    cmplw r6, r0
    ble LDFF00
    subfc r0, r9, r4
    mr r31, r7
    subfe r0, r0, r0
    andc r6, r9, r0
    LDFF00:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LDFF24
    li r0, 0x0
    b LDFF40
    LDFF24:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LDFF3C
    li r0, 0x0
    b LDFF40
    LDFF3C:
    li r0, 0x1
    LDFF40:
    clrlwi. r0, r0, 24
    bne LDFF74
    lwz r9, 0x48(r7)
    lis r4, 0x10
    subfc r0, r9, r4
    subfe r0, r0, r0
    andc r0, r9, r0
    cmplw r6, r0
    ble LDFF74
    subfc r0, r9, r4
    mr r31, r7
    subfe r0, r0, r0
    andc r6, r9, r0
    LDFF74:
    addi r8, r8, 0x4000
    addi r5, r5, 0x1
    bdnz LDFE90
    li r0, 0x2
    li r5, 0x0
    li r7, 0x2000
    mtctr r0
    LDFF90:
    lwz r0, 0x0(r3)
    add r6, r0, r7
    lwz r4, 0x40(r6)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LDFFB0
    li r0, 0x0
    b LDFFCC
    LDFFB0:
    lwz r4, 0x44(r6)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LDFFC8
    li r0, 0x0
    b LDFFCC
    LDFFC8:
    li r0, 0x1
    LDFFCC:
    clrlwi. r0, r0, 24
    beq LDFFD8
    b LE0080
    LDFFD8:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r4, 0x40(r6)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LDFFFC
    li r0, 0x0
    b LE0018
    LDFFFC:
    lwz r4, 0x44(r6)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE0014
    li r0, 0x0
    b LE0018
    LE0014:
    li r0, 0x1
    LE0018:
    clrlwi. r0, r0, 24
    beq LE0024
    b LE0080
    LE0024:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r4, 0x40(r6)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq LE0048
    li r0, 0x0
    b LE0064
    LE0048:
    lwz r4, 0x44(r6)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq LE0060
    li r0, 0x0
    b LE0064
    LE0060:
    li r0, 0x1
    LE0064:
    clrlwi. r0, r0, 24
    beq LE0070
    b LE0080
    LE0070:
    addi r7, r7, 0x4000
    addi r5, r5, 0x2
    bdnz LDFF90
    li r6, 0x0
    LE0080:
    cmplwi r6, 0x0
    mr r4, r6
    bne LE00A4
    lwz r3, 0x0(r3)
    addi r0, r3, 0x2000
    cmplw r0, r31
    mr r4, r0
    bne LE00A4
    addi r4, r3, 0x6000
    LE00A4:
    lwz r5, 0x4c(r4)
    mr r3, r31
    bl fn_800062CC
    mr r3, r31
    bl fn_801E3CA8
    lwz r0, lbl_803682F0(r0)
    mr r3, r31
    lwz r4, 0x4c(r31)
    mr r7, r30
    subf r5, r0, r31
    mr r6, r5
    bl fn_800E9B80
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
