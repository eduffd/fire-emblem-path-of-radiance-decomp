extern void fn_800155B0(...);
extern void fn_80014AE4(...);
extern void fn_8004FF0C(...);
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_80366638;
extern unsigned char lbl_80366640;

asm void fn_800155B0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    li r3, 0x3
    stw r0, 0x44(r1)
    addi r4, r1, 0x8
    stw r31, 0x3c(r1)
    bl fn_80014AE4
    li r31, 0x1
    L_800155D0:
    clrlwi. r3, r31, 24
    beq L_800155F0
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_800155F4
    L_800155F0:
    li r3, 0x0
    L_800155F4:
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    beq L_80015678
    lwz r5, 0x190(r3)
    addi r4, r1, 0x8
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_80015678
    lfs f1, 0x4(r3)
    lis r0, 0x4330
    lfs f0, 0x8(r3)
    fctiwz f1, f1
    stw r0, 0x18(r1)
    fctiwz f0, f0
    lfd f2, lbl_80366640(r0)
    stw r0, 0x28(r1)
    lfs f3, lbl_80366638(r0)
    stfd f1, 0x10(r1)
    stfd f0, 0x20(r1)
    lwz r4, 0x14(r1)
    lwz r0, 0x24(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    stw r0, 0x2c(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f1, f3, f1
    fadds f2, f3, f0
    bl fn_8004FF0C
    L_80015678:
    addi r31, r31, 0x1
    cmpwi r31, 0x9f
    ble L_800155D0
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
