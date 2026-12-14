/* game/monster_800931E4.s whole-unit conversion (FIED-22 lane fied22-q9).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2195/2198 exemplars, monster_801181F8.c recipe commit
   83c9b199) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-
   function bodies, so scheduling/register-allocation products match by
   construction. The dance census is empty (no xoris 0x8000, no lis 0x4330
   stack-pack, no lfd bias reads, no fsubs, no FP ops at all) and there are
   zero indirect sites (no bctrl/bctr/mtctr, no jumptables), so the whole
   unit transcribes as one TU with no dance carve-out needed. The lone
   external label lbl_8026CFE8 (rodata object, symbols.txt size 0x48) is
   read through its lis@ha/addi@l pair verbatim on a named-external array
   decl (row 2175/2185 recipe); all 21 bl targets are fn_ externs spelled
   extern void fn_XXXX(...) unprototyped (same-TU fns defined later). All
   282 local .L_ labels rename to L+last5 (mwcc asm rejects a leading dot),
   injective across 0x8009326C-0x80095678. The stmw/lmw save-restore pairs
   (fn_800947E0/fn_8009542C) keep the natural prologue/epilogue the DOL
   carries (btlanm_8004C148_band.c precedent). This TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
*/

extern void fn_800061F4(...);
extern void fn_80019E48(...);
extern void fn_8001C4FC(...);
extern void fn_8001C5F8(...);
extern void fn_8001C76C(...);
extern void fn_8001C914(...);
extern void fn_8001C9BC(...);
extern void fn_8001CB64(...);
extern void fn_8001D580(...);
extern void fn_8001D684(...);
extern void fn_8001D780(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_80037E00(...);
extern void fn_80093708(...);
extern void fn_800940B0(...);
extern void fn_800947E0(...);
extern void fn_80094ABC(...);
extern void fn_80094C10(...);
extern void fn_8009542C(...);
extern void fn_80105BC0(...);

extern unsigned char lbl_8026CFE8[];

asm void fn_8009326C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x4
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r7, 0x3c(r4)
    lwz r4, 0x38(r4)
    and r0, r7, r0
    and r5, r4, r6
    xor r4, r0, r6
    xor r0, r5, r6
    or. r0, r4, r0
    bne L932b8
    li r3, 0x0
    b L93384
    L932b8:
    li r3, 0x200
    xor r0, r5, r6
    and r3, r7, r3
    xor r3, r3, r6
    or. r0, r3, r0
    beq L932f4
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L932ec
    li r6, 0x1
    b L93358
    L932ec:
    li r6, 0x0
    b L93358
    L932f4:
    lbz r0, 0x1a5(r30)
    extrwi. r0, r0, 3, 25
    bne L93308
    li r6, 0x1
    b L93358
    L93308:
    li r3, 0x2
    xor r0, r5, r6
    and r3, r7, r3
    xor r3, r3, r6
    or. r0, r3, r0
    beq L93324
    b L93358
    L93324:
    xor r0, r5, r6
    or. r0, r4, r0
    beq L93334
    b L93358
    L93334:
    li r3, 0x40
    xor r0, r5, r6
    and r3, r7, r3
    xor r3, r3, r6
    or. r0, r3, r0
    beq L93354
    li r6, 0x1
    b L93358
    L93354:
    li r6, 0x1
    L93358:
    clrlwi. r0, r6, 24
    bne L93368
    li r3, 0x0
    b L93384
    L93368:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L93384:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009339C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x1
    li r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r7, 0x3c(r4)
    lwz r4, 0x38(r4)
    and r0, r7, r6
    and r4, r4, r5
    xor r3, r0, r5
    xor r0, r4, r5
    or. r0, r3, r0
    bne L933e8
    li r3, 0x0
    b L934b4
    L933e8:
    li r3, 0x200
    xor r0, r4, r5
    and r3, r7, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L93424
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L9341c
    li r6, 0x1
    b L93488
    L9341c:
    li r6, 0x0
    b L93488
    L93424:
    lbz r0, 0x1a5(r30)
    extrwi. r0, r0, 3, 25
    bne L93434
    b L93488
    L93434:
    li r3, 0x2
    xor r0, r4, r5
    and r3, r7, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L93454
    mr r6, r5
    b L93488
    L93454:
    li r3, 0x4
    xor r0, r4, r5
    and r3, r7, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L93474
    mr r6, r5
    b L93488
    L93474:
    li r3, 0x40
    xor r0, r4, r5
    and r3, r7, r3
    xor r3, r3, r5
    or. r0, r3, r0
    L93488:
    clrlwi. r0, r6, 24
    bne L93498
    li r3, 0x0
    b L934b4
    L93498:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L934b4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800934CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r6, 0x3c(r4)
    li r4, 0x0
    lwz r0, 0x38(r31)
    and r3, r6, r5
    and r0, r0, r4
    xor r7, r3, r4
    xor r3, r0, r4
    or. r3, r7, r3
    beq L935f8
    xor r3, r0, r4
    or. r3, r7, r3
    bne L93520
    b L935f0
    L93520:
    li r7, 0x200
    xor r3, r0, r4
    and r7, r6, r7
    xor r7, r7, r4
    or. r3, r7, r3
    beq L9355c
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L93554
    li r5, 0x1
    b L935c0
    L93554:
    li r5, 0x0
    b L935c0
    L9355c:
    lbz r3, 0x1a5(r30)
    extrwi. r3, r3, 3, 25
    bne L9356c
    b L935c0
    L9356c:
    li r7, 0x2
    xor r3, r0, r4
    and r7, r6, r7
    xor r7, r7, r4
    or. r3, r7, r3
    beq L9358c
    mr r5, r4
    b L935c0
    L9358c:
    li r7, 0x4
    xor r3, r0, r4
    and r7, r6, r7
    xor r7, r7, r4
    or. r3, r7, r3
    beq L935ac
    mr r5, r4
    b L935c0
    L935ac:
    li r3, 0x40
    xor r0, r0, r4
    and r3, r6, r3
    xor r3, r3, r4
    or. r0, r3, r0
    L935c0:
    clrlwi. r0, r5, 24
    bne L935d0
    li r4, 0x0
    b L935f0
    L935d0:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L935ec
    li r4, 0x0
    b L935f0
    L935ec:
    li r4, 0x1
    L935f0:
    mr r3, r4
    b L936f0
    L935f8:
    li r7, 0x4
    xor r3, r0, r4
    and r7, r6, r7
    xor r8, r7, r4
    or. r3, r8, r3
    beq L936ec
    xor r3, r0, r4
    or. r3, r8, r3
    bne L93620
    b L936e4
    L93620:
    li r7, 0x200
    xor r3, r0, r4
    and r7, r6, r7
    xor r7, r7, r4
    or. r3, r7, r3
    beq L9365c
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L93654
    li r5, 0x1
    b L936b4
    L93654:
    li r5, 0x0
    b L936b4
    L9365c:
    lbz r3, 0x1a5(r30)
    extrwi. r3, r3, 3, 25
    bne L9366c
    b L936b4
    L9366c:
    li r7, 0x2
    xor r3, r0, r4
    and r7, r6, r7
    xor r7, r7, r4
    or. r3, r7, r3
    beq L9368c
    mr r5, r4
    b L936b4
    L9368c:
    xor r3, r0, r4
    or. r3, r8, r3
    beq L936a0
    mr r5, r4
    b L936b4
    L936a0:
    li r3, 0x40
    xor r0, r0, r4
    and r3, r6, r3
    xor r3, r3, r4
    or. r0, r3, r0
    L936b4:
    clrlwi. r0, r5, 24
    bne L936c4
    li r4, 0x0
    b L936e4
    L936c4:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L936e0
    li r4, 0x0
    b L936e4
    L936e0:
    li r4, 0x1
    L936e4:
    mr r3, r4
    b L936f0
    L936ec:
    li r3, 0x0
    L936f0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80093708(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x5
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r6, 0x3c(r4)
    lwz r9, 0x38(r4)
    and r7, r6, r0
    and r0, r9, r5
    xor r8, r7, r5
    xor r7, r0, r5
    or. r7, r8, r7
    beq L9393c
    li r3, 0x1
    xor r4, r0, r5
    and r7, r6, r3
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93848
    xor r4, r0, r5
    or. r4, r7, r4
    bne L93774
    b L93934
    L93774:
    li r7, 0x200
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L937b0
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L937a8
    li r3, 0x1
    b L93814
    L937a8:
    li r3, 0x0
    b L93814
    L937b0:
    lbz r4, 0x1a5(r30)
    extrwi. r4, r4, 3, 25
    bne L937c0
    b L93814
    L937c0:
    li r7, 0x2
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L937e0
    mr r3, r5
    b L93814
    L937e0:
    li r7, 0x4
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93800
    mr r3, r5
    b L93814
    L93800:
    li r4, 0x40
    xor r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    or. r0, r4, r0
    L93814:
    clrlwi. r0, r3, 24
    bne L93824
    li r5, 0x0
    b L93934
    L93824:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L93840
    li r5, 0x0
    b L93934
    L93840:
    li r5, 0x1
    b L93934
    L93848:
    li r7, 0x4
    xor r4, r0, r5
    and r7, r6, r7
    xor r8, r7, r5
    or. r4, r8, r4
    beq L93934
    xor r4, r0, r5
    or. r4, r8, r4
    bne L93870
    b L93934
    L93870:
    li r7, 0x200
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L938ac
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L938a4
    li r3, 0x1
    b L93904
    L938a4:
    li r3, 0x0
    b L93904
    L938ac:
    lbz r4, 0x1a5(r30)
    extrwi. r4, r4, 3, 25
    bne L938bc
    b L93904
    L938bc:
    li r7, 0x2
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L938dc
    mr r3, r5
    b L93904
    L938dc:
    xor r4, r0, r5
    or. r4, r8, r4
    beq L938f0
    mr r3, r5
    b L93904
    L938f0:
    li r4, 0x40
    xor r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    or. r0, r4, r0
    L93904:
    clrlwi. r0, r3, 24
    bne L93914
    li r5, 0x0
    b L93934
    L93914:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L93930
    li r5, 0x0
    b L93934
    L93930:
    li r5, 0x1
    L93934:
    mr r3, r5
    b L939e4
    L9393c:
    li r8, 0x18
    xor r7, r0, r5
    and r8, r6, r8
    xor r8, r8, r5
    or. r7, r8, r7
    beq L939e0
    li r8, 0x8
    xor r7, r0, r5
    and r8, r6, r8
    xor r8, r8, r5
    or. r7, r8, r7
    beq L939a4
    xor r0, r0, r5
    or. r0, r8, r0
    bne L9397c
    b L939d8
    L9397c:
    li r0, 0x100
    and r3, r6, r5
    and r0, r9, r0
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L9399c
    b L939d8
    L9399c:
    li r5, 0x1
    b L939d8
    L939a4:
    li r8, 0x10
    xor r7, r0, r5
    and r6, r6, r8
    xor r6, r6, r5
    or. r7, r6, r7
    beq L939d8
    xor r0, r0, r5
    or. r0, r6, r0
    beq L939d0
    bl fn_800940B0
    b L939d4
    L939d0:
    mr r3, r5
    L939d4:
    mr r5, r3
    L939d8:
    mr r3, r5
    b L939e4
    L939e0:
    li r3, 0x0
    L939e4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800939FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x8
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r6, 0x3c(r4)
    lwz r10, 0x38(r4)
    and r7, r6, r0
    and r0, r10, r5
    xor r9, r7, r5
    xor r7, r0, r5
    or. r7, r9, r7
    beq L93aec
    bl fn_800061F4
    cmpwi r3, 0x10
    bne L93a9c
    mr r3, r31
    bl fn_8001C9BC
    cmplwi r3, 0x0
    bne L93a64
    li r0, 0x0
    b L93a7c
    L93a64:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L93a78
    li r0, 0x0
    b L93a7c
    L93a78:
    lbz r0, 0x4(r3)
    L93a7c:
    clrlwi. r0, r0, 24
    bne L93a8c
    li r3, 0x0
    b L93d90
    L93a8c:
    mr r3, r30
    mr r4, r31
    bl fn_8001C914
    b L93d90
    L93a9c:
    mr r3, r31
    bl fn_8001C9BC
    cmplwi r3, 0x0
    bne L93ab4
    li r0, 0x0
    b L93acc
    L93ab4:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L93ac8
    li r0, 0x0
    b L93acc
    L93ac8:
    lbz r0, 0x5(r3)
    L93acc:
    clrlwi. r0, r0, 24
    bne L93adc
    li r3, 0x0
    b L93d90
    L93adc:
    mr r3, r30
    mr r4, r31
    bl fn_8001C914
    b L93d90
    L93aec:
    li r8, 0x5
    xor r7, r0, r5
    and r8, r6, r8
    xor r8, r8, r5
    or. r7, r8, r7
    beq L93cf4
    li r3, 0x1
    xor r4, r0, r5
    and r7, r6, r3
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93c00
    xor r4, r0, r5
    or. r4, r7, r4
    bne L93b2c
    b L93cec
    L93b2c:
    li r7, 0x200
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93b68
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L93b60
    li r3, 0x1
    b L93bcc
    L93b60:
    li r3, 0x0
    b L93bcc
    L93b68:
    lbz r4, 0x1a5(r30)
    extrwi. r4, r4, 3, 25
    bne L93b78
    b L93bcc
    L93b78:
    li r7, 0x2
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93b98
    mr r3, r5
    b L93bcc
    L93b98:
    li r7, 0x4
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93bb8
    mr r3, r5
    b L93bcc
    L93bb8:
    li r4, 0x40
    xor r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    or. r0, r4, r0
    L93bcc:
    clrlwi. r0, r3, 24
    bne L93bdc
    li r5, 0x0
    b L93cec
    L93bdc:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L93bf8
    li r5, 0x0
    b L93cec
    L93bf8:
    li r5, 0x1
    b L93cec
    L93c00:
    li r7, 0x4
    xor r4, r0, r5
    and r7, r6, r7
    xor r8, r7, r5
    or. r4, r8, r4
    beq L93cec
    xor r4, r0, r5
    or. r4, r8, r4
    bne L93c28
    b L93cec
    L93c28:
    li r7, 0x200
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93c64
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L93c5c
    li r3, 0x1
    b L93cbc
    L93c5c:
    li r3, 0x0
    b L93cbc
    L93c64:
    lbz r4, 0x1a5(r30)
    extrwi. r4, r4, 3, 25
    bne L93c74
    b L93cbc
    L93c74:
    li r7, 0x2
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93c94
    mr r3, r5
    b L93cbc
    L93c94:
    xor r4, r0, r5
    or. r4, r8, r4
    beq L93ca8
    mr r3, r5
    b L93cbc
    L93ca8:
    li r4, 0x40
    xor r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    or. r0, r4, r0
    L93cbc:
    clrlwi. r0, r3, 24
    bne L93ccc
    li r5, 0x0
    b L93cec
    L93ccc:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L93ce8
    li r5, 0x0
    b L93cec
    L93ce8:
    li r5, 0x1
    L93cec:
    mr r3, r5
    b L93d90
    L93cf4:
    li r8, 0x18
    xor r7, r0, r5
    and r8, r6, r8
    xor r8, r8, r5
    or. r7, r8, r7
    beq L93d8c
    xor r7, r0, r5
    or. r7, r9, r7
    beq L93d50
    xor r0, r0, r5
    or. r0, r9, r0
    bne L93d28
    b L93d84
    L93d28:
    li r0, 0x100
    and r3, r6, r5
    and r0, r10, r0
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L93d48
    b L93d84
    L93d48:
    li r5, 0x1
    b L93d84
    L93d50:
    li r8, 0x10
    xor r7, r0, r5
    and r6, r6, r8
    xor r6, r6, r5
    or. r7, r6, r7
    beq L93d84
    xor r0, r0, r5
    or. r0, r6, r0
    beq L93d7c
    bl fn_800940B0
    b L93d80
    L93d7c:
    mr r3, r5
    L93d80:
    mr r5, r3
    L93d84:
    mr r3, r5
    b L93d90
    L93d8c:
    li r3, 0x0
    L93d90:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80093DA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x8
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r6, 0x3c(r4)
    lwz r10, 0x38(r4)
    and r7, r6, r0
    and r0, r10, r5
    xor r9, r7, r5
    xor r7, r0, r5
    or. r7, r9, r7
    beq L93df4
    li r3, 0x1
    b L94098
    L93df4:
    li r8, 0x5
    xor r7, r0, r5
    and r8, r6, r8
    xor r8, r8, r5
    or. r7, r8, r7
    beq L93ffc
    li r3, 0x1
    xor r4, r0, r5
    and r7, r6, r3
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93f08
    xor r4, r0, r5
    or. r4, r7, r4
    bne L93e34
    b L93ff4
    L93e34:
    li r7, 0x200
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93e70
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L93e68
    li r3, 0x1
    b L93ed4
    L93e68:
    li r3, 0x0
    b L93ed4
    L93e70:
    lbz r4, 0x1a5(r30)
    extrwi. r4, r4, 3, 25
    bne L93e80
    b L93ed4
    L93e80:
    li r7, 0x2
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93ea0
    mr r3, r5
    b L93ed4
    L93ea0:
    li r7, 0x4
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93ec0
    mr r3, r5
    b L93ed4
    L93ec0:
    li r4, 0x40
    xor r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    or. r0, r4, r0
    L93ed4:
    clrlwi. r0, r3, 24
    bne L93ee4
    li r5, 0x0
    b L93ff4
    L93ee4:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L93f00
    li r5, 0x0
    b L93ff4
    L93f00:
    li r5, 0x1
    b L93ff4
    L93f08:
    li r7, 0x4
    xor r4, r0, r5
    and r7, r6, r7
    xor r8, r7, r5
    or. r4, r8, r4
    beq L93ff4
    xor r4, r0, r5
    or. r4, r8, r4
    bne L93f30
    b L93ff4
    L93f30:
    li r7, 0x200
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93f6c
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L93f64
    li r3, 0x1
    b L93fc4
    L93f64:
    li r3, 0x0
    b L93fc4
    L93f6c:
    lbz r4, 0x1a5(r30)
    extrwi. r4, r4, 3, 25
    bne L93f7c
    b L93fc4
    L93f7c:
    li r7, 0x2
    xor r4, r0, r5
    and r7, r6, r7
    xor r7, r7, r5
    or. r4, r7, r4
    beq L93f9c
    mr r3, r5
    b L93fc4
    L93f9c:
    xor r4, r0, r5
    or. r4, r8, r4
    beq L93fb0
    mr r3, r5
    b L93fc4
    L93fb0:
    li r4, 0x40
    xor r0, r0, r5
    and r4, r6, r4
    xor r4, r4, r5
    or. r0, r4, r0
    L93fc4:
    clrlwi. r0, r3, 24
    bne L93fd4
    li r5, 0x0
    b L93ff4
    L93fd4:
    mr r3, r30
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L93ff0
    li r5, 0x0
    b L93ff4
    L93ff0:
    li r5, 0x1
    L93ff4:
    mr r3, r5
    b L94098
    L93ffc:
    li r8, 0x18
    xor r7, r0, r5
    and r8, r6, r8
    xor r8, r8, r5
    or. r7, r8, r7
    beq L94094
    xor r7, r0, r5
    or. r7, r9, r7
    beq L94058
    xor r0, r0, r5
    or. r0, r9, r0
    bne L94030
    b L9408c
    L94030:
    li r0, 0x100
    and r3, r6, r5
    and r0, r10, r0
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L94050
    b L9408c
    L94050:
    li r5, 0x1
    b L9408c
    L94058:
    li r8, 0x10
    xor r7, r0, r5
    and r6, r6, r8
    xor r6, r6, r5
    or. r7, r6, r7
    beq L9408c
    xor r0, r0, r5
    or. r0, r6, r0
    beq L94084
    bl fn_800940B0
    b L94088
    L94084:
    mr r3, r5
    L94088:
    mr r5, r3
    L9408c:
    mr r3, r5
    b L94098
    L94094:
    li r3, 0x0
    L94098:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800940B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x24(r1)
    li r0, 0x4
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r6, 0x3c(r4)
    lwz r4, 0x38(r4)
    and r0, r6, r0
    and r4, r4, r5
    xor r3, r0, r5
    xor r0, r4, r5
    or. r0, r3, r0
    bne L944a0
    lis r3, 0x7ff8
    xor r0, r4, r5
    and r3, r6, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L94424
    lis r3, 0x20
    xor r0, r4, r5
    and r3, r6, r3
    xor r3, r3, r5
    or. r0, r3, r0
    beq L94148
    addi r3, r30, 0x1bc
    li r4, 0x0
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94148
    li r3, 0x0
    b L945f4
    L94148:
    lwz r5, 0x38(r31)
    li r4, 0x0
    lwz r6, 0x3c(r31)
    lis r3, 0x40
    and r0, r5, r4
    and r3, r6, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94188
    lwz r3, 0x18c(r30)
    lhz r0, 0x3a(r3)
    rlwinm. r0, r0, 0, 26, 26
    bne L94188
    li r3, 0x0
    b L945f4
    L94188:
    lis r0, 0x80
    li r4, 0x0
    and r3, r6, r0
    and r0, r5, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L941c4
    addi r3, r30, 0x1bc
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L941c4
    li r3, 0x0
    b L945f4
    L941c4:
    lwz r5, 0x38(r31)
    li r4, 0x0
    lwz r6, 0x3c(r31)
    lis r3, 0x100
    and r0, r5, r4
    and r3, r6, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94204
    lwz r3, 0x18c(r30)
    lhz r0, 0x3a(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L94204
    li r3, 0x0
    b L945f4
    L94204:
    lis r0, 0x200
    li r4, 0x0
    and r3, r6, r0
    and r0, r5, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94240
    addi r3, r30, 0x1bc
    li r4, 0x4f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94240
    li r3, 0x0
    b L945f4
    L94240:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x400
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94284
    addi r3, r30, 0x1bc
    li r4, 0x56
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94284
    li r3, 0x0
    b L945f4
    L94284:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x800
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L942c8
    addi r3, r30, 0x1bc
    li r4, 0x57
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L942c8
    li r3, 0x0
    b L945f4
    L942c8:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x1000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L9430c
    addi r3, r30, 0x1bc
    li r4, 0x58
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L9430c
    li r3, 0x0
    b L945f4
    L9430c:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x2000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94350
    addi r3, r30, 0x1bc
    li r4, 0x5d
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94350
    li r3, 0x0
    b L945f4
    L94350:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x4000
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94394
    addi r3, r30, 0x1bc
    li r4, 0x5e
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L94394
    li r3, 0x0
    b L945f4
    L94394:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x8
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L943d8
    addi r3, r30, 0x1bc
    li r4, 0x7
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L943d8
    li r3, 0x0
    b L945f4
    L943d8:
    lwz r0, 0x38(r31)
    li r4, 0x0
    lwz r5, 0x3c(r31)
    lis r3, 0x10
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L94424
    lis r3, lbl_8026CFE8@ha
    lwz r28, 0x18c(r30)
    addi r3, r3, lbl_8026CFE8@l
    addi r3, r3, 0x39
    bl fn_80019E48
    cmplw r28, r3
    beq L94424
    li r3, 0x0
    b L945f4
    L94424:
    lbz r0, 0x12(r31)
    cmpwi r0, 0x9
    beq L94464
    bge L94444
    cmpwi r0, 0x7
    beq L94474
    bge L94454
    b L944a0
    L94444:
    cmpwi r0, 0xb
    beq L94490
    bge L944a0
    b L94498
    L94454:
    addi r3, r30, 0x1bc
    li r4, 0x22
    bl fn_80105BC0
    b L945f4
    L94464:
    addi r3, r30, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    b L945f4
    L94474:
    addi r3, r30, 0x1bc
    li r4, 0x23
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L944a0
    li r3, 0x0
    b L945f4
    L94490:
    li r3, 0x1
    b L945f4
    L94498:
    li r3, 0x0
    b L945f4
    L944a0:
    lbz r29, 0x12(r31)
    add r3, r30, r29
    cmplwi r29, 0x7
    lbz r28, 0x20c(r3)
    bne L944c8
    addi r3, r30, 0x1bc
    li r4, 0x28
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L945bc
    L944c8:
    lwz r0, 0x18c(r30)
    add r3, r0, r29
    lbz r0, 0x2c(r3)
    cmplwi r0, 0x0
    bne L94598
    cmpwi r29, 0x3
    beq L94560
    bge L94500
    cmpwi r29, 0x1
    beq L94528
    bge L94544
    cmpwi r29, 0x0
    bge L9450c
    b L94598
    L94500:
    cmpwi r29, 0x7
    beq L9457c
    b L94598
    L9450c:
    addi r3, r30, 0x1bc
    li r4, 0x24
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94598
    li r28, 0x0
    b L945c8
    L94528:
    addi r3, r30, 0x1bc
    li r4, 0x25
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94598
    li r28, 0x0
    b L945c8
    L94544:
    addi r3, r30, 0x1bc
    li r4, 0x26
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94598
    li r28, 0x0
    b L945c8
    L94560:
    addi r3, r30, 0x1bc
    li r4, 0x27
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94598
    li r28, 0x0
    b L945c8
    L9457c:
    addi r3, r30, 0x1bc
    li r4, 0x28
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L94598
    li r28, 0x0
    b L945c8
    L94598:
    addi r3, r30, 0x1bc
    li r4, 0x2
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L945bc
    cmplwi r28, 0xfb
    ble L945c8
    li r28, 0xfb
    b L945c8
    L945bc:
    cmplwi r28, 0x79
    ble L945c8
    li r28, 0x79
    L945c8:
    lbz r3, 0x16(r31)
    clrlwi r4, r28, 24
    cntlzw r0, r3
    extrwi r0, r0, 8, 19
    add r0, r3, r0
    clrlwi r3, r0, 24
    subf r0, r3, r4
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r3, r0, 31
    L945f4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80094614(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x200
    lwz r5, 0x38(r4)
    lwz r7, 0x3c(r4)
    and r5, r5, r6
    and r0, r7, r0
    xor r4, r0, r6
    xor r0, r5, r6
    or. r0, r4, r0
    beq L94668
    addi r3, r3, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L946e0
    L94668:
    lbz r0, 0x1a5(r3)
    extrwi. r0, r0, 3, 25
    bne L9467c
    li r3, 0x1
    b L946e0
    L9467c:
    li r3, 0x2
    xor r0, r5, r6
    and r3, r7, r3
    xor r3, r3, r6
    or. r0, r3, r0
    beq L9469c
    li r3, 0x0
    b L946e0
    L9469c:
    li r3, 0x4
    xor r0, r5, r6
    and r3, r7, r3
    xor r3, r3, r6
    or. r0, r3, r0
    beq L946bc
    li r3, 0x0
    b L946e0
    L946bc:
    li r3, 0x40
    xor r0, r5, r6
    and r3, r7, r3
    xor r3, r3, r6
    or. r0, r3, r0
    beq L946dc
    li r3, 0x1
    b L946e0
    L946dc:
    li r3, 0x1
    L946e0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800946F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    L94714:
    mr r3, r29
    mr r4, r30
    bl fn_80037BD0
    cmplwi r3, 0x0
    beq L94740
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L94740
    lbz r0, 0x5(r3)
    rlwimi r0, r31, 6, 25, 25
    stb r0, 0x5(r3)
    L94740:
    addi r30, r30, 0x1
    cmpwi r30, 0x8
    blt L94714
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80094768(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    L94784:
    mr r3, r30
    mr r4, r31
    bl fn_80037BD0
    cmplwi r3, 0x0
    beq L947b8
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L947b8
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    beq L947b8
    li r3, 0x1
    b L947c8
    L947b8:
    addi r31, r31, 0x1
    cmpwi r31, 0x8
    blt L94784
    li r3, 0x0
    L947c8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800947E0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r19, 0x4c(r1)
    mr r24, r3
    addi r3, r1, 0x28
    bl fn_8001C76C
    addi r25, r1, 0x30
    mr r3, r25
    bl fn_8001C76C
    addi r26, r1, 0x38
    mr r3, r26
    bl fn_8001C76C
    addi r27, r1, 0x40
    mr r3, r27
    bl fn_8001C76C
    addi r3, r1, 0x8
    bl fn_8001C76C
    addi r28, r1, 0x10
    mr r3, r28
    bl fn_8001C76C
    addi r29, r1, 0x18
    mr r3, r29
    bl fn_8001C76C
    addi r30, r1, 0x20
    mr r3, r30
    bl fn_8001C76C
    addi r20, r1, 0x28
    addi r31, r1, 0x8
    mr r23, r20
    mr r22, r24
    mr r21, r31
    li r19, 0x0
    L94864:
    mr r3, r24
    mr r4, r19
    bl fn_80037BBC
    mr r4, r3
    mr r3, r23
    bl fn_8001C4FC
    mr r3, r24
    mr r4, r19
    bl fn_80037BBC
    bl fn_8001D580
    mr r3, r21
    addi r4, r22, 0x1ec
    bl fn_8001C4FC
    addi r3, r22, 0x1ec
    bl fn_8001D580
    addi r19, r19, 0x1
    addi r22, r22, 0x8
    cmpwi r19, 0x4
    addi r21, r21, 0x8
    addi r23, r23, 0x8
    blt L94864
    li r21, 0x0
    li r19, 0x0
    L948c0:
    lwz r0, 0x0(r20)
    cmplwi r0, 0x0
    beq L948e4
    clrlslwi r3, r19, 24, 3
    mr r4, r20
    addi r3, r3, 0x1cc
    addi r19, r19, 0x1
    add r3, r24, r3
    bl fn_8001C4FC
    L948e4:
    addi r21, r21, 0x1
    addi r20, r20, 0x8
    cmpwi r21, 0x4
    blt L948c0
    li r20, 0x0
    mr r21, r20
    L948fc:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L94920
    clrlslwi r3, r21, 24, 3
    mr r4, r31
    addi r3, r3, 0x1ec
    addi r21, r21, 0x1
    add r3, r24, r3
    bl fn_8001C4FC
    L94920:
    addi r20, r20, 0x1
    addi r31, r31, 0x8
    cmpwi r20, 0x4
    blt L948fc
    mr r3, r30
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r29
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r28
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r27
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r26
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r25
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_8001C5F8
    lmw r19, 0x4c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800949A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsb r4, r4
    stw r0, 0x14(r1)
    cmpwi r4, 0x4
    stw r31, 0xc(r1)
    mr r31, r3
    bge L949d8
    bl fn_80037BBC
    bl fn_8001D580
    mr r3, r31
    bl fn_800947E0
    b L949f4
    L949d8:
    subi r0, r4, 0x4
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r31, r3
    bl fn_8001D580
    mr r3, r31
    bl fn_800947E0
    L949f4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80094A08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80037BD0
    bl fn_8001D684
    clrlwi. r0, r3, 24
    beq L94a3c
    mr r3, r31
    bl fn_800947E0
    li r3, 0x1
    b L94a40
    L94a3c:
    li r3, 0x0
    L94a40:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80094A54(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001C76C
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_8001D780
    mr r3, r30
    addi r4, r1, 0x8
    bl fn_80094ABC
    mr r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80094ABC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    li r4, 0x5
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    li r29, 0x0
    lwz r5, 0x0(r31)
    lwz r0, 0x38(r5)
    lwz r3, 0x3c(r5)
    and r0, r0, r29
    and r3, r3, r4
    xor r3, r3, r29
    xor r0, r0, r29
    or. r0, r3, r0
    beq L94b58
    L94b08:
    mr r3, r30
    mr r4, r29
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L94b24
    b L94b34
    L94b24:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    blt L94b08
    li r29, -0x1
    L94b34:
    cmpwi r29, 0x0
    bge L94b44
    li r3, 0x0
    b L94bf4
    L94b44:
    mr r3, r30
    mr r4, r29
    bl fn_80037BBC
    mr r29, r3
    b L94bc8
    L94b58:
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    bne L94b6c
    li r0, 0x0
    b L94bac
    L94b6c:
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    bne L94b80
    li r0, 0x1
    b L94bac
    L94b80:
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    bne L94b94
    li r0, 0x2
    b L94bac
    L94b94:
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    bne L94ba8
    li r0, 0x3
    b L94bac
    L94ba8:
    li r0, -0x1
    L94bac:
    cmpwi r0, 0x0
    bge L94bbc
    li r3, 0x0
    b L94bf4
    L94bbc:
    slwi r3, r0, 3
    addi r29, r3, 0x1ec
    add r29, r30, r29
    L94bc8:
    mr r3, r29
    mr r4, r31
    bl fn_8001C4FC
    lbz r0, 0x5(r29)
    li r3, 0x0
    rlwimi r0, r3, 7, 24, 24
    mr r3, r30
    stb r0, 0x5(r29)
    mr r4, r29
    bl fn_80094C10
    li r3, 0x1
    L94bf4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80094C10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L94c3c
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L94c44
    L94c3c:
    li r3, 0x0
    b L94cc4
    L94c44:
    mr r3, r31
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L94c7c
    li r3, 0x0
    b L94cc4
    L94c7c:
    mr r3, r30
    bl fn_80037E00
    extsb. r0, r3
    blt L94c94
    li r3, 0x0
    b L94cc4
    L94c94:
    lwz r4, 0x0(r31)
    mr r3, r30
    bl fn_80093708
    clrlwi. r0, r3, 24
    bne L94cb0
    li r3, 0x0
    b L94cc4
    L94cb0:
    lbz r0, 0x5(r31)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    li r3, 0x1
    stb r0, 0x5(r31)
    L94cc4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80094CDC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    cmpwi r30, 0x4
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bge L94f2c
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L94d2c
    mr r3, r31
    li r4, 0x0
    bl fn_80037BBC
    b L95050
    L94d2c:
    li r29, 0x0
    mr r28, r29
    L94d34:
    mr r3, r31
    mr r4, r29
    bl fn_80037BBC
    lbz r0, 0x5(r3)
    addi r29, r29, 0x1
    rlwimi r0, r28, 7, 24, 24
    cmpwi r29, 0x4
    stb r0, 0x5(r3)
    blt L94d34
    cmpwi r30, 0x0
    blt L94dcc
    mr r3, r31
    mr r4, r30
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r29, r3
    li r5, 0x1
    li r6, 0x0
    lwz r0, 0x38(r4)
    lwz r3, 0x3c(r4)
    and r0, r0, r6
    and r3, r3, r5
    xor r3, r3, r6
    xor r0, r0, r6
    or. r0, r3, r0
    bne L94da0
    b L94dbc
    L94da0:
    mr r3, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L94db8
    li r6, 0x0
    b L94dbc
    L94db8:
    li r6, 0x1
    L94dbc:
    clrlwi. r0, r6, 24
    bne L94f0c
    li r3, 0x0
    b L95050
    L94dcc:
    li r30, 0x0
    L94dd0:
    mr r3, r31
    mr r4, r30
    bl fn_80037BBC
    lwz r28, 0x0(r3)
    mr r29, r3
    neg r0, r28
    or r0, r0, r28
    srwi. r0, r0, 31
    beq L94f04
    lwz r4, 0x38(r28)
    li r7, 0x0
    lwz r3, 0x3c(r28)
    li r0, 0x1
    and r6, r4, r7
    and r4, r3, r0
    xor r5, r4, r7
    xor r4, r6, r7
    or. r4, r5, r4
    bne L94e20
    b L94ef0
    L94e20:
    li r5, 0x200
    xor r4, r6, r7
    and r5, r3, r5
    xor r5, r5, r7
    or. r4, r5, r4
    beq L94e5c
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L94e54
    li r0, 0x1
    b L94ec0
    L94e54:
    li r0, 0x0
    b L94ec0
    L94e5c:
    lbz r4, 0x1a5(r31)
    extrwi. r4, r4, 3, 25
    bne L94e6c
    b L94ec0
    L94e6c:
    li r5, 0x2
    xor r4, r6, r7
    and r5, r3, r5
    xor r5, r5, r7
    or. r4, r5, r4
    beq L94e8c
    mr r0, r7
    b L94ec0
    L94e8c:
    li r5, 0x4
    xor r4, r6, r7
    and r5, r3, r5
    xor r5, r5, r7
    or. r4, r5, r4
    beq L94eac
    mr r0, r7
    b L94ec0
    L94eac:
    li r5, 0x40
    xor r4, r6, r7
    and r3, r3, r5
    xor r3, r3, r7
    or. r4, r3, r4
    L94ec0:
    clrlwi. r0, r0, 24
    bne L94ed0
    li r7, 0x0
    b L94ef0
    L94ed0:
    mr r3, r31
    mr r4, r28
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L94eec
    li r7, 0x0
    b L94ef0
    L94eec:
    li r7, 0x1
    L94ef0:
    clrlwi. r0, r7, 24
    bne L94f0c
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L94dd0
    L94f04:
    li r3, 0x0
    b L95050
    L94f0c:
    lbz r0, 0x5(r29)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    mr r3, r31
    stb r0, 0x5(r29)
    li r4, -0x1
    bl fn_8009542C
    b L95050
    L94f2c:
    lbz r4, 0x1f1(r31)
    li r29, 0x0
    rlwimi r4, r29, 7, 24, 24
    subic. r0, r30, 0x4
    stb r4, 0x1f1(r31)
    lbz r0, 0x1f9(r31)
    rlwimi r0, r29, 7, 24, 24
    stb r0, 0x1f9(r31)
    lbz r0, 0x201(r31)
    rlwimi r0, r29, 7, 24, 24
    stb r0, 0x201(r31)
    lbz r0, 0x209(r31)
    rlwimi r0, r29, 7, 24, 24
    stb r0, 0x209(r31)
    blt L94fd0
    subi r0, r30, 0x4
    li r5, 0x10
    slwi r4, r0, 3
    addi r30, r4, 0x1ec
    add r30, r31, r30
    lwz r4, 0x0(r30)
    lwz r0, 0x38(r4)
    lwz r6, 0x3c(r4)
    and r0, r0, r29
    and r5, r6, r5
    xor r5, r5, r29
    xor r0, r0, r29
    or. r0, r5, r0
    beq L94fa8
    bl fn_800940B0
    b L94fac
    L94fa8:
    mr r3, r29
    L94fac:
    clrlwi. r0, r3, 24
    beq L94fc8
    lbz r0, 0x5(r30)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r30)
    b L9504c
    L94fc8:
    li r30, 0x0
    b L9504c
    L94fd0:
    mr r28, r31
    L94fd4:
    lwz r4, 0x1ec(r28)
    addi r30, r28, 0x1ec
    neg r0, r4
    or r0, r0, r4
    srwi. r0, r0, 31
    beq L95048
    lwz r0, 0x38(r4)
    li r3, 0x0
    lwz r6, 0x3c(r4)
    li r5, 0x10
    and r0, r0, r3
    and r5, r6, r5
    xor r5, r5, r3
    xor r0, r0, r3
    or. r0, r5, r0
    beq L9501c
    mr r3, r31
    bl fn_800940B0
    L9501c:
    clrlwi. r0, r3, 24
    beq L95038
    lbz r0, 0x5(r30)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r30)
    b L9504c
    L95038:
    addi r29, r29, 0x1
    addi r28, r28, 0x8
    cmpwi r29, 0x4
    blt L94fd4
    L95048:
    li r30, 0x0
    L9504c:
    mr r3, r30
    L95050:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80095070(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r7, 0x0
    cmpwi r4, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x1f1(r3)
    rlwimi r0, r7, 7, 24, 24
    stb r0, 0x1f1(r3)
    lbz r0, 0x1f9(r3)
    rlwimi r0, r7, 7, 24, 24
    stb r0, 0x1f9(r3)
    lbz r0, 0x201(r3)
    rlwimi r0, r7, 7, 24, 24
    stb r0, 0x201(r3)
    lbz r0, 0x209(r3)
    rlwimi r0, r7, 7, 24, 24
    stb r0, 0x209(r3)
    blt L95134
    slwi r4, r4, 3
    li r5, 0x10
    addi r30, r4, 0x1ec
    add r30, r31, r30
    lwz r4, 0x0(r30)
    lwz r0, 0x38(r4)
    lwz r6, 0x3c(r4)
    and r0, r0, r7
    and r5, r6, r5
    xor r5, r5, r7
    xor r0, r0, r7
    or. r0, r5, r0
    beq L95108
    bl fn_800940B0
    b L9510c
    L95108:
    mr r3, r7
    L9510c:
    clrlwi. r0, r3, 24
    beq L9512c
    lbz r0, 0x5(r30)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    mr r3, r30
    stb r0, 0x5(r30)
    b L951b0
    L9512c:
    li r3, 0x0
    b L951b0
    L95134:
    li r28, 0x0
    mr r29, r31
    L9513c:
    addi r30, r29, 0x1ec
    lwz r4, 0x1ec(r29)
    cmplwi r4, 0x0
    beq L951ac
    lwz r0, 0x38(r4)
    li r3, 0x0
    lwz r6, 0x3c(r4)
    li r5, 0x10
    and r0, r0, r3
    and r5, r6, r5
    xor r5, r5, r3
    xor r0, r0, r3
    or. r0, r5, r0
    beq L9517c
    mr r3, r31
    bl fn_800940B0
    L9517c:
    clrlwi. r0, r3, 24
    beq L9519c
    lbz r0, 0x5(r30)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    mr r3, r30
    stb r0, 0x5(r30)
    b L951b0
    L9519c:
    addi r28, r28, 0x1
    addi r29, r29, 0x8
    cmpwi r28, 0x4
    blt L9513c
    L951ac:
    li r3, 0x0
    L951b0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800951D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    li r4, 0x8
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r3, r28, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L95218
    mr r3, r28
    li r4, 0x0
    bl fn_80037BBC
    b L9540c
    L95218:
    li r30, 0x0
    li r29, 0x0
    L95220:
    mr r3, r28
    mr r4, r30
    bl fn_80037BBC
    lbz r0, 0x5(r3)
    addi r30, r30, 0x1
    rlwimi r0, r29, 7, 24, 24
    cmpwi r30, 0x4
    stb r0, 0x5(r3)
    blt L95220
    cmpwi r31, 0x0
    blt L952b8
    mr r3, r28
    mr r4, r31
    bl fn_80037BBC
    lwz r4, 0x0(r3)
    mr r30, r3
    li r5, 0x1
    li r6, 0x0
    lwz r0, 0x38(r4)
    lwz r3, 0x3c(r4)
    and r0, r0, r6
    and r3, r3, r5
    xor r3, r3, r6
    xor r0, r0, r6
    or. r0, r3, r0
    bne L9528c
    b L952a8
    L9528c:
    mr r3, r28
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L952a4
    li r6, 0x0
    b L952a8
    L952a4:
    li r6, 0x1
    L952a8:
    clrlwi. r0, r6, 24
    bne L953f0
    li r3, 0x0
    b L9540c
    L952b8:
    li r29, 0x0
    L952bc:
    mr r3, r28
    mr r4, r29
    bl fn_80037BBC
    lwz r31, 0x0(r3)
    mr r30, r3
    cmplwi r31, 0x0
    beq L953e8
    lwz r4, 0x38(r31)
    li r7, 0x0
    lwz r3, 0x3c(r31)
    li r0, 0x1
    and r6, r4, r7
    and r4, r3, r0
    xor r5, r4, r7
    xor r4, r6, r7
    or. r4, r5, r4
    bne L95304
    b L953d4
    L95304:
    li r5, 0x200
    xor r4, r6, r7
    and r5, r3, r5
    xor r5, r5, r7
    or. r4, r5, r4
    beq L95340
    addi r3, r28, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L95338
    li r0, 0x1
    b L953a4
    L95338:
    li r0, 0x0
    b L953a4
    L95340:
    lbz r4, 0x1a5(r28)
    extrwi. r4, r4, 3, 25
    bne L95350
    b L953a4
    L95350:
    li r5, 0x2
    xor r4, r6, r7
    and r5, r3, r5
    xor r5, r5, r7
    or. r4, r5, r4
    beq L95370
    mr r0, r7
    b L953a4
    L95370:
    li r5, 0x4
    xor r4, r6, r7
    and r5, r3, r5
    xor r5, r5, r7
    or. r4, r5, r4
    beq L95390
    mr r0, r7
    b L953a4
    L95390:
    li r5, 0x40
    xor r4, r6, r7
    and r3, r3, r5
    xor r3, r3, r7
    or. r4, r3, r4
    L953a4:
    clrlwi. r0, r0, 24
    bne L953b4
    li r7, 0x0
    b L953d4
    L953b4:
    mr r3, r28
    mr r4, r31
    bl fn_800940B0
    clrlwi. r0, r3, 24
    bne L953d0
    li r7, 0x0
    b L953d4
    L953d0:
    li r7, 0x1
    L953d4:
    clrlwi. r0, r7, 24
    bne L953f0
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    blt L952bc
    L953e8:
    li r3, 0x0
    b L9540c
    L953f0:
    lbz r0, 0x5(r30)
    li r3, 0x1
    rlwimi r0, r3, 7, 24, 24
    mr r3, r28
    stb r0, 0x5(r30)
    li r4, -0x1
    bl fn_8009542C
    L9540c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009542C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r25, r4
    extsb. r0, r25
    mr r30, r3
    bge L95454
    bl fn_80037E00
    mr r25, r3
    L95454:
    extsb. r0, r25
    bge L95464
    li r3, 0x0
    b L955a8
    L95464:
    addi r3, r1, 0x8
    bl fn_8001C76C
    addi r26, r1, 0x10
    mr r3, r26
    bl fn_8001C76C
    addi r27, r1, 0x18
    mr r3, r27
    bl fn_8001C76C
    addi r28, r1, 0x20
    mr r3, r28
    bl fn_8001C76C
    extsb r29, r25
    mr r3, r30
    mr r4, r29
    bl fn_80037BBC
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8001C4FC
    mr r3, r30
    mr r4, r29
    bl fn_80037BBC
    bl fn_8001D580
    li r25, 0x0
    li r29, 0x8
    L954c4:
    mr r3, r30
    mr r4, r25
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L954fc
    mr r3, r30
    mr r4, r25
    bl fn_80037BBC
    mr r4, r3
    addi r3, r1, 0x8
    add r3, r3, r29
    addi r29, r29, 0x8
    bl fn_8001C4FC
    L954fc:
    addi r25, r25, 0x1
    cmpwi r25, 0x4
    blt L954c4
    li r25, 0x0
    addi r29, r1, 0x8
    L95510:
    clrlslwi r3, r25, 24, 3
    mr r4, r29
    addi r3, r3, 0x1cc
    add r3, r30, r3
    bl fn_8001C4FC
    mr r3, r30
    mr r4, r25
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L95564
    mr r3, r30
    mr r4, r25
    bl fn_80037BBC
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 24
    beq L95564
    mr r3, r30
    mr r4, r25
    bl fn_80037BBC
    mr r31, r3
    L95564:
    addi r25, r25, 0x1
    addi r29, r29, 0x8
    cmpwi r25, 0x4
    blt L95510
    mr r3, r28
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r27
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r26
    li r4, -0x1
    bl fn_8001C5F8
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r31
    L955a8:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800955BC(...) {
    nofralloc
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    bne L955d0
    li r3, 0x0
    blr
    L955d0:
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    bne L955e4
    li r3, 0x1
    blr
    L955e4:
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    bne L955f8
    li r3, 0x2
    blr
    L955f8:
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    bne L9560c
    li r3, 0x3
    blr
    L9560c:
    li r3, -0x1
    blr
}

asm void fn_80095614(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    L95630:
    mr r3, r30
    mr r4, r31
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L95650
    mr r3, r31
    b L95660
    L95650:
    addi r31, r31, 0x1
    cmpwi r31, 0x4
    blt L95630
    li r3, -0x1
    L95660:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
