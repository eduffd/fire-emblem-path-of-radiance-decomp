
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
