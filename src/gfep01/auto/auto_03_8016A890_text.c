extern void fn_8016A890(...);
extern void fn_8016A8F8(...);
extern void fn_8016A914(...);
extern void fn_8016A928(...);
extern void fn_8016A960(...);
extern void fn_8016A990(...);
extern void fn_8016A9CC(...);
extern void fn_8016A9FC(...);
extern void fn_8016AA38(...);
extern void fn_8016AA80(...);
extern void fn_8000A520(...);
extern void fn_8000A530(...);
extern void fn_8000BDCC(...);
extern void fn_8000CBC8(...);
extern void fn_80013A14(...);
extern void fn_80013BB0(...);
extern void fn_800C0EC0(...);
extern void fn_8012D384(...);
extern void fn_80140EB4(...);
extern void fn_80140EC4(...);
extern void fn_8014658C(...);
extern void fn_80148640(...);
extern void fn_8014DB48(...);
extern unsigned char lbl_802814B8;
extern unsigned char lbl_8029E150;
extern unsigned char lbl_8029E180;
extern unsigned char lbl_8033A708;

asm void fn_8016A890(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8033A708@l
    li r4, 0x0
    bl fn_8014DB48
    li r3, 0x0
    bl fn_8014658C
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0x9e
    bl fn_80013BB0
    bl fn_80013A14
    lis r3, lbl_802814B8@ha
    mr r4, r31
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0xb6
    bl fn_800C0EC0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A8F8(...) {
    nofralloc
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r3, 0x55(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8016A914(...) {
    nofralloc
    lis r3, lbl_8033A708@ha
    li r0, 0x1
    addi r3, r3, lbl_8033A708@l
    stb r0, 0x55(r3)
    blr
}

asm void fn_8016A928(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029E180@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8029E180@l
    bl fn_8000CBC8
    stw r31, 0x30(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A960(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802814B8@ha
    li r4, 0x64
    addi r3, r3, lbl_802814B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xc7
    bl fn_80148640
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A990(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80140EC4
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0xd7
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8016A9BC
    bl fn_8000A530
    L_8016A9BC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A9CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033A708@l
    lwz r0, 0x30(r3)
    stw r0, 0xb0(r4)
    bl fn_8012D384
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A9FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80140EB4
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0xd7
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8016AA28
    bl fn_8000A520
    L_8016AA28:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016AA38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8029E150@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r6, lbl_8029E150@l
    bl fn_8000CBC8
    stw r30, 0x30(r3)
    stw r31, 0x34(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016AA80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80140EB4
    lis r3, lbl_802814B8@ha
    addi r3, r3, lbl_802814B8@l
    addi r3, r3, 0xd7
    bl fn_8000BDCC
    cmplwi r3, 0x0
    beq L_8016AAAC
    bl fn_8000A520
    L_8016AAAC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
