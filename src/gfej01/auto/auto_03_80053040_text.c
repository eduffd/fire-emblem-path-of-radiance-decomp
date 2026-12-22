extern void fn_80053040(...);
extern void fn_80053054(...);
extern void fn_80053158(...);
extern void fn_800531C4(...);
extern void fn_80053224(...);
extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B5C(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000A358(...);
extern void fn_8000C158(...);
extern void fn_8000CAC0(...);
extern void fn_8005251C(...);
extern void fn_800529A0(...);
extern void fn_800535D0(...);
extern void fn_80053BA4(...);
extern void fn_80055034(...);
extern void fn_800583F8(...);
extern void fn_80059224(...);
extern void fn_8005BACC(...);
extern void fn_8005D904(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005F320(...);
extern void fn_8005FC9C(...);
extern void fn_80060960(...);
extern void fn_8006BD58(...);
extern void fn_800A84D8(...);
extern void fn_800C24C8(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80264A5C;
extern unsigned char lbl_802804C0;
extern unsigned char lbl_802804E8;
extern unsigned char lbl_80365C9C;
extern unsigned char lbl_80366A7C;
extern unsigned char lbl_80366A84;
extern unsigned char lbl_80366A88;
extern unsigned char lbl_80366ABC;
extern unsigned char lbl_80366AC0;

asm void fn_80053040(...) {
    nofralloc
    lwz r3, 0x30(r3)
    lwz r0, 0x8(r3)
    oris r0, r0, 0x8000
    stw r0, 0x8(r3)
    blr
}

asm void fn_80053054(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lwz r4, 0x30(r3)
    lwz r12, 0x44(r4)
    cmplwi r12, 0x0
    beq L_80053080
    mtctr r12
    bctrl
    L_80053080:
    lwz r3, 0x30(r31)
    lwz r3, 0x48(r3)
    bl fn_80055034
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 1, 1
    beq L_800530A8
    lwz r0, lbl_80365C9C(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80365C9C(r0)
    L_800530A8:
    lwz r3, 0x30(r31)
    lwz r3, 0x2c(r3)
    lbz r0, 0x5(r3)
    cmplwi r0, 0x0
    beq L_800530D4
    lis r3, lbl_802804C0@ha
    li r4, 0x4
    addi r3, r3, lbl_802804C0@l
    bl fn_8000CAC0
    li r0, 0x708
    stw r0, 0x60(r3)
    L_800530D4:
    lwz r31, 0x30(r31)
    lwz r0, 0x8(r31)
    andis. r0, r0, 0x8800
    beq L_8005312C
    lwz r3, 0x5c(r31)
    cmplwi r3, 0x0
    beq L_80053120
    bl fn_80060960
    lwz r4, 0x2c(r31)
    lis r3, lbl_80264A5C@ha
    addi r5, r3, lbl_80264A5C@l
    addi r3, r1, 0x8
    lwz r6, 0x0(r4)
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl fn_8005BACC
    L_80053120:
    mr r3, r31
    bl fn_800C24C8
    b L_80053144
    L_8005312C:
    lis r3, fn_80053158@ha
    mr r4, r31
    addi r3, r3, fn_80053158@l
    li r5, 0x1
    li r6, 0x2
    bl fn_800583F8
    L_80053144:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80053158(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lwz r3, 0x5c(r3)
    cmplwi r3, 0x0
    beq L_800531A8
    bl fn_80060960
    lwz r4, 0x2c(r31)
    lis r3, lbl_80264A5C@ha
    addi r5, r3, lbl_80264A5C@l
    addi r3, r1, 0x8
    lwz r6, 0x0(r4)
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl fn_8005BACC
    L_800531A8:
    mr r3, r31
    bl fn_800C24C8
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800531C4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, fn_800529A0@ha
    stw r0, 0x24(r1)
    li r0, 0x0
    addi r4, r4, fn_800529A0@l
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r3
    lis r3, lbl_802804E8@ha
    stw r31, 0x8(r1)
    addi r3, r3, lbl_802804E8@l
    stw r0, 0xc(r1)
    bl fn_8000A358
    lwz r0, 0xc(r1)
    cmplwi r0, 0x0
    bne L_80053210
    mr r3, r31
    bl fn_8000C158
    L_80053210:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80053224(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    stw r29, 0x44(r1)
    lwz r3, 0x30(r3)
    lwz r4, 0x8(r3)
    lwz r31, 0x5c(r3)
    rlwinm. r0, r4, 0, 26, 27
    bne L_8005325C
    li r0, 0x1
    b L_8005328C
    L_8005325C:
    rlwinm. r0, r4, 0, 27, 27
    beq L_8005326C
    li r0, 0x0
    b L_8005328C
    L_8005326C:
    rlwinm. r0, r4, 0, 26, 26
    beq L_80053288
    bl fn_800A84D8
    clrlwi. r0, r3, 24
    bne L_80053288
    li r0, 0x0
    b L_8005328C
    L_80053288:
    li r0, 0x1
    L_8005328C:
    clrlwi. r0, r0, 24
    beq L_800535B4
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    extrwi. r4, r0, 1, 3
    beq L_80053380
    lwz r5, 0x18(r30)
    cmplwi r5, 0x0
    beq L_80053380
    oris r0, r0, 0x1000
    stw r0, 0x8(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lwz r0, 0x30(r4)
    stw r0, 0x30(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lwz r0, 0x34(r4)
    stw r0, 0x34(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f1, 0xc(r4)
    lfs f0, 0x10(r4)
    stfs f1, 0xc(r1)
    lfs f1, 0x14(r4)
    lwz r0, 0xc(r1)
    stfs f0, 0x10(r1)
    stw r0, 0x18(r1)
    lwz r0, 0x10(r1)
    lfs f0, 0x18(r1)
    stfs f1, 0x14(r1)
    stw r0, 0x1c(r1)
    lwz r0, 0x14(r1)
    stfs f0, 0xc(r3)
    lfs f0, 0x1c(r1)
    lwz r3, 0x30(r30)
    stw r0, 0x20(r1)
    stfs f0, 0x10(r3)
    lfs f0, 0x20(r1)
    lwz r3, 0x30(r30)
    stfs f0, 0x14(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x18(r4)
    stfs f0, 0x18(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x20(r4)
    stfs f0, 0x20(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x24(r4)
    stfs f0, 0x24(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lfs f0, 0x28(r4)
    stfs f0, 0x28(r3)
    lwz r4, 0x30(r5)
    lwz r3, 0x30(r30)
    lbz r0, 0x3(r4)
    stb r0, 0x3(r3)
    L_80053380:
    lwz r4, 0x30(r30)
    li r29, 0xff
    lbz r3, 0x3(r4)
    extsb. r3, r3
    ble L_800533F0
    subi r3, r3, 0x1
    lis r0, 0x4330
    stb r3, 0x3(r4)
    lfd f4, lbl_80366A88(r0)
    lwz r3, 0x30(r30)
    stw r0, 0x28(r1)
    lbz r0, 0x3(r3)
    lfs f1, lbl_80366A7C(r0)
    extsb r0, r0
    lfs f2, lbl_80366ABC(r0)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80366AC0(r0)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80059224
    fctiwz f0, f1
    stfd f0, 0x30(r1)
    lwz r29, 0x34(r1)
    cmpwi r29, 0x0
    bne L_800533F0
    mr r3, r30
    bl fn_8000C158
    L_800533F0:
    lwz r4, 0x30(r30)
    mr r3, r31
    lwz r0, 0x38(r4)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005EAA0
    lbz r0, 0xb(r1)
    lis r3, 0x8081
    subi r4, r3, 0x7f7f
    mr r3, r31
    mullw r0, r0, r29
    mulhw r4, r4, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    clrlwi r4, r0, 24
    bl fn_8005EA70
    mr r3, r31
    bl fn_8005D904
    lwz r3, 0x30(r30)
    lwz r4, 0x8(r3)
    rlwinm. r0, r4, 0, 4, 4
    beq L_80053484
    lwz r12, 0x3c(r3)
    cmplwi r12, 0x0
    beq L_80053470
    mr r3, r30
    mtctr r12
    bctrl
    L_80053470:
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    rlwinm r0, r0, 0, 5, 3
    stw r0, 0x8(r3)
    b L_80053494
    L_80053484:
    rlwinm. r0, r4, 0, 20, 20
    bne L_80053494
    mr r3, r31
    bl fn_8005F320
    L_80053494:
    lwz r3, 0x30(r30)
    lwz r12, 0x40(r3)
    cmplwi r12, 0x0
    beq L_800534BC
    mr r3, r30
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    beq L_800534C4
    L_800534BC:
    mr r3, r30
    bl fn_8005251C
    L_800534C4:
    mr r3, r31
    bl fn_8005FC9C
    lwz r3, 0x30(r30)
    lwz r0, 0x8(r3)
    rlwinm. r0, r0, 0, 28, 28
    bne L_800534F8
    lwz r3, 0x2c(r3)
    lbz r0, 0x4(r3)
    clrlwi. r0, r0, 30
    bne L_800534F8
    mr r3, r31
    bl fn_8006BD58
    b L_80053570
    L_800534F8:
    bl fn_8000A228
    lwz r3, 0x30(r30)
    lis r0, 0x4330
    lfs f1, lbl_80366A7C(r0)
    lfs f0, 0x1c(r3)
    stw r0, 0x28(r1)
    fmr f2, f1
    fctiwz f0, f0
    lfd f3, lbl_80366A88(r0)
    lfs f4, lbl_80366A84(r0)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f3, f0, f3
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_800535D0@ha
    mr r4, r31
    addi r3, r3, fn_800535D0@l
    bl fn_80007340
    bl fn_80007884
    L_80053570:
    mr r3, r30
    bl fn_80053BA4
    lwz r4, 0x30(r30)
    lwz r0, 0x8(r4)
    rlwinm. r0, r0, 0, 29, 29
    bne L_800535B4
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_800535B4
    lbz r3, 0x4(r4)
    extsb. r0, r3
    blt L_800535AC
    subi r0, r3, 0x1
    stb r0, 0x4(r4)
    b L_800535B4
    L_800535AC:
    mr r3, r30
    bl fn_8000C158
    L_800535B4:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
