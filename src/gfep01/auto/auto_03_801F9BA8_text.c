extern void fn_801F9BA8(...);
extern void fn_801F9C5C(...);
extern void fn_801F9C68(...);
extern void fn_801F9D58(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8005C660(...);
extern void fn_80245160(...);
extern void fn_8026E48C(...);
extern void fn_8026E600(...);
extern unsigned char lbl_8028A740;
extern unsigned char lbl_8028A750;
extern unsigned char lbl_803766A4;

asm void fn_801F9BA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x3c(r3)
    cmplwi r0, 0x0
    bne L_801F9BE0
    bl fn_8000C2B0
    li r3, 0x0
    li r0, 0x64
    sth r3, 0x48(r31)
    stb r0, 0x4a(r31)
    b L_801F9C48
    L_801F9BE0:
    li r0, 0x2
    lis r3, fn_801F9C5C@ha
    stb r0, 0x4c(r31)
    addi r9, r3, fn_801F9C5C@l
    addi r8, r31, 0x4b
    li r5, 0x1
    stw r31, lbl_803766A4(r0)
    lwz r3, 0x38(r31)
    lwz r6, 0x30(r31)
    lwz r7, 0x34(r31)
    mr r4, r3
    bl fn_8026E600
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4a
    bl fn_8026E48C
    lha r4, 0x48(r31)
    addi r0, r4, 0x1
    sth r0, 0x48(r31)
    lha r0, 0x48(r31)
    cmpwi r0, 0xf0
    ble L_801F9C48
    cmpwi r3, 0x0
    bne L_801F9C48
    mr r3, r31
    li r4, 0x1
    bl fn_8000C198
    L_801F9C48:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9C5C(...) {
    nofralloc
    lwz r3, lbl_803766A4(r0)
    stw r4, 0x3c(r3)
    blr
}

asm void fn_801F9C68(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, 0x1
    stw r31, 0x3c(r1)
    mr r31, r3
    lis r3, lbl_8028A740@ha
    stw r30, 0x38(r1)
    addi r30, r3, lbl_8028A740@l
    stw r29, 0x34(r1)
    li r29, 0x0
    stw r28, 0x30(r1)
    addi r28, r1, 0x18
    stb r0, 0x4c(r31)
    L_801F9CA0:
    lwz r5, 0x0(r30)
    lwz r4, 0x4(r30)
    lwz r3, 0x8(r30)
    lwz r0, 0xc(r30)
    stw r5, 0x18(r1)
    stw r4, 0x1c(r1)
    stw r3, 0x20(r1)
    stw r0, 0x24(r1)
    lwz r3, 0x0(r28)
    bl fn_80245160
    subis r0, r3, 0x4
    cmplwi r0, 0x0
    bne L_801F9D28
    lis r3, lbl_8028A740@ha
    slwi r6, r29, 2
    addi r7, r3, lbl_8028A740@l
    addi r5, r1, 0x8
    lwz r10, 0x0(r7)
    li r4, 0x2
    lwz r9, 0x4(r7)
    li r0, 0x0
    lwz r8, 0x8(r7)
    mr r3, r31
    lwz r7, 0xc(r7)
    stw r10, 0x8(r1)
    stw r9, 0xc(r1)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    lwzx r5, r5, r6
    stw r5, 0x38(r31)
    stw r4, 0x3c(r31)
    sth r0, 0x48(r31)
    bl fn_8000C2B0
    b L_801F9D38
    L_801F9D28:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L_801F9CA0
    L_801F9D38:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801F9D58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028A750@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    stb r0, 0x4c(r3)
    addi r3, r4, lbl_8028A750@l
    addi r3, r3, 0x1d9
    bl fn_8005C660
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
