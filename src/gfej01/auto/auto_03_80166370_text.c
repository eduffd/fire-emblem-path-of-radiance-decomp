extern void fn_80166370(...);
extern void fn_801663B4(...);
extern void fn_801663FC(...);
extern void fn_8016643C(...);
extern void fn_80166478(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_800C2218(...);
extern void fn_80138944(...);
extern void fn_8013D9D4(...);
extern void fn_8014AD24(...);
extern void fn_8015F440(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern void fn_801665EC(...);
extern void fn_80167AC8(...);
extern void fn_80167B3C(...);
extern void fn_80167B90(...);
extern void fn_80173EF0(...);
extern unsigned char lbl_80271290;
extern unsigned char lbl_802712FC;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80368438;
extern unsigned char lbl_8036843C;
extern unsigned char lbl_80368440;

asm void fn_80166370(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80271290@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80271290@l
    stw r31, 0xc(r1)
    bl fn_8000CA70
    mr. r31, r3
    beq L_8016639C
    bl fn_80167B90
    L_8016639C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801663B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F440
    lwz r3, 0x44(r31)
    bl fn_8003E948
    cmplwi r31, 0x0
    beq L_801663E8
    mr r3, r31
    li r4, 0x0
    bl fn_80167B3C
    L_801663E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801663FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F4DC
    lis r3, lbl_802712FC@ha
    addi r3, r3, lbl_802712FC@l
    addi r3, r3, 0x2b
    bl fn_8003EFA4
    stw r3, 0x44(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016643C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F47C
    cmpwi r3, 0x0
    beq L_80166464
    mr r3, r31
    bl fn_8000C158
    L_80166464:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80166478(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8015F518
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD24
    lwz r4, 0x40(r3)
    mr r3, r31
    lfs f1, lbl_80368438(r0)
    bl fn_80167AC8
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x14(r3)
    cmplwi r0, 0x0
    bne L_801664F4
    lis r3, lbl_802712FC@ha
    lfs f1, lbl_8036843C(r0)
    addi r3, r3, lbl_802712FC@l
    lfs f2, lbl_80368440(r0)
    mr r4, r31
    addi r3, r3, 0x40
    bl fn_80173EF0
    mr r3, r31
    li r4, 0x1
    bl fn_8000C040
    b L_8016657C
    L_801664F4:
    li r3, 0xd8
    bl fn_800C2218
    mr. r29, r3
    beq L_8016651C
    li r4, 0x138
    li r5, 0x50
    li r6, 0xd3
    li r7, 0x1f4
    bl fn_801665EC
    mr r29, r3
    L_8016651C:
    li r0, 0x2
    lis r3, lbl_802C8364@ha
    sth r0, 0x58(r29)
    lwz r30, lbl_802C8364@l(r3)
    b L_80166540
    L_80166530:
    mr r3, r29
    mr r4, r30
    bl fn_80138944
    lwz r30, 0x184(r30)
    L_80166540:
    cmplwi r30, 0x0
    bne L_80166530
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwz r30, 0x3c(r3)
    b L_80166568
    L_80166558:
    mr r3, r29
    mr r4, r30
    bl fn_80138944
    lwz r30, 0x184(r30)
    L_80166568:
    cmplwi r30, 0x0
    bne L_80166558
    mr r3, r31
    mr r4, r29
    bl fn_8013D9D4
    L_8016657C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
