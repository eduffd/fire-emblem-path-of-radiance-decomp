
extern void FindNamedEntry(...);
extern void fn_80055AC0(...);
extern void fn_80055C74(...);
extern void fn_80055C7C(...);
extern void fn_80055C84(...);
extern void fn_8005BA10(...);
extern void fn_800B2FF4(...);
extern void sprintf(...);

extern char lbl_8026AC0C[];

asm void fn_80055248(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stw r31, 0x1cc(r1)
    bl FindNamedEntry
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x188
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x188
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055298
    li r3, 0x0
    b L800555D8
    L80055298:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L800552B8
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L800552B8
    li r3, 0x0
    b L800555D8
    L800552B8:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L800555D4
    bl FindNamedEntry
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x148
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x148
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055304
    li r0, 0x0
    b L800555C4
    L80055304:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L80055324
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055324
    li r0, 0x0
    b L800555C4
    L80055324:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L800555C0
    bl FindNamedEntry
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x108
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x108
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055370
    li r0, 0x0
    b L800555B0
    L80055370:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L80055390
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055390
    li r0, 0x0
    b L800555B0
    L80055390:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L800555AC
    bl FindNamedEntry
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0xc8
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0xc8
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L800553DC
    li r0, 0x0
    b L8005559C
    L800553DC:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L800553FC
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L800553FC
    li r0, 0x0
    b L8005559C
    L800553FC:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L80055598
    bl FindNamedEntry
    mr r31, r3
    lis r3, lbl_8026AC0C@ha
    addi r5, r3, lbl_8026AC0C@l
    lwz r6, 0x0(r31)
    addi r3, r1, 0x88
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x88
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L80055448
    li r0, 0x0
    b L80055588
    L80055448:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L80055468
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055468
    li r0, 0x0
    b L80055588
    L80055468:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L80055584
    bl FindNamedEntry
    mr r31, r3
    bl fn_80055C84
    lis r4, lbl_8026AC0C@ha
    mr r6, r3
    addi r5, r4, lbl_8026AC0C@l
    addi r3, r1, 0x48
    addi r4, r5, 0x120
    addi r5, r5, 0x129
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x48
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L800554B8
    li r0, 0x0
    b L80055574
    L800554B8:
    lbz r3, 0x5(r31)
    cmpwi r3, 0x0
    beq L800554D8
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L800554D8
    li r0, 0x0
    b L80055574
    L800554D8:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L80055570
    bl FindNamedEntry
    addi r4, r1, 0x8
    mr r31, r3
    bl fn_80055AC0
    addi r3, r1, 0x8
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L8005550C
    li r0, 0x0
    b L80055560
    L8005550C:
    mr r3, r31
    bl fn_80055C7C
    clrlwi. r3, r3, 24
    beq L80055530
    bl fn_800B2FF4
    clrlwi. r0, r3, 24
    bne L80055530
    li r0, 0x0
    b L80055560
    L80055530:
    mr r3, r31
    bl fn_80055C74
    cmplwi r3, 0x0
    beq L8005555C
    mr r3, r31
    bl fn_80055C74
    bl fn_80055248
    clrlwi. r0, r3, 24
    bne L8005555C
    li r0, 0x0
    b L80055560
    L8005555C:
    li r0, 0x1
    L80055560:
    clrlwi. r0, r0, 24
    bne L80055570
    li r0, 0x0
    b L80055574
    L80055570:
    li r0, 0x1
    L80055574:
    clrlwi. r0, r0, 24
    bne L80055584
    li r0, 0x0
    b L80055588
    L80055584:
    li r0, 0x1
    L80055588:
    clrlwi. r0, r0, 24
    bne L80055598
    li r0, 0x0
    b L8005559C
    L80055598:
    li r0, 0x1
    L8005559C:
    clrlwi. r0, r0, 24
    bne L800555AC
    li r0, 0x0
    b L800555B0
    L800555AC:
    li r0, 0x1
    L800555B0:
    clrlwi. r0, r0, 24
    bne L800555C0
    li r0, 0x0
    b L800555C4
    L800555C0:
    li r0, 0x1
    L800555C4:
    clrlwi. r0, r0, 24
    bne L800555D4
    li r3, 0x0
    b L800555D8
    L800555D4:
    li r3, 0x1
    L800555D8:
    lwz r0, 0x1d4(r1)
    lwz r31, 0x1cc(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}