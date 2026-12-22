extern void fn_8009E050(...);
extern void fn_8009E1B8(...);
extern void fn_8009E1C8(...);
extern void fn_8009E1F4(...);
extern void fn_8009E204(...);
extern void fn_8009E230(...);
extern void fn_8009E240(...);
extern void fn_8009E26C(...);
extern void fn_8009E27C(...);
extern void fn_8009E2A8(...);
extern void fn_8009E2B8(...);
extern void fn_8009E2E4(...);
extern void fn_8009E2F4(...);
extern void fn_8009E320(...);
extern void fn_8009E330(...);
extern void fn_8009E35C(...);
extern void fn_8009E36C(...);
extern void fn_8009E398(...);
extern void fn_8009E3A8(...);
extern void fn_8009E3D4(...);
extern void fn_8009E3E4(...);
extern void fn_8009E408(...);
extern void fn_8009E418(...);
extern void fn_8009E448(...);
extern void fn_8009E458(...);
extern void fn_8009E484(...);
extern void fn_8009E494(...);
extern void fn_8009E4C0(...);
extern void fn_8009E4D0(...);
extern void fn_8009E4FC(...);
extern void fn_8009E50C(...);
extern void fn_8009E538(...);
extern void fn_8009E548(...);
extern void fn_8009E574(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000CA70(...);
extern void fn_800235C0(...);
extern void fn_8002360C(...);
extern void fn_80023790(...);
extern void fn_800A8AD4(...);
extern void fn_800E8F24(...);
extern void fn_800E9724(...);
extern void fn_800E9904(...);
extern void fn_801035D4(...);
extern void fn_80147938(...);
extern void fn_801DF000(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_80284D8C;
extern unsigned char lbl_80284DA4;
extern unsigned char lbl_80284DC4;
extern unsigned char lbl_80284DDC;
extern unsigned char lbl_80284E10;
extern unsigned char lbl_80284E44;
extern unsigned char lbl_80284E78;
extern unsigned char lbl_80364F50;
extern unsigned char lbl_80364F7C;
extern unsigned char lbl_803650D4;
extern unsigned char lbl_803650F8;
extern unsigned char lbl_8036513C;
extern unsigned char lbl_80365CE0;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;

asm void fn_8009E050(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r31, r5
    mr r25, r3
    mr r26, r4
    lbz r27, 0x3a(r5)
    bl fn_800A8AD4
    li r28, 0x0
    mr r30, r3
    mr r29, r28
    L_8009E080:
    addi r3, r30, 0x1bc
    clrlwi r4, r29, 24
    bl fn_801035D4
    cmplwi r3, 0x0
    beq L_8009E0A4
    cmpw r28, r27
    bne L_8009E0A0
    b L_8009E0B4
    L_8009E0A0:
    addi r28, r28, 0x1
    L_8009E0A4:
    addi r29, r29, 0x1
    cmpwi r29, 0x61
    blt L_8009E080
    li r3, 0x0
    L_8009E0B4:
    cmplwi r3, 0x0
    beq L_8009E0E0
    lis r4, lbl_80267650@ha
    lbz r5, 0x18(r3)
    addi r4, r4, lbl_80267650@l
    lwz r6, 0x4(r3)
    addi r3, r1, 0x8
    addi r4, r4, 0x26b
    crclr 6
    bl fn_8022C550
    b L_8009E0F8
    L_8009E0E0:
    lis r4, lbl_80267650@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80267650@l
    addi r4, r4, 0x8
    crclr 6
    bl fn_8022C550
    L_8009E0F8:
    mr r3, r25
    mr r4, r26
    mr r5, r31
    bl fn_8002360C
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x38
    stw r3, 0x28(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_8009E180
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8009E180:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_8009E1A0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_8009E1A0:
    bl fn_80007884
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8009E1B8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x273
    blr
}

asm void fn_8009E1C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_800E9724
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E1F4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x28b
    blr
}

asm void fn_8009E204(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284E78@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284E78@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E230(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x296
    blr
}

asm void fn_8009E240(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284E44@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284E44@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E26C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x2a5
    blr
}

asm void fn_8009E27C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284E10@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284E10@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E2A8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x2b2
    blr
}

asm void fn_8009E2B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284DDC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284DDC@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E2E4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x2c3
    blr
}

asm void fn_8009E2F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284DC4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284DC4@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E320(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x2d8
    blr
}

asm void fn_8009E330(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DF000
    bl fn_800E8F24
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E35C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x2e9
    blr
}

asm void fn_8009E36C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284DA4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284DA4@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E398(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x2fe
    blr
}

asm void fn_8009E3A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80284D8C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80284D8C@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E3D4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x30f
    blr
}

asm void fn_8009E3E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800E9904
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E408(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x314
    blr
}

asm void fn_8009E418(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_80147938
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E448(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x31d
    blr
}

asm void fn_8009E458(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_8036513C
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E484(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x32a
    blr
}

asm void fn_8009E494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364F50
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E4C0(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x339
    blr
}

asm void fn_8009E4D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364F7C
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E4FC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x342
    blr
}

asm void fn_8009E50C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803650D4
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E538(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x349
    blr
}

asm void fn_8009E548(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803650F8
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009E574(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x352
    blr
}
