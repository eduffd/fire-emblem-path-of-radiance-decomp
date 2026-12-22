extern void fn_800A540C(...);
extern void fn_800A542C(...);
extern void fn_800A5434(...);
extern void fn_800A5468(...);
extern void fn_800A5508(...);
extern void fn_800A5518(...);
extern void fn_800A5520(...);
extern void fn_800A5530(...);
extern void fn_800A5538(...);
extern void fn_800A5548(...);
extern void fn_800A5550(...);
extern void fn_800A5560(...);
extern void fn_800A5568(...);
extern void fn_800A5584(...);
extern void fn_8000CBC8(...);
extern void fn_80024294(...);
extern void fn_8005B780(...);
extern void fn_800A5DAC(...);
extern void fn_80147AD4(...);
extern void fn_80149240(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8028E4B4;
extern unsigned char lbl_80293FE8;
extern unsigned char lbl_8029447C;
extern unsigned char lbl_802944C8;
extern unsigned char lbl_8031C950;
extern unsigned char lbl_803757E8;
extern unsigned char lbl_80377D80;

asm void fn_800A540C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8005B780
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A542C(...) {
    nofralloc
    lfs f1, lbl_80377D80(r0)
    blr
}

asm void fn_800A5434(...) {
    nofralloc
    lbz r4, 0x3a(r4)
    lwz r0, lbl_803757E8(r0)
    cmpw r4, r0
    ble L_800A5454
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x101
    blr
    L_800A5454:
    lis r3, lbl_8031C950@ha
    slwi r0, r4, 2
    addi r3, r3, lbl_8031C950@l
    lwzx r3, r3, r0
    blr
}

asm void fn_800A5468(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    lbz r31, 0x3a(r5)
    lwz r0, lbl_803757E8(r0)
    cmpw r31, r0
    blt L_800A5490
    li r3, 0x10
    b L_800A54F4
    L_800A5490:
    mr r3, r4
    bl fn_80024294
    lis r4, lbl_80293FE8@ha
    addi r0, r4, lbl_80293FE8@l
    lwz r4, 0x18(r3)
    mr r3, r0
    bl fn_8000CBC8
    lis r4, lbl_8031C950@ha
    lis r5, lbl_80276938@ha
    slwi r0, r31, 2
    addi r3, r1, 0x8
    addi r4, r4, lbl_8031C950@l
    addi r6, r5, lbl_80276938@l
    lwzx r5, r4, r0
    addi r4, r6, 0x83d
    crclr 6
    bl fn_8023AAE4
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x1
    bl fn_800A5DAC
    bl fn_80147AD4
    li r3, 0xfa
    bl fn_80149240
    li r3, 0x6
    L_800A54F4:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A5508(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x846
    blr
}

asm void fn_800A5518(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A5520(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x859
    blr
}

asm void fn_800A5530(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A5538(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x8
    blr
}

asm void fn_800A5548(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A5550(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x86c
    blr
}

asm void fn_800A5560(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800A5568(...) {
    nofralloc
    lis r5, lbl_8028E4B4@ha
    lis r4, lbl_802944C8@ha
    addi r0, r5, lbl_8028E4B4@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_802944C8@l
    stw r0, 0x0(r3)
    blr
}

asm void fn_800A5584(...) {
    nofralloc
    lis r5, lbl_8028E4B4@ha
    lis r4, lbl_8029447C@ha
    addi r0, r5, lbl_8028E4B4@l
    stw r0, 0x0(r3)
    addi r0, r4, lbl_8029447C@l
    stw r0, 0x0(r3)
    blr
}
