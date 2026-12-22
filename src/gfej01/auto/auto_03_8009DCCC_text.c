extern void fn_8009DCCC(...);
extern void fn_8009DCDC(...);
extern void fn_8009DCEC(...);
extern void fn_8009DD18(...);
extern void fn_8009DD40(...);
extern void fn_8009DDF0(...);
extern void fn_8009DF1C(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8001C590(...);
extern void fn_8001DA14(...);
extern void fn_8002360C(...);
extern void fn_80023790(...);
extern void fn_80091040(...);
extern void fn_800A8AD4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365188;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;

asm void fn_8009DCCC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x219
    blr
}

asm void fn_8009DCDC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x21e
    blr
}

asm void fn_8009DCEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365188
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009DD18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r3, 0x3a(r4)
    li r4, 0x0
    bl fn_8001DA14
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009DD40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r5
    bl fn_800A8AD4
    lbz r30, 0x3a(r30)
    mr r31, r3
    mr r4, r30
    bl fn_80091040
    lwz r4, lbl_80364C40(r0)
    clrlwi r5, r3, 24
    li r6, 0x1
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 21, 21
    beq L_8009DD88
    li r6, 0x8
    L_8009DD88:
    lis r3, 0x100
    lwz r4, 0x10(r4)
    addi r0, r3, 0x1
    and. r0, r4, r0
    beq L_8009DDA0
    subf r5, r6, r5
    L_8009DDA0:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_8009DDB4
    add r5, r5, r6
    L_8009DDB4:
    cmpwi r5, 0x0
    bge L_8009DDC0
    li r5, 0x0
    L_8009DDC0:
    cmpwi r5, 0xfb
    ble L_8009DDCC
    li r5, 0xfb
    L_8009DDCC:
    add r3, r31, r30
    stb r5, 0x20c(r3)
    li r3, 0x0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009DDF0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_800A8AD4
    lbz r4, 0x3a(r30)
    bl fn_80091040
    clrlwi r31, r3, 24
    mr r3, r31
    bl fn_8001C590
    lis r4, lbl_80267650@ha
    mr r6, r3
    addi r4, r4, lbl_80267650@l
    mr r5, r31
    addi r3, r1, 0x8
    addi r4, r4, 0x248
    crclr 6
    bl fn_8022C550
    mr r3, r28
    mr r4, r29
    mr r5, r30
    bl fn_8002360C
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    addi r4, r4, 0x40
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L_8009DED8
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8009DED8:
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L_8009DEF8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8009DEF8:
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8009DF1C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x264
    blr
}
