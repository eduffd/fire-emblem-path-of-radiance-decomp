extern void fn_800A17E4(...);
extern void fn_800A1954(...);
extern void fn_800A1964(...);
extern void fn_800A1990(...);
extern void fn_800A19A0(...);
extern void fn_800A19CC(...);
extern void fn_800A19DC(...);
extern void fn_800A1A08(...);
extern void fn_800A1A18(...);
extern void fn_800A1A44(...);
extern void fn_800A1A54(...);
extern void fn_800A1A80(...);
extern void fn_800A1A90(...);
extern void fn_800A1ABC(...);
extern void fn_800A1ACC(...);
extern void fn_800A1AF8(...);
extern void fn_800A1B08(...);
extern void fn_800A1B34(...);
extern void fn_800A1B44(...);
extern void fn_800A1B70(...);
extern void fn_800A1B80(...);
extern void fn_800A1BA4(...);
extern void fn_800A1BB4(...);
extern void fn_800A1BE4(...);
extern void fn_800A1BF4(...);
extern void fn_800A1C20(...);
extern void fn_800A1C30(...);
extern void fn_800A1C5C(...);
extern void fn_800A1C6C(...);
extern void fn_800A1C98(...);
extern void fn_800A1CA8(...);
extern void fn_800A1CD4(...);
extern void fn_800A1CE4(...);
extern void fn_800A1D10(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_8000CBC8(...);
extern void fn_80024294(...);
extern void fn_800242E0(...);
extern void fn_80024464(...);
extern void fn_800AAAAC(...);
extern void fn_800EBDC4(...);
extern void fn_800EC5C4(...);
extern void fn_800EC7A4(...);
extern void fn_80106044(...);
extern void fn_80106434(...);
extern void fn_8014B2C8(...);
extern void fn_801E56EC(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_802942E8;
extern unsigned char lbl_80294300;
extern unsigned char lbl_80294320;
extern unsigned char lbl_80294338;
extern unsigned char lbl_8029436C;
extern unsigned char lbl_802943A0;
extern unsigned char lbl_802943D4;
extern unsigned char lbl_80375818;
extern unsigned char lbl_80375844;
extern unsigned char lbl_8037599C;
extern unsigned char lbl_803759C0;
extern unsigned char lbl_80375A04;
extern unsigned char lbl_803765A0;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;

asm void fn_800A17E4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r31, r5
    mr r25, r3
    mr r26, r4
    lbz r27, 0x3a(r5)
    bl fn_800AAAAC
    li r28, 0x0
    mr r30, r3
    mr r29, r28
    L_800A1814:
    addi r3, r30, 0x1bc
    clrlwi r4, r29, 24
    bl fn_80106434
    cmplwi r3, 0x0
    beq L_800A1838
    cmpw r28, r27
    bne L_800A1834
    b L_800A1848
    L_800A1834:
    addi r28, r28, 0x1
    L_800A1838:
    addi r29, r29, 0x1
    cmpwi r29, 0x62
    blt L_800A1814
    li r3, 0x0
    L_800A1848:
    cmplwi r3, 0x0
    beq L_800A187C
    lbz r28, 0x18(r3)
    bl fn_80106044
    lis r4, lbl_80276938@ha
    mr r6, r3
    addi r4, r4, lbl_80276938@l
    mr r5, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x2e0
    crclr 6
    bl fn_8023AAE4
    b L_800A1894
    L_800A187C:
    lis r4, lbl_80276938@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80276938@l
    addi r4, r4, 0x2e8
    crclr 6
    bl fn_8023AAE4
    L_800A1894:
    mr r3, r25
    mr r4, r26
    mr r5, r31
    bl fn_800242E0
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x38
    stw r3, 0x28(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x8
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800A191C
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A191C:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_800A193C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A193C:
    bl fn_800079C4
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800A1954(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x2ee
    blr
}

asm void fn_800A1964(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_800EC5C4
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1990(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x306
    blr
}

asm void fn_800A19A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802943D4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802943D4@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A19CC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x311
    blr
}

asm void fn_800A19DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802943A0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802943A0@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1A08(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x320
    blr
}

asm void fn_800A1A18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029436C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029436C@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1A44(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x32d
    blr
}

asm void fn_800A1A54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80294338@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80294338@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1A80(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x33e
    blr
}

asm void fn_800A1A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80294320@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80294320@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1ABC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x353
    blr
}

asm void fn_800A1ACC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E56EC
    bl fn_800EBDC4
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1AF8(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x364
    blr
}

asm void fn_800A1B08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80294300@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80294300@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1B34(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x36d
    blr
}

asm void fn_800A1B44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802942E8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802942E8@l
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1B70(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x37e
    blr
}

asm void fn_800A1B80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800EC7A4
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1BA4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x383
    blr
}

asm void fn_800A1BB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_80024294
    lwz r3, 0x18(r3)
    bl fn_8014B2C8
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1BE4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x389
    blr
}

asm void fn_800A1BF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80375A04
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1C20(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x393
    blr
}

asm void fn_800A1C30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80375818
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1C5C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x39f
    blr
}

asm void fn_800A1C6C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80375844
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1C98(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x3a7
    blr
}

asm void fn_800A1CA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_8037599C
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1CD4(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x3ae
    blr
}

asm void fn_800A1CE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803759C0
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1D10(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x3b7
    blr
}
