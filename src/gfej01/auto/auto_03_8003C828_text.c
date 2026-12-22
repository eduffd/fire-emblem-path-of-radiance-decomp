extern void fn_8003C828(...);
extern void fn_8003C8EC(...);
extern void fn_8003C8FC(...);
extern void fn_8003C958(...);
extern void fn_8000D330(...);
extern void fn_80014E64(...);
extern void fn_80014EDC(...);
extern void fn_80014FA0(...);
extern void fn_80092C54(...);
extern void fn_80103538(...);
extern unsigned char lbl_802C8364;

asm void fn_8003C828(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x2
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8003C858
    li r3, 0x0
    b L_8003C8D8
    L_8003C858:
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8003C874
    li r3, 0x0
    b L_8003C8D8
    L_8003C874:
    addi r3, r31, 0x1bc
    li r4, 0x4d
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_8003C890
    li r3, 0x0
    b L_8003C8D8
    L_8003C890:
    lwz r3, 0x18c(r31)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L_8003C8A8
    bl fn_8000D330
    b L_8003C8AC
    L_8003C8A8:
    li r3, 0x0
    L_8003C8AC:
    cmplwi r3, 0x0
    bne L_8003C8BC
    li r3, 0x0
    b L_8003C8D8
    L_8003C8BC:
    lbz r4, 0x19a(r31)
    li r0, 0xa
    srwi r3, r0, 31
    extsb r5, r4
    srawi r4, r5, 31
    subfc r0, r0, r5
    adde r3, r4, r3
    L_8003C8D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C8EC(...) {
    nofralloc
    clrlwi. r0, r4, 24
    beqlr
    stb r4, 0x199(r3)
    blr
}

asm void fn_8003C8FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80092C54
    lwz r3, 0x190(r30)
    mr r4, r30
    bl fn_80014E64
    mulli r5, r31, 0xc
    lis r3, lbl_802C8364@ha
    mr r4, r30
    addi r0, r3, lbl_802C8364@l
    add r3, r0, r5
    bl fn_80014EDC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8003C958(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80092C54
    lwz r3, 0x190(r30)
    mr r4, r30
    bl fn_80014E64
    mulli r5, r31, 0xc
    lis r3, lbl_802C8364@ha
    mr r4, r30
    addi r0, r3, lbl_802C8364@l
    add r3, r0, r5
    bl fn_80014FA0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
