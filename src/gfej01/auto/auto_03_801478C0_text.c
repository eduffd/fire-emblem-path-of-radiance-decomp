extern void fn_801478C0(...);
extern void fn_801478E8(...);
extern void fn_80147910(...);
extern void fn_80147938(...);
extern void fn_8014798C(...);
extern void fn_801479DC(...);
extern void fn_80147A68(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C030(...);
extern void fn_8000CA70(...);
extern void fn_8000F9AC(...);
extern void fn_80023790(...);
extern void fn_800A851C(...);
extern void fn_800C21AC(...);
extern void fn_80106974(...);
extern void fn_80106A14(...);
extern void fn_80106AD4(...);
extern void fn_80107570(...);
extern void fn_801075D4(...);
extern void fn_801443F8(...);
extern void fn_80144408(...);
extern void fn_80144A90(...);
extern unsigned char lbl_802708A8;
extern unsigned char lbl_8028D168;
extern unsigned char lbl_8028D2CC;
extern unsigned char lbl_8028D33C;
extern unsigned char lbl_8028D350;
extern unsigned char lbl_8028D364;
extern unsigned char lbl_8028D418;
extern unsigned char lbl_80365100;
extern unsigned char lbl_80365101;
extern unsigned char lbl_80365105;
extern unsigned char lbl_803654F8;
extern unsigned char lbl_80365501;
extern unsigned char lbl_80365502;
extern unsigned char lbl_80365503;
extern unsigned char lbl_80365504;
extern unsigned char lbl_80365558;
extern unsigned char lbl_80368240;
extern unsigned char lbl_80368244;
extern unsigned char lbl_80368248;
extern unsigned char lbl_8036824C;

asm void fn_801478C0(...) {
    nofralloc
    lis r4, lbl_8028D364@ha
    lis r5, lbl_8028D2CC@ha
    addi r0, r4, lbl_8028D364@l
    lis r4, lbl_8028D168@ha
    stw r0, 0x18(r3)
    addi r5, r5, lbl_8028D2CC@l
    addi r0, r4, lbl_8028D168@l
    stw r5, 0x8(r3)
    stw r0, 0x18(r3)
    blr
}

asm void fn_801478E8(...) {
    nofralloc
    lis r4, lbl_8028D364@ha
    lis r5, lbl_8028D2CC@ha
    addi r0, r4, lbl_8028D364@l
    lis r4, lbl_8028D33C@ha
    stw r0, 0x18(r3)
    addi r5, r5, lbl_8028D2CC@l
    addi r0, r4, lbl_8028D33C@l
    stw r5, 0x8(r3)
    stw r0, 0x18(r3)
    blr
}

asm void fn_80147910(...) {
    nofralloc
    lis r4, lbl_8028D364@ha
    lis r5, lbl_8028D2CC@ha
    addi r0, r4, lbl_8028D364@l
    lis r4, lbl_8028D350@ha
    stw r0, 0x18(r3)
    addi r5, r5, lbl_8028D2CC@l
    addi r0, r4, lbl_8028D350@l
    stw r5, 0x8(r3)
    stw r0, 0x18(r3)
    blr
}

asm void fn_80147938(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    stb r0, lbl_80365502(r0)
    stb r0, lbl_80365501(r0)
    stb r0, lbl_80365504(r0)
    stb r0, lbl_80365503(r0)
    bl fn_80144A90
    lis r3, lbl_8028D418@ha
    mr r4, r31
    addi r3, r3, lbl_8028D418@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014798C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_80106974
    mr r3, r31
    li r4, 0x0
    bl fn_8000C030
    lwz r3, lbl_803654F8(r0)
    bl fn_800C21AC
    li r0, 0x0
    stw r0, lbl_803654F8(r0)
    bl fn_801443F8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801479DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802708A8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802708A8@l
    mr r4, r31
    addi r3, r3, 0xd
    bl fn_80106AD4
    lis r3, lbl_802708A8@ha
    mr r4, r31
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x16
    bl fn_80106AD4
    li r0, 0x0
    stb r0, 0x60(r3)
    bl fn_800A851C
    li r0, 0x0
    li r3, 0x1
    stb r3, lbl_80365105(r0)
    mr r4, r31
    la r3, lbl_80365558
    li r5, 0x0
    stb r0, lbl_80365100(r0)
    stb r0, lbl_80365101(r0)
    bl fn_80023790
    bl fn_80144408
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80147A68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8000A228
    lfs f1, lbl_80368240(r0)
    lfs f4, lbl_80368244(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_802708A8@ha
    lfs f1, lbl_80368248(r0)
    addi r3, r3, lbl_802708A8@l
    lfs f2, lbl_8036824C(r0)
    addi r4, r3, 0x2b
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    lwz r3, 0x30(r31)
    addi r0, r3, 0x1
    stw r0, 0x30(r31)
    lwz r0, 0x30(r31)
    cmpwi r0, 0xe10
    bne L_80147B0C
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xd
    bl fn_80106A14
    li r4, 0xff
    bl fn_80107570
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x16
    bl fn_80106A14
    li r4, 0xff
    bl fn_801075D4
    L_80147B0C:
    lwz r0, 0x30(r31)
    cmpwi r0, 0x1c20
    bne L_80147B50
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0xd
    bl fn_80106A14
    li r4, 0xff
    bl fn_801075D4
    lis r3, lbl_802708A8@ha
    addi r3, r3, lbl_802708A8@l
    addi r3, r3, 0x16
    bl fn_80106A14
    li r4, 0xff
    bl fn_80107570
    li r0, 0x0
    stw r0, 0x30(r31)
    L_80147B50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
