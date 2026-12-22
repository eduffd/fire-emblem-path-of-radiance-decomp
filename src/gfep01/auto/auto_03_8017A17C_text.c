extern void fn_8017A17C(...);
extern void fn_8017A2A4(...);
extern void fn_8017A3E0(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000E20C(...);
extern void fn_800102C4(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_800A8D2C(...);
extern void fn_800C4450(...);
extern void fn_8015CDD8(...);
extern unsigned char lbl_802819F0;
extern unsigned char lbl_8032A0AC;
extern unsigned char lbl_80378F1C;
extern unsigned char lbl_80378F30;

asm void fn_8017A17C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r30
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lfs f1, lbl_80378F30(r0)
    bl fn_80009D34
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lwz r0, 0x40(r29)
    cmplwi r0, 0x0
    bne L_8017A204
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    addi r31, r3, 0x62d
    b L_8017A230
    L_8017A204:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L_8017A21C
    lwz r3, 0x188(r3)
    bl fn_800A8D2C
    b L_8017A22C
    L_8017A21C:
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    addi r3, r3, 0x5c1
    bl fn_8000E20C
    L_8017A22C:
    mr r31, r3
    L_8017A230:
    lha r5, 0x12(r29)
    mr r3, r31
    lha r0, 0x16(r29)
    li r4, -0x1
    lfs f1, lbl_80378F1C(r0)
    subf r0, r5, r0
    extsh r30, r0
    bl fn_80010CA0
    subf r0, r3, r30
    lfs f1, lbl_80378F1C(r0)
    srawi r0, r0, 1
    li r3, -0x1
    extsh r30, r0
    bl fn_800103E4
    subfic r0, r3, 0x16
    mr r3, r30
    srawi r0, r0, 1
    mr r6, r31
    extsh r4, r0
    li r5, 0x1
    crclr 6
    bl fn_800102C4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017A2A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lfs f1, lbl_80378F30(r0)
    bl fn_80009D34
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lha r4, 0xa(r29)
    lis r3, lbl_802819F0@ha
    lha r0, 0xe(r29)
    addi r3, r3, lbl_802819F0@l
    lha r31, 0x3e(r29)
    addi r3, r3, 0x64c
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    extsh r30, r0
    bl fn_8000E20C
    lfs f1, lbl_80378F1C(r0)
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_802819F0@ha
    extsh r29, r3
    addi r3, r4, lbl_802819F0@l
    addi r3, r3, 0x64c
    bl fn_8000E20C
    subf r4, r29, r30
    mr r6, r3
    subi r0, r4, 0x4
    li r5, 0xf
    mr r4, r31
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    lis r3, lbl_8032A0AC@ha
    addi r3, r3, lbl_8032A0AC@l
    bl fn_800C4450
    lis r5, lbl_802819F0@ha
    addi r0, r30, 0x4
    addi r6, r5, lbl_802819F0@l
    mr r7, r3
    mr r4, r31
    extsh r3, r0
    li r5, 0x1
    addi r6, r6, 0x661
    li r8, 0xc8
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    addi r3, r3, 0x672
    bl fn_8000E20C
    addi r0, r30, 0xa0
    mr r6, r3
    mr r4, r31
    li r5, 0xf
    extsh r3, r0
    crclr 6
    bl fn_800102C4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017A3E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015CDD8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
