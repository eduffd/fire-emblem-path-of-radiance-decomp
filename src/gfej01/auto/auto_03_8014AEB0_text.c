extern void fn_8014AEB0(...);
extern void fn_8014B008(...);
extern void fn_8014B02C(...);
extern void fn_80226F90(...);
extern unsigned char lbl_8032E788;

asm void fn_8014AEB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x4
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mtctr r0
    L_8014AED4:
    lhz r0, 0x2(r3)
    cmplwi r0, 0x0
    bne L_8014AEE4
    b L_8014AFA8
    L_8014AEE4:
    lhz r0, 0xa(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AEF8
    b L_8014AFA8
    L_8014AEF8:
    lhz r0, 0x12(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF0C
    b L_8014AFA8
    L_8014AF0C:
    lhz r0, 0x1a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF20
    b L_8014AFA8
    L_8014AF20:
    lhz r0, 0x22(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF34
    b L_8014AFA8
    L_8014AF34:
    lhz r0, 0x2a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF48
    b L_8014AFA8
    L_8014AF48:
    lhz r0, 0x32(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF5C
    b L_8014AFA8
    L_8014AF5C:
    lhz r0, 0x3a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF70
    b L_8014AFA8
    L_8014AF70:
    lhz r0, 0x42(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF84
    b L_8014AFA8
    L_8014AF84:
    lhz r0, 0x4a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014AF98
    b L_8014AFA8
    L_8014AF98:
    addi r3, r3, 0x50
    addi r5, r5, 0x1
    bdnz L_8014AED4
    li r5, -0x1
    L_8014AFA8:
    lis r3, lbl_8032E788@ha
    slwi r31, r5, 3
    addi r7, r3, lbl_8032E788@l
    li r5, 0x0
    lbz r0, 0x10(r7)
    add r6, r30, r31
    lis r3, 0x8000
    stbx r0, r30, r31
    stb r4, 0x1(r6)
    lha r0, 0x12(r7)
    sth r0, 0x2(r6)
    lwz r0, 0xf8(r3)
    lwz r3, 0x58(r7)
    lwz r4, 0x5c(r7)
    srwi r6, r0, 2
    bl fn_80226F90
    add r3, r30, r31
    stw r4, 0x4(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014B008(...) {
    nofralloc
    slwi r4, r4, 3
    lbzx r0, r3, r4
    add r3, r3, r4
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x0(r6)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r7)
    blr
}

asm void fn_8014B02C(...) {
    nofralloc
    li r0, 0x4
    li r4, 0x0
    mtctr r0
    L_8014B038:
    lhz r0, 0x2(r3)
    cmplwi r0, 0x0
    bne L_8014B04C
    mr r3, r4
    blr
    L_8014B04C:
    lhz r0, 0xa(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B064
    mr r3, r4
    blr
    L_8014B064:
    lhz r0, 0x12(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B07C
    mr r3, r4
    blr
    L_8014B07C:
    lhz r0, 0x1a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B094
    mr r3, r4
    blr
    L_8014B094:
    lhz r0, 0x22(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B0AC
    mr r3, r4
    blr
    L_8014B0AC:
    lhz r0, 0x2a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B0C4
    mr r3, r4
    blr
    L_8014B0C4:
    lhz r0, 0x32(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B0DC
    mr r3, r4
    blr
    L_8014B0DC:
    lhz r0, 0x3a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B0F4
    mr r3, r4
    blr
    L_8014B0F4:
    lhz r0, 0x42(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B10C
    mr r3, r4
    blr
    L_8014B10C:
    lhz r0, 0x4a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014B124
    mr r3, r4
    blr
    L_8014B124:
    addi r3, r3, 0x50
    addi r4, r4, 0x1
    bdnz L_8014B038
    li r3, -0x1
    blr
}
