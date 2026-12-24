
extern void ProcJumpToLabel(...);
extern int lbl_803682F0;

asm void fn_801DF960(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    li r6, 0x0
    stw r0, 0x14(r1)
    li r7, 0x2000
    lwz r0, lbl_803682F0(r0)
    mtctr r4
    LDF980:
    add r5, r0, r7
    lwz r4, 0x70(r5)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDF99C
    li r4, 0x0
    b LDF9B8
    LDF99C:
    lwz r4, 0x74(r5)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDF9B4
    li r4, 0x0
    b LDF9B8
    LDF9B4:
    li r4, 0x1
    LDF9B8:
    clrlwi. r4, r4, 24
    beq LDF9E4
    lwz r8, 0x48(r5)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r4, r5
    bgt LDF9E4
    li r0, 0x1
    b LDFB2C
    LDF9E4:
    addi r7, r7, 0x4000
    add r5, r0, r7
    lwz r4, 0x70(r5)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDFA04
    li r4, 0x0
    b LDFA20
    LDFA04:
    lwz r4, 0x74(r5)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDFA1C
    li r4, 0x0
    b LDFA20
    LDFA1C:
    li r4, 0x1
    LDFA20:
    clrlwi. r4, r4, 24
    beq LDFA4C
    lwz r8, 0x48(r5)
    lis r5, 0x10
    subfc r4, r8, r5
    subfe r4, r4, r4
    andc r4, r8, r4
    cmplw r4, r5
    bgt LDFA4C
    li r0, 0x1
    b LDFB2C
    LDFA4C:
    addi r7, r7, 0x4000
    addi r6, r6, 0x1
    bdnz LDF980
    lis r4, 0x2
    li r5, 0x0
    subi r7, r4, 0x6000
    add r6, r0, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDFA7C
    b LDFA94
    LDFA7C:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDFA90
    b LDFA94
    LDFA90:
    li r5, 0x1
    LDFA94:
    clrlwi. r4, r5, 24
    beq LDFAC0
    lwz r6, 0x48(r6)
    lis r5, 0x10
    subfc r4, r6, r5
    subfe r4, r4, r4
    andc r4, r6, r4
    cmplw r4, r5
    bgt LDFAC0
    li r0, 0x1
    b LDFB2C
    LDFAC0:
    addi r7, r7, 0x6000
    add r6, r0, r7
    lwz r4, 0x70(r6)
    subis r4, r4, 0x5359
    cmplwi r4, 0x5346
    beq LDFAE0
    li r5, 0x0
    b LDFAFC
    LDFAE0:
    lwz r4, 0x74(r6)
    subis r4, r4, 0x2005
    cmplwi r4, 0x201
    beq LDFAF8
    li r5, 0x0
    b LDFAFC
    LDFAF8:
    li r5, 0x1
    LDFAFC:
    clrlwi. r4, r5, 24
    beq LDFB28
    lwz r6, 0x48(r6)
    lis r5, 0x10
    subfc r4, r6, r5
    subfe r4, r4, r4
    andc r4, r6, r4
    cmplw r4, r5
    bgt LDFB28
    li r0, 0x1
    b LDFB2C
    LDFB28:
    li r0, 0x0
    LDFB2C:
    clrlwi. r0, r0, 24
    bne LDFB3C
    li r4, 0x2
    bl ProcJumpToLabel
    LDFB3C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
