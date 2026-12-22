extern void fn_801A0378(...);
extern void fn_801A03B0(...);
extern void fn_801A0444(...);
extern void fn_801A0480(...);
extern void fn_801A04E4(...);
extern void fn_801A0518(...);
extern void fn_801A0554(...);
extern void fn_8000C090(...);
extern void fn_8000C5DC(...);
extern void fn_8000CAC0(...);
extern void fn_80015944(...);
extern void fn_8003FAFC(...);
extern void fn_8003FB1C(...);
extern void fn_80043C28(...);
extern void fn_8004CF10(...);
extern void fn_80052A28(...);
extern void fn_80066998(...);
extern void fn_800BE718(...);
extern void fn_800BFC84(...);
extern void fn_800C24C8(...);
extern void fn_800C24F8(...);
extern void fn_801A05AC(...);
extern void fn_8021CBD4(...);
extern unsigned char lbl_80274320;
extern unsigned char lbl_80291AB8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;

asm void fn_801A0378(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_801A03A0
    bl fn_8000C5DC
    bl fn_800BFC84
    bl fn_80015944
    bl fn_80052A28
    L_801A03A0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A03B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80291AB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80291AB8@l
    bl fn_8000C090
    cmplwi r3, 0x0
    beq L_801A03DC
    b L_801A0428
    L_801A03DC:
    bl fn_800BE718
    lis r5, lbl_80291AB8@ha
    mr r4, r3
    addi r3, r5, lbl_80291AB8@l
    bl fn_8000CAC0
    li r6, 0x1
    lis r4, lbl_8032E788@ha
    stb r6, 0x30(r3)
    li r5, 0x0
    addi r4, r4, lbl_8032E788@l
    stb r5, 0x31(r3)
    stb r5, 0x32(r3)
    sth r5, 0x34(r3)
    lbz r0, 0xa0(r4)
    stb r0, 0x33(r3)
    stb r6, 0x36(r3)
    stw r6, 0x3c(r3)
    stb r5, 0x37(r3)
    stb r5, 0x38(r3)
    L_801A0428:
    stb r31, 0x38(r3)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0444(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80291AB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80291AB8@l
    bl fn_8000C090
    cmplwi r3, 0x0
    bne L_801A046C
    li r3, 0x0
    b L_801A0470
    L_801A046C:
    lbz r3, 0x38(r3)
    L_801A0470:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0480(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0x33(r3)
    stb r0, 0xa0(r4)
    lbz r0, 0x36(r3)
    cmplwi r0, 0x0
    bne L_801A04CC
    lwz r0, lbl_80364B10(r0)
    rlwinm r0, r0, 0, 20, 18
    stw r0, lbl_80364B10(r0)
    bl fn_8003FAFC
    clrlwi. r0, r3, 24
    beq L_801A04CC
    bl fn_8003FB1C
    li r4, 0x1
    bl fn_80043C28
    L_801A04CC:
    li r3, 0x1
    bl fn_8004CF10
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A04E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_801A05AC@ha
    mr r6, r3
    stw r0, 0x14(r1)
    addi r5, r4, fn_801A05AC@l
    li r3, 0x4
    li r4, 0x2
    bl fn_80066998
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0518(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x30(r31)
    stw r0, 0x30(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A0554(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1c0
    li r5, 0x4
    stw r0, 0x14(r1)
    li r6, 0x0
    li r7, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x260
    bl fn_8021CBD4
    lis r4, lbl_80274320@ha
    li r5, 0x0
    addi r4, r4, lbl_80274320@l
    addi r4, r4, 0x5b5
    bl fn_800C24F8
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
