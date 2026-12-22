extern void fn_801E5114(...);
extern void fn_801E514C(...);
extern void fn_801E5184(...);
extern void fn_801E51C4(...);
extern void fn_800056CC(...);
extern void fn_8000CBC8(...);
extern void fn_800C4B84(...);
extern void fn_800C4C00(...);
extern void fn_800EBFD4(...);
extern void fn_801E4DB4(...);
extern void fn_801E6198(...);
extern unsigned char lbl_802887F8;
extern unsigned char lbl_802A4060;
extern unsigned char lbl_802A4088;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803765A0;

asm void fn_801E5114(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8033BFB8@ha
    lis r3, lbl_802A4088@ha
    stw r0, 0x14(r1)
    addi r6, r6, lbl_8033BFB8@l
    addi r3, r3, lbl_802A4088@l
    stb r4, 0x47(r6)
    mr r4, r5
    bl fn_8000CBC8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E514C(...) {
    nofralloc
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0x54(r4)
    cmplwi r0, 0x4
    bnelr
    lbz r0, 0x10(r4)
    cmplwi r0, 0x20
    beqlr
    lwz r5, 0x54(r3)
    li r0, 0x9
    lbz r3, 0x51e(r4)
    stb r3, 0x64(r5)
    stb r0, 0x65(r5)
    blr
}

asm void fn_801E5184(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EBFD4
    clrlwi. r0, r3, 24
    bne L_801E51B0
    mr r4, r31
    la r3, lbl_803765A0
    bl fn_801E4DB4
    L_801E51B0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E51C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803765A0(r0)
    cmplwi r0, 0x0
    beq L_801E5208
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x13b
    crclr 6
    bl fn_800056CC
    lwz r3, lbl_803765A0(r0)
    bl fn_800C4B84
    li r0, 0x0
    stw r0, lbl_803765A0(r0)
    L_801E5208:
    lis r3, lbl_802887F8@ha
    addi r3, r3, lbl_802887F8@l
    addi r3, r3, 0x185
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802887F8@ha
    lis r4, 0xfffe
    addi r5, r3, lbl_802887F8@l
    li r3, 0x0
    subi r4, r4, 0x6000
    li r6, 0x0
    addi r5, r5, 0x33
    bl fn_800C4C00
    lwz r0, lbl_803753B0(r0)
    stw r3, lbl_803765A0(r0)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801E5258
    la r3, lbl_803765A0
    bl fn_801E6198
    b L_801E5278
    L_801E5258:
    lis r3, lbl_802A4060@ha
    mr r4, r31
    addi r3, r3, lbl_802A4060@l
    bl fn_8000CBC8
    lwz r4, lbl_803765A0(r0)
    li r0, 0x1
    stw r4, 0x54(r3)
    stw r0, 0x60(r3)
    L_801E5278:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
