extern void fn_8022E7C0(...);
extern void __begin_critical_region(...);
extern void __end_critical_region(...);
extern void exit(...);
extern unsigned char lbl_8033C090;

asm void fn_8022E7C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    cmpwi r30, 0x1
    blt L_8022E7E8
    cmpwi r30, 0x6
    ble L_8022E7F0
    L_8022E7E8:
    li r3, -0x1
    b L_8022E868
    L_8022E7F0:
    li r3, 0x4
    bl __begin_critical_region
    lis r3, lbl_8033C090@ha
    slwi r0, r30, 2
    addi r3, r3, lbl_8033C090@l
    add r3, r3, r0
    lwzu r31, -0x4(r3)
    cmplwi r31, 0x1
    beq L_8022E81C
    li r0, 0x0
    stw r0, 0x0(r3)
    L_8022E81C:
    li r3, 0x4
    bl __end_critical_region
    cmplwi r31, 0x1
    beq L_8022E83C
    cmplwi r31, 0x0
    bne L_8022E844
    cmpwi r30, 0x1
    bne L_8022E844
    L_8022E83C:
    li r3, 0x0
    b L_8022E868
    L_8022E844:
    cmplwi r31, 0x0
    bne L_8022E854
    li r3, 0x0
    bl exit
    L_8022E854:
    mr r12, r31
    mr r3, r30
    mtctr r12
    bctrl
    li r3, 0x0
    L_8022E868:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
