extern void fn_800B5908(...);
extern void fn_800B5970(...);
extern void fn_800B59B4(...);
extern void fn_800B59D0(...);
extern void fn_800B59EC(...);
extern void fn_800B5A04(...);
extern void fn_800B5A14(...);
extern void fn_800B5A38(...);
extern void fn_800B5A5C(...);
extern void fn_800B5A80(...);
extern void fn_800B5AB0(...);
extern void fn_800B5AD4(...);
extern void fn_800B5AF8(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_80013030(...);
extern void fn_800BE718(...);
extern void fn_80142CF8(...);
extern void fn_80142D90(...);
extern void fn_80142E28(...);
extern void fn_80142EC0(...);
extern void fn_80142F8C(...);
extern void fn_80143024(...);
extern void fn_80144F04(...);
extern unsigned char lbl_80287DEC;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;

asm void fn_800B5908(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80013030
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_800B5934
    li r3, 0x0
    b L_800B595C
    L_800B5934:
    cmpwi r31, 0x1
    ble L_800B5958
    bl fn_800BE718
    lis r5, lbl_80287DEC@ha
    mr r4, r3
    addi r3, r5, lbl_80287DEC@l
    bl fn_8000CA70
    subi r0, r31, 0x1
    stw r0, 0x60(r3)
    L_800B5958:
    li r3, 0x1
    L_800B595C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x60(r3)
    subi r0, r4, 0x1
    stw r0, 0x60(r3)
    lwz r0, 0x60(r3)
    cmpwi r0, 0x0
    blt L_800B59A0
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_800B59A4
    L_800B59A0:
    bl fn_8000C158
    L_800B59A4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B59B4(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    subfic r0, r0, 0x2
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_800B59D0(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_800B59EC(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_800B5A04(...) {
    nofralloc
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r3, 0xa6(r3)
    blr
}

asm void fn_800B5A14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80142CF8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5A38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80142D90
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5A5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80142E28
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5A80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge L_800B5A98
    li r3, 0x0
    L_800B5A98:
    bl fn_80142EC0
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5AB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80142F8C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5AD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80143024
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5AF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B5B1C
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B5B24
    L_800B5B1C:
    li r3, 0x0
    b L_800B5B3C
    L_800B5B24:
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 30
    bne L_800B5B38
    li r4, 0x64
    bl fn_80144F04
    L_800B5B38:
    li r3, 0x1
    L_800B5B3C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
