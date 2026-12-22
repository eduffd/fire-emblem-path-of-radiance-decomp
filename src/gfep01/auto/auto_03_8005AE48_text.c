extern void fn_8005AE48(...);
extern void fn_8006F7DC(...);
extern void fn_8006F8E4(...);
extern void fn_8006F9F0(...);
extern void fn_8006FB14(...);
extern void fn_800C4C34(...);
extern void fn_8022BA00(...);
extern void fn_8022BA38(...);
extern void fn_8022BA44(...);
extern unsigned char lbl_80273C48;

asm void fn_8005AE48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_8005AF5C
    lwz r12, 0x44(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r4, r3
    mr r3, r30
    bl fn_8006FB14
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r4, r3
    lwz r3, 0x0(r30)
    bl fn_8006F9F0
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    beq L_8005AF30
    li r0, 0x1
    mr r3, r30
    stb r0, 0x40(r30)
    lwz r12, 0x44(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r7, r3
    lwz r3, 0x0(r30)
    addi r4, r30, 0x4
    addi r5, r30, 0x24
    li r6, 0x0
    bl fn_8006F7DC
    addi r3, r30, 0x24
    bl fn_8022BA38
    addi r3, r30, 0x24
    bl fn_8022BA44
    lis r4, lbl_80273C48@ha
    mr r31, r3
    addi r4, r4, lbl_80273C48@l
    li r5, 0x0
    clrlslwi r3, r3, 16, 1
    addi r4, r4, 0x8
    bl fn_800C4C34
    stw r3, 0x3c(r30)
    mr r6, r31
    addi r3, r30, 0x30
    li r5, 0x2
    lwz r4, 0x3c(r30)
    bl fn_8022BA00
    b L_8005AF5C
    L_8005AF30:
    li r0, 0x0
    mr r3, r30
    stb r0, 0x40(r30)
    lwz r12, 0x44(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r5, r3
    lwz r3, 0x0(r30)
    addi r4, r30, 0x4
    bl fn_8006F8E4
    L_8005AF5C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
