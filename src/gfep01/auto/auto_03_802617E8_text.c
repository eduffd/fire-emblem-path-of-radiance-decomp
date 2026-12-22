extern void fn_802617E8(...);
extern void fn_80261828(...);
extern void fn_80261838(...);
extern void fn_80261AC4(...);
extern void fn_80257BBC(...);
extern void fn_80257DAC(...);
extern void fn_80257F28(...);
extern void fn_80258170(...);
extern void fn_80258334(...);
extern void fn_80258538(...);
extern void fn_802589F8(...);
extern void fn_80258AD0(...);
extern void fn_80258E78(...);
extern void fn_80259164(...);
extern void fn_8026B160(...);
extern unsigned char lbl_803694C0;
extern unsigned char lbl_80376D58;
extern unsigned char lbl_80376D5C;
extern unsigned char lbl_80376D60;

asm void fn_802617E8(...) {
    nofralloc
    li r6, 0x0
    lis r5, lbl_803694C0@ha
    stw r6, lbl_80376D60(r0)
    addi r5, r5, lbl_803694C0@l
    add r0, r3, r4
    li r4, -0x2
    stw r4, 0x4(r5)
    sth r6, 0x8(r5)
    stw r3, 0x60c(r5)
    stw r3, 0x614(r5)
    stw r0, 0x610(r5)
    stw r6, 0x0(r5)
    stw r5, lbl_80376D60(r0)
    stw r6, lbl_80376D58(r0)
    stw r5, lbl_80376D5C(r0)
    blr
}

asm void fn_80261828(...) {
    nofralloc
    lis r3, lbl_803694C0@ha
    addi r3, r3, lbl_803694C0@l
    addi r3, r3, 0x60c
    blr
}

asm void fn_80261838(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi r0, r5, 24
    cmpwi r0, 0x2
    beq L_802618F0
    bge L_80261864
    cmpwi r0, 0x0
    beq L_80261874
    bge L_80261A90
    b L_80261AB4
    L_80261864:
    cmpwi r0, 0x4
    beq L_80261A14
    bge L_80261AB4
    b L_8026197C
    L_80261874:
    cmplwi r6, 0x0
    bne L_802618E8
    cmplwi r4, 0x0
    bne L_8026188C
    li r6, 0x0
    b L_802618C8
    L_8026188C:
    lwz r0, 0x0(r4)
    clrlwi r5, r3, 16
    add r6, r4, r0
    b L_802618B4
    L_8026189C:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_802618AC
    b L_802618C8
    L_802618AC:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_802618B4:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_8026189C
    li r6, 0x0
    L_802618C8:
    cmplwi r6, 0x0
    beq L_802618DC
    addi r4, r6, 0x8
    bl fn_80258E78
    b L_80261AB4
    L_802618DC:
    li r4, 0x0
    bl fn_80258E78
    b L_80261AB4
    L_802618E8:
    bl fn_80259164
    b L_80261AB4
    L_802618F0:
    cmplwi r6, 0x0
    bne L_80261970
    cmplwi r4, 0x0
    bne L_80261908
    li r6, 0x0
    b L_80261948
    L_80261908:
    lwz r0, 0x8(r4)
    ori r5, r3, 0x4000
    clrlwi r5, r5, 16
    add r6, r4, r0
    b L_80261934
    L_8026191C:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_8026192C
    b L_80261948
    L_8026192C:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_80261934:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_8026191C
    li r6, 0x0
    L_80261948:
    cmplwi r6, 0x0
    beq L_80261960
    ori r3, r3, 0x4000
    addi r4, r6, 0x8
    bl fn_80257BBC
    b L_80261AB4
    L_80261960:
    ori r3, r3, 0x4000
    li r4, 0x0
    bl fn_80257BBC
    b L_80261AB4
    L_80261970:
    ori r3, r3, 0x4000
    bl fn_80257DAC
    b L_80261AB4
    L_8026197C:
    cmplwi r6, 0x0
    bne L_80261A08
    cmplwi r4, 0x0
    bne L_80261994
    li r6, 0x0
    b L_802619D4
    L_80261994:
    lwz r0, 0xc(r4)
    ori r5, r3, 0x8000
    clrlwi r5, r5, 16
    add r6, r4, r0
    b L_802619C0
    L_802619A8:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_802619B8
    b L_802619D4
    L_802619B8:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_802619C0:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_802619A8
    li r6, 0x0
    L_802619D4:
    cmplwi r6, 0x0
    beq L_802619F4
    lwz r0, 0x8(r6)
    ori r3, r3, 0x8000
    addi r4, r6, 0xc
    clrlwi r5, r0, 16
    bl fn_80257F28
    b L_80261AB4
    L_802619F4:
    ori r3, r3, 0x8000
    li r4, 0x0
    li r5, 0x0
    bl fn_80257F28
    b L_80261AB4
    L_80261A08:
    ori r3, r3, 0x8000
    bl fn_80258170
    b L_80261AB4
    L_80261A14:
    cmplwi r6, 0x0
    bne L_80261A88
    cmplwi r4, 0x0
    bne L_80261A2C
    li r6, 0x0
    b L_80261A68
    L_80261A2C:
    lwz r0, 0x4(r4)
    clrlwi r5, r3, 16
    add r6, r4, r0
    b L_80261A54
    L_80261A3C:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_80261A4C
    b L_80261A68
    L_80261A4C:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_80261A54:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_80261A3C
    li r6, 0x0
    L_80261A68:
    cmplwi r6, 0x0
    beq L_80261A7C
    addi r4, r6, 0x8
    bl fn_80258334
    b L_80261AB4
    L_80261A7C:
    li r4, 0x0
    bl fn_80258334
    b L_80261AB4
    L_80261A88:
    bl fn_80258538
    b L_80261AB4
    L_80261A90:
    cmplwi r6, 0x0
    bne L_80261AA8
    lwz r4, lbl_80376D5C(r0)
    addi r4, r4, 0x60c
    bl fn_802589F8
    b L_80261AB4
    L_80261AA8:
    lwz r4, lbl_80376D5C(r0)
    addi r4, r4, 0x60c
    bl fn_80258AD0
    L_80261AB4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80261AC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8026B160
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
