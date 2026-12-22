extern void fn_80014F94(...);
extern void fn_80014FC4(...);
extern void fn_80014FF8(...);
extern void fn_8001500C(...);
extern void fn_80015070(...);
extern void fn_800150D4(...);
extern void fn_80015208(...);
extern void fn_800152E8(...);
extern void fn_8000E20C(...);
extern void fn_80147D18(...);
extern void fn_80147EE0(...);
extern void fn_8014EC44(...);
extern void fn_8017C030(...);
extern void fn_8017C420(...);
extern void fn_80213278(...);
extern void fn_8021373C(...);
extern void fn_802139C4(...);
extern void fn_80219504(...);
extern unsigned char lbl_80270D90;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_80375454;
extern unsigned char lbl_80375458;
extern unsigned char lbl_803754B0;

asm void fn_80014F94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    b L_80014FA8
    L_80014FA4:
    bl fn_80213278
    L_80014FA8:
    lbz r0, lbl_80375458(r0)
    cmplwi r0, 0x0
    beq L_80014FA4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80014FC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80147EE0
    li r0, 0x1
    stb r0, lbl_80375458(r0)
    L_80014FDC:
    lwz r3, lbl_80375454(r0)
    bl fn_802139C4
    bl fn_80147D18
    lwz r3, lbl_80375454(r0)
    bl fn_8021373C
    bl fn_80219504
    b L_80014FDC
}

asm void fn_80014FF8(...) {
    nofralloc
    lwz r4, lbl_803754B0(r0)
    clrlslwi r0, r3, 24, 2
    add r3, r4, r0
    lwz r3, 0x4(r3)
    blr
}

asm void fn_8001500C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r31
    bl fn_8017C420
    stb r3, 0x0(r30)
    mr r3, r31
    bl fn_8017C420
    stb r3, 0x1(r30)
    mr r3, r31
    bl fn_8017C420
    stb r3, 0x2(r30)
    mr r3, r31
    bl fn_8017C420
    stb r3, 0x3(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80015070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r4, 0x0(r3)
    mr r3, r31
    bl fn_8017C030
    lbz r4, 0x1(r30)
    mr r3, r31
    bl fn_8017C030
    lbz r4, 0x2(r30)
    mr r3, r31
    bl fn_8017C030
    lbz r4, 0x3(r30)
    mr r3, r31
    bl fn_8017C030
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800150D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x1(r3)
    cmpwi r0, 0x3
    beq L_80015104
    bge L_8001510C
    cmpwi r0, 0x0
    beq L_800150FC
    b L_8001510C
    L_800150FC:
    li r4, 0x1
    b L_8001511C
    L_80015104:
    li r4, 0x0
    b L_8001511C
    L_8001510C:
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x1d
    b L_800151F8
    L_8001511C:
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_8001518C
    bge L_8001513C
    cmpwi r0, 0x0
    beq L_8001514C
    bge L_8001516C
    b L_800151EC
    L_8001513C:
    cmpwi r0, 0x4
    beq L_800151CC
    bge L_800151EC
    b L_800151AC
    L_8001514C:
    clrlwi. r0, r4, 24
    lis r3, lbl_80270D90@ha
    addi r4, r3, lbl_80270D90@l
    addi r3, r4, 0x22
    beq L_80015164
    addi r3, r4, 0x1d
    L_80015164:
    bl fn_8000E20C
    b L_800151F8
    L_8001516C:
    clrlwi. r0, r4, 24
    lis r3, lbl_80270D90@ha
    addi r4, r3, lbl_80270D90@l
    addi r3, r4, 0x2e
    beq L_80015184
    addi r3, r4, 0x28
    L_80015184:
    bl fn_8000E20C
    b L_800151F8
    L_8001518C:
    clrlwi. r0, r4, 24
    lis r3, lbl_80270D90@ha
    addi r4, r3, lbl_80270D90@l
    addi r3, r4, 0x3a
    beq L_800151A4
    addi r3, r4, 0x34
    L_800151A4:
    bl fn_8000E20C
    b L_800151F8
    L_800151AC:
    clrlwi. r0, r4, 24
    lis r3, lbl_80270D90@ha
    addi r4, r3, lbl_80270D90@l
    addi r3, r4, 0x46
    beq L_800151C4
    addi r3, r4, 0x40
    L_800151C4:
    bl fn_8000E20C
    b L_800151F8
    L_800151CC:
    clrlwi. r0, r4, 24
    lis r3, lbl_80270D90@ha
    addi r4, r3, lbl_80270D90@l
    addi r3, r4, 0x52
    beq L_800151E4
    addi r3, r4, 0x4c
    L_800151E4:
    bl fn_8000E20C
    b L_800151F8
    L_800151EC:
    lis r3, lbl_80270D90@ha
    addi r3, r3, lbl_80270D90@l
    addi r3, r3, 0x1d
    L_800151F8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80015208(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8033A708@l
    bl fn_8014EC44
    clrlwi. r0, r3, 24
    bne L_80015238
    li r3, 0x0
    b L_800152D4
    L_80015238:
    lbz r0, 0x1(r31)
    cmpwi r0, 0x3
    beq L_80015298
    bge L_800152D0
    cmpwi r0, 0x0
    beq L_80015254
    b L_800152D0
    L_80015254:
    mulli r0, r0, 0xc
    lis r3, lbl_802D4744@ha
    li r4, 0x0
    addi r3, r3, lbl_802D4744@l
    lwzx r3, r3, r0
    b L_80015274
    L_8001526C:
    lwz r3, 0x184(r3)
    addi r4, r4, 0x1
    L_80015274:
    cmplwi r3, 0x0
    bne L_8001526C
    li r0, 0x1
    xor r0, r4, r0
    srawi r3, r0, 1
    and r0, r0, r4
    subf r0, r0, r3
    srwi r3, r0, 31
    b L_800152D4
    L_80015298:
    mulli r0, r0, 0xc
    lis r3, lbl_802D4744@ha
    li r4, 0x0
    addi r3, r3, lbl_802D4744@l
    lwzx r3, r3, r0
    b L_800152B8
    L_800152B0:
    lwz r3, 0x184(r3)
    addi r4, r4, 0x1
    L_800152B8:
    cmplwi r3, 0x0
    bne L_800152B0
    neg r0, r4
    andc r0, r0, r4
    srwi r3, r0, 31
    b L_800152D4
    L_800152D0:
    li r3, 0x0
    L_800152D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800152E8(...) {
    nofralloc
    clrlwi r0, r4, 24
    stb r4, 0x1(r3)
    subfic r4, r0, 0x3
    cntlzw r4, r4
    li r0, -0x1
    extrwi r4, r4, 8, 19
    stb r4, 0x0(r3)
    stb r0, 0x2(r3)
    stb r0, 0x3(r3)
    blr
}
