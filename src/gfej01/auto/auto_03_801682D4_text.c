extern void fn_801682D4(...);
extern void fn_8016832C(...);
extern void fn_80168358(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_80271358;
extern unsigned char lbl_8028E8B4;

asm void fn_801682D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L_801682FC
    li r3, 0x0
    b L_80168318
    L_801682FC:
    lis r3, lbl_8028E8B4@ha
    addi r3, r3, lbl_8028E8B4@l
    bl fn_8000C090
    stw r31, 0x50(r3)
    li r4, 0xd
    bl fn_8000C040
    li r3, 0x4
    L_80168318:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016832C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1c0
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80168358(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x1cc
    blr
}
