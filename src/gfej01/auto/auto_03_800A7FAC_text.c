extern void fn_800A7FAC(...);
extern void fn_800A7FBC(...);
extern void fn_800A7FEC(...);
extern void fn_800A7FFC(...);
extern void fn_800A8030(...);
extern void fn_800A8040(...);
extern void fn_800A8074(...);
extern void fn_800A8084(...);
extern void fn_800A80E0(...);
extern void fn_800A80F0(...);
extern void fn_800A8118(...);
extern void fn_800A8128(...);
extern void fn_800A8150(...);
extern void fn_80006220(...);
extern void fn_800E9478(...);
extern void fn_800E9724(...);
extern void fn_801FC140(...);
extern unsigned char lbl_802681A8;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365101;
extern unsigned char lbl_80365102;

asm void fn_800A7FAC(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x16c
    blr
}

asm void fn_800A7FBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x18(r4)
    bl fn_801FC140
    li r3, 0x3
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A7FEC(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x179
    blr
}

asm void fn_800A7FFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_800E9478
    li r3, 0x3
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8030(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x194
    blr
}

asm void fn_800A8040(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    bl fn_800E9724
    li r3, 0x3
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8074(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x1af
    blr
}

asm void fn_800A8084(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x14(r1)
    bl fn_80006220
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    rlwinm r0, r0, 0, 25, 26
    cmplwi r0, 0x60
    bne L_800A80B8
    lbz r0, lbl_80365101(r0)
    xori r0, r0, 0x1
    stb r0, lbl_80365101(r0)
    L_800A80B8:
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L_800A80CC
    li r0, 0x1
    stb r0, lbl_80365102(r0)
    L_800A80CC:
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A80E0(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x1c2
    blr
}

asm void fn_800A80F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x2
    stw r0, 0x14(r1)
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8118(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x1c9
    blr
}

asm void fn_800A8128(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x5
    stw r0, 0x14(r1)
    bl fn_80006220
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A8150(...) {
    nofralloc
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x99
    blr
}
