extern void fn_8017D200(...);
extern void fn_8017D224(...);
extern void fn_8017D280(...);
extern void fn_8017D33C(...);
extern void fn_800075D8(...);
extern void fn_8000770C(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009AF8(...);
extern void fn_80009B5C(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_800584C8(...);
extern void fn_8005BBB8(...);
extern void fn_8006CB6C(...);
extern void fn_8006CBCC(...);
extern void fn_80096790(...);
extern unsigned char lbl_80271F68;
extern unsigned char lbl_80368700;
extern unsigned char lbl_80368718;
extern unsigned char lbl_80368744;
extern unsigned char lbl_8036874C;
extern unsigned char lbl_80368768;
extern unsigned char lbl_8036876C;

asm void fn_8017D200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x34(r3)
    bl fn_8006CB6C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017D224(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x3c(r3)
    li r0, 0xff
    lis r3, lbl_80271F68@ha
    addi r3, r3, lbl_80271F68@l
    stw r0, 0x40(r31)
    addi r3, r3, 0x112
    bl fn_8006CBCC
    lis r4, fn_8017D280@ha
    stw r3, 0x34(r31)
    addi r3, r4, fn_8017D280@l
    mr r4, r31
    bl fn_800584C8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017D280(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    lwz r4, 0x30(r31)
    bl fn_80096790
    lwz r4, 0x8(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x10(r1)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    bl fn_8000A228
    lfs f2, 0x18(r1)
    lfs f0, 0x38(r31)
    lfs f1, 0x14(r1)
    fadds f2, f2, f0
    lfs f3, lbl_8036874C(r0)
    lfs f4, lbl_80368718(r0)
    bl fn_80009D44
    lwz r3, 0x34(r31)
    li r4, 0x9
    li r5, 0x11
    bl fn_80009F60
    lwz r0, 0x40(r31)
    clrlwi r3, r0, 24
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f2, lbl_80368700(r0)
    lfs f1, lbl_80368768(r0)
    fmr f3, f2
    lfs f5, lbl_8036876C(r0)
    fmr f4, f2
    lfs f6, lbl_80368744(r0)
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_80009AF8
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017D33C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271F68@ha
    addi r3, r3, lbl_80271F68@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x112
    bl fn_8005BBB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
