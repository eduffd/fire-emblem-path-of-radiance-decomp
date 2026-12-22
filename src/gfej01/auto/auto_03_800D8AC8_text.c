extern void fn_800D8AC8(...);
extern void fn_800D8B44(...);
extern void fn_800056CC(...);
extern void fn_8000CA70(...);
extern void fn_80066870(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_800C7418(...);
extern void fn_800D74C8(...);
extern void fn_800E1FA4(...);
extern unsigned char lbl_8026ACF0;
extern unsigned char lbl_80288960;
extern unsigned char lbl_802889D8;
extern unsigned char lbl_80365270;
extern unsigned char lbl_803652B0;

asm void fn_800D8AC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026ACF0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026ACF0@l
    addi r3, r3, 0x253
    crclr 6
    bl fn_800056CC
    li r0, 0x1
    stb r0, lbl_80365270(r0)
    bl fn_80066870
    li r0, 0x0
    stb r0, 0x0(r3)
    li r3, 0x90
    bl fn_800C2218
    mr. r0, r3
    beq L_800D8B1C
    bl fn_800D74C8
    mr r0, r3
    L_800D8B1C:
    lis r3, lbl_80288960@ha
    stw r0, lbl_803652B0(r0)
    addi r3, r3, lbl_80288960@l
    mr r4, r31
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D8B44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800D8B98
    lis r4, lbl_802889D8@ha
    addi r3, r30, 0xac
    addi r0, r4, lbl_802889D8@l
    li r4, -0x1
    stw r0, 0x40(r30)
    bl fn_800C7418
    mr r3, r30
    li r4, 0x0
    bl fn_800E1FA4
    extsh. r0, r31
    ble L_800D8B98
    mr r3, r30
    bl fn_800C21CC
    L_800D8B98:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
