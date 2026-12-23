
extern void FindProcInstance(...);
extern unsigned char lbl_80295A00[];

asm void fn_80183974(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80295A00@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_80295A00@l
    addi r3, r31, 0x0
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L839A4
    li r3, 0x1
    b L83A48
    L839A4:
    addi r3, r31, 0x78
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L839BC
    li r3, 0x1
    b L83A48
    L839BC:
    addi r3, r31, 0x98
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L839D4
    li r3, 0x1
    b L83A48
    L839D4:
    addi r3, r31, 0xc0
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L839EC
    li r3, 0x1
    b L83A48
    L839EC:
    addi r3, r31, 0x110
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L83A04
    li r3, 0x1
    b L83A48
    L83A04:
    addi r3, r31, 0xe8
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L83A1C
    li r3, 0x1
    b L83A48
    L83A1C:
    addi r3, r31, 0x20
    bl FindProcInstance
    cmplwi r3, 0x0
    beq L83A34
    li r3, 0x1
    b L83A48
    L83A34:
    addi r3, r31, 0x3f0
    bl FindProcInstance
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L83A48:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
