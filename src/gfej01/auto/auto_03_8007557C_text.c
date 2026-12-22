extern void fn_8007557C(...);
extern void fn_800755A8(...);
extern void fn_800755D4(...);
extern void fn_80075678(...);
extern void fn_800756A4(...);
extern void fn_800756D8(...);
extern void fn_800756FC(...);
extern void fn_80075728(...);
extern void fn_8000D8EC(...);
extern void fn_800195C8(...);
extern void fn_8002B3FC(...);
extern void fn_800494AC(...);
extern void fn_800494E0(...);
extern void fn_800A8B4C(...);
extern void fn_80103538(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;

asm void fn_8007557C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2bf
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800755A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2cb
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800755D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80075600
    li r3, 0x3
    b L_80075664
    L_80075600:
    lwz r3, 0x0(r3)
    li r4, 0x43
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_80075620
    li r3, 0x3
    b L_80075664
    L_80075620:
    lis r4, lbl_802ED5C8@ha
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    lwz r31, lbl_802ED5C8@l(r4)
    addi r3, r3, 0x2d2
    bl fn_800195C8
    mr r4, r3
    mr r3, r31
    bl fn_8002B3FC
    lis r3, lbl_802ED5E0@ha
    li r0, 0x3
    addi r3, r3, lbl_802ED5E0@l
    lwz r3, 0x0(r3)
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80075664:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075678(...) {
    nofralloc
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_8007568C
    li r3, 0x10
    blr
    L_8007568C:
    lis r3, lbl_802ED5C8@ha
    li r0, 0x1d
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_800756A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_800A8B4C
    bl fn_800494E0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800756D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800494AC
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800756FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2de
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075728(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2e4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
