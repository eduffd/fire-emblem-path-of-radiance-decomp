extern void fn_80147DD0(...);
extern void fn_80147DE0(...);
extern void fn_80147DE8(...);
extern void fn_80147DF0(...);
extern void fn_80147E00(...);
extern void fn_80148004(...);
extern void fn_80148014(...);
extern void fn_80023790(...);
extern void fn_8003EFA4(...);
extern void fn_800C21AC(...);
extern void fn_800C21EC(...);
extern unsigned char lbl_802708A8;
extern unsigned char lbl_803654F8;
extern unsigned char lbl_803654FC;
extern unsigned char lbl_80365500;
extern unsigned char lbl_80365501;
extern unsigned char lbl_80365502;
extern unsigned char lbl_80365505;
extern unsigned char lbl_80365506;
extern unsigned char lbl_8036553C;

asm void fn_80147DD0(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xcb
    blr
}

asm void fn_80147DE0(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_80147DE8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80147DF0(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xd2
    blr
}

asm void fn_80147E00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x1
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, lbl_803654F8(r0)
    stb r0, lbl_80365500(r0)
    bl fn_800C21AC
    li r0, 0x0
    li r3, 0x1800
    stw r0, lbl_803654F8(r0)
    bl fn_800C21EC
    li r0, 0x60
    stw r3, lbl_803654F8(r0)
    li r11, 0x0
    mtctr r0
    L_80147E44:
    lwz r3, lbl_803654F8(r0)
    li r10, 0x0
    addi r9, r11, 0x4
    addi r8, r11, 0x8
    stwx r10, r3, r11
    addi r7, r11, 0xc
    addi r6, r11, 0x10
    addi r5, r11, 0x14
    lwz r3, lbl_803654F8(r0)
    addi r4, r11, 0x18
    addi r0, r11, 0x1c
    stwx r10, r3, r9
    addi r9, r11, 0x24
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r8
    addi r8, r11, 0x28
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r7
    addi r7, r11, 0x2c
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r6
    addi r6, r11, 0x30
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r5
    addi r5, r11, 0x34
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r4
    addi r4, r11, 0x38
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r0
    addi r0, r11, 0x3c
    addi r11, r11, 0x20
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r11
    addi r11, r11, 0x20
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r9
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r8
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r7
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r6
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r5
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r4
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r0
    bdnz L_80147E44
    lis r3, lbl_802708A8@ha
    stw r10, lbl_803654FC(r0)
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x62
    bl fn_8003EFA4
    b L_80147F80
    L_80147F24:
    lbz r0, lbl_80365500(r0)
    extsb. r0, r0
    bne L_80147F40
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80147F4C
    b L_80147F68
    L_80147F40:
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80147F68
    L_80147F4C:
    lwz r4, lbl_803654FC(r0)
    lwz r6, 0x0(r3)
    addi r0, r4, 0x1
    lwz r5, lbl_803654F8(r0)
    stw r0, lbl_803654FC(r0)
    slwi r0, r4, 2
    stwx r6, r5, r0
    L_80147F68:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_80147F7C
    li r3, 0x0
    b L_80147F80
    L_80147F7C:
    add r3, r3, r0
    L_80147F80:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_80147F94
    li r0, 0x0
    b L_80147F98
    L_80147F94:
    add r0, r3, r0
    L_80147F98:
    cmplwi r0, 0x0
    bne L_80147F24
    lbz r0, lbl_80365500(r0)
    lbz r5, lbl_80365502(r0)
    extsb. r0, r0
    bne L_80147FB4
    lbz r5, lbl_80365501(r0)
    L_80147FB4:
    lwz r4, lbl_803654FC(r0)
    lis r3, 0x2aab
    stb r5, lbl_80365505(r0)
    subi r3, r3, 0x5555
    addi r0, r4, 0x17
    mr r4, r31
    mulhw r0, r3, r0
    la r3, lbl_8036553C
    li r5, 0x0
    srawi r0, r0, 2
    srwi r6, r0, 31
    add r0, r0, r6
    stb r0, lbl_80365506(r0)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80148004(...) {
    nofralloc
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xd9
    blr
}

asm void fn_80148014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r3, lbl_803654F8(r0)
    stb r0, lbl_80365500(r0)
    bl fn_800C21AC
    li r0, 0x0
    li r3, 0x1800
    stw r0, lbl_803654F8(r0)
    bl fn_800C21EC
    li r0, 0x60
    stw r3, lbl_803654F8(r0)
    li r11, 0x0
    mtctr r0
    L_80148058:
    lwz r3, lbl_803654F8(r0)
    li r10, 0x0
    addi r9, r11, 0x4
    addi r8, r11, 0x8
    stwx r10, r3, r11
    addi r7, r11, 0xc
    addi r6, r11, 0x10
    addi r5, r11, 0x14
    lwz r3, lbl_803654F8(r0)
    addi r4, r11, 0x18
    addi r0, r11, 0x1c
    stwx r10, r3, r9
    addi r9, r11, 0x24
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r8
    addi r8, r11, 0x28
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r7
    addi r7, r11, 0x2c
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r6
    addi r6, r11, 0x30
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r5
    addi r5, r11, 0x34
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r4
    addi r4, r11, 0x38
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r0
    addi r0, r11, 0x3c
    addi r11, r11, 0x20
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r11
    addi r11, r11, 0x20
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r9
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r8
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r7
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r6
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r5
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r4
    lwz r3, lbl_803654F8(r0)
    stwx r10, r3, r0
    bdnz L_80148058
    lis r3, lbl_802708A8@ha
    stw r10, lbl_803654FC(r0)
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x62
    bl fn_8003EFA4
    b L_80148194
    L_80148138:
    lbz r0, lbl_80365500(r0)
    extsb. r0, r0
    bne L_80148154
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80148160
    b L_8014817C
    L_80148154:
    lbz r0, 0x5(r3)
    rlwinm. r0, r0, 0, 29, 29
    bne L_8014817C
    L_80148160:
    lwz r4, lbl_803654FC(r0)
    lwz r6, 0x0(r3)
    addi r0, r4, 0x1
    lwz r5, lbl_803654F8(r0)
    stw r0, lbl_803654FC(r0)
    slwi r0, r4, 2
    stwx r6, r5, r0
    L_8014817C:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_80148190
    li r3, 0x0
    b L_80148194
    L_80148190:
    add r3, r3, r0
    L_80148194:
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L_801481A8
    li r0, 0x0
    b L_801481AC
    L_801481A8:
    add r0, r3, r0
    L_801481AC:
    cmplwi r0, 0x0
    bne L_80148138
    lbz r0, lbl_80365500(r0)
    lbz r5, lbl_80365502(r0)
    extsb. r0, r0
    bne L_801481C8
    lbz r5, lbl_80365501(r0)
    L_801481C8:
    lwz r4, lbl_803654FC(r0)
    lis r3, 0x2aab
    stb r5, lbl_80365505(r0)
    subi r3, r3, 0x5555
    addi r0, r4, 0x17
    mr r4, r31
    mulhw r0, r3, r0
    la r3, lbl_8036553C
    li r5, 0x0
    srawi r0, r0, 2
    srwi r6, r0, 31
    add r0, r0, r6
    stb r0, lbl_80365506(r0)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
