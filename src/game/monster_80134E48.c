
extern void OperatorDelete(...);

extern float lbl_8036A5AC;
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291794[];
extern unsigned char lbl_8029180C[];
extern unsigned char lbl_80292230[];

asm void fn_80134E48(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r11, lbl_8028FDB0@ha
    lis r9, lbl_8029180C@ha
    lis r10, lbl_80292230@ha
    stmw r27, 0xc(r1)
    addi r0, r11, lbl_8028FDB0@l
    addi r11, r10, lbl_80292230@l
    addi r12, r9, lbl_8029180C@l
    li r27, 0x0
    li r28, -0x1
    extsh r10, r4
    li r31, 0xff
    lfs f0, lbl_8036A5AC(r0)
    li r9, 0x30
    stw r0, 0x0(r3)
    extsh r0, r6
    add r29, r10, r0
    extsh r10, r5
    stw r27, 0x4(r3)
    extsh r0, r7
    add r30, r10, r0
    li r10, 0x2
    stw r11, 0x0(r3)
    li r11, 0x1
    li r0, 0x8
    sth r28, 0x8(r3)
    sth r4, 0xa(r3)
    li r4, 0x10
    sth r5, 0xc(r3)
    sth r29, 0xe(r3)
    sth r30, 0x10(r3)
    sth r27, 0x12(r3)
    sth r27, 0x14(r3)
    sth r6, 0x16(r3)
    sth r7, 0x18(r3)
    sth r27, 0x1a(r3)
    sth r27, 0x1c(r3)
    stb r31, 0x1e(r3)
    stb r31, 0x1f(r3)
    stb r31, 0x20(r3)
    stb r31, 0x21(r3)
    sth r8, 0x22(r3)
    sth r27, 0x24(r3)
    stfs f0, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x30(r3)
    stw r27, 0x34(r3)
    stw r27, 0x38(r3)
    stw r12, 0x0(r3)
    stb r11, 0x3c(r3)
    stb r11, 0x3d(r3)
    sth r27, 0x3e(r3)
    sth r28, 0x40(r3)
    sth r28, 0x42(r3)
    sth r10, 0x44(r3)
    sth r9, 0x46(r3)
    sth r4, 0x48(r3)
    sth r27, 0x4a(r3)
    lha r7, 0xc(r3)
    lha r6, 0x10(r3)
    lha r5, 0xa(r3)
    lha r4, 0xe(r3)
    subf r6, r7, r6
    extsh r6, r6
    subf r4, r5, r4
    sth r10, 0x12(r3)
    extsh r4, r4
    subi r5, r6, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lmw r27, 0xc(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_80134F74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L34FD8
    lis r3, lbl_80291794@ha
    addi r0, r3, lbl_80291794@l
    stw r0, 0x0(r31)
    beq L34FC8
    lis r3, lbl_8029180C@ha
    addi r0, r3, lbl_8029180C@l
    stw r0, 0x0(r31)
    beq L34FC8
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L34FC8
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L34FC8:
    extsh. r0, r4
    ble L34FD8
    mr r3, r31
    bl OperatorDelete
    L34FD8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}