
extern void fn_800056CC(...);
extern unsigned char lbl_80277060[];

asm void fn_8014DD10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r5, r3
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, 0x4
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mtctr r0
    LDD38:
    lhz r0, 0x2(r5)
    cmplwi r0, 0x0
    bne LDD48
    b LDE0C
    LDD48:
    lhz r0, 0xa(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD5C
    b LDE0C
    LDD5C:
    lhz r0, 0x12(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD70
    b LDE0C
    LDD70:
    lhz r0, 0x1a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD84
    b LDE0C
    LDD84:
    lhz r0, 0x22(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDD98
    b LDE0C
    LDD98:
    lhz r0, 0x2a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDAC
    b LDE0C
    LDDAC:
    lhz r0, 0x32(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDC0
    b LDE0C
    LDDC0:
    lhz r0, 0x3a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDD4
    b LDE0C
    LDDD4:
    lhz r0, 0x42(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDE8
    b LDE0C
    LDDE8:
    lhz r0, 0x4a(r5)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne LDDFC
    b LDE0C
    LDDFC:
    addi r5, r5, 0x50
    addi r4, r4, 0x1
    bdnz LDD38
    li r4, -0x1
    LDE0C:
    cmpwi r4, 0x0
    beq LDE54
    lis r4, lbl_80277060@ha
    mr r30, r3
    addi r31, r4, lbl_80277060@l
    li r29, 0x0
    LDE24:
    lhz r6, 0x2(r30)
    cmplwi r6, 0x0
    beq LDE54
    lbz r5, 0x0(r30)
    mr r4, r29
    addi r3, r31, 0x1b8
    crxor 6, 6, 6
    bl fn_800056CC
    addi r29, r29, 0x1
    addi r30, r30, 0x8
    cmpwi r29, 0x28
    blt LDE24
    LDE54:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}