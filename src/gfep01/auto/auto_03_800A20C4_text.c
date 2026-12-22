extern void fn_800A20C4(...);
extern void fn_800A20E0(...);
extern void fn_800A20F0(...);
extern void fn_800A2118(...);
extern void fn_800A2134(...);
extern void fn_800A2144(...);
extern void fn_800A216C(...);
extern void fn_800A2188(...);
extern void fn_800A2198(...);
extern void fn_800A21BC(...);
extern void fn_800A21CC(...);
extern void fn_800A21F0(...);
extern void fn_800A2200(...);
extern void fn_800A223C(...);
extern void fn_800A224C(...);
extern void fn_800A22A0(...);
extern void fn_800A22B0(...);
extern void fn_800A22DC(...);
extern void fn_800A22EC(...);
extern void fn_800A2340(...);
extern void fn_800A2350(...);
extern void fn_800A237C(...);
extern void fn_800A238C(...);
extern void fn_800A23B8(...);
extern void fn_800A23C8(...);
extern void fn_800A23F8(...);
extern void fn_800A2408(...);
extern void fn_800056A0(...);
extern void fn_800056CC(...);
extern void fn_8000D170(...);
extern void fn_80016614(...);
extern void fn_8005BB44(...);
extern void fn_8005BB68(...);
extern void fn_800C4788(...);
extern void fn_800C4980(...);
extern void fn_8014F098(...);
extern void fn_801BAF0C(...);
extern void fn_801EFE30(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803759C8;
extern unsigned char lbl_803759C9;
extern unsigned char lbl_803759CE;

asm void fn_800A20C4(...) {
    nofralloc
    lbz r0, lbl_803759CE(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A20D8
    li r3, 0x0
    L_800A20D8:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A20E0(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x444
    blr
}

asm void fn_800A20F0(...) {
    nofralloc
    lbz r3, lbl_803759C9(r0)
    li r0, 0x2
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_803759C9(r0)
    beq L_800A210C
    li r0, 0x0
    L_800A210C:
    stb r0, 0x39(r5)
    li r3, 0x0
    blr
}

asm void fn_800A2118(...) {
    nofralloc
    lbz r0, lbl_803759C9(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A212C
    li r3, 0x0
    L_800A212C:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A2134(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x450
    blr
}

asm void fn_800A2144(...) {
    nofralloc
    lbz r3, lbl_803759C8(r0)
    li r0, 0x2
    xori r4, r3, 0x1
    clrlwi. r3, r4, 24
    stb r4, lbl_803759C8(r0)
    beq L_800A2160
    li r0, 0x0
    L_800A2160:
    stb r0, 0x39(r5)
    li r3, 0x0
    blr
}

asm void fn_800A216C(...) {
    nofralloc
    lbz r0, lbl_803759C8(r0)
    li r3, 0x2
    cmplwi r0, 0x0
    beq L_800A2180
    li r3, 0x0
    L_800A2180:
    clrlwi r3, r3, 24
    blr
}

asm void fn_800A2188(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x45d
    blr
}

asm void fn_800A2198(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C4788
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A21BC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x46d
    blr
}

asm void fn_800A21CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8005BB44
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A21F0(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x479
    blr
}

asm void fn_800A2200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x488
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A223C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4a5
    blr
}

asm void fn_800A224C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4af
    crclr 6
    bl fn_800056CC
    bl fn_8000D170
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4c6
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A22A0(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4c9
    blr
}

asm void fn_800A22B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    bl fn_801EFE30
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A22DC(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4d4
    blr
}

asm void fn_800A22EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4df
    crclr 6
    bl fn_800056CC
    bl fn_8005BB68
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4c6
    crclr 6
    bl fn_800056CC
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A2340(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x4f5
    blr
}

asm void fn_800A2350(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    bl fn_800C4980
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A237C(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x502
    blr
}

asm void fn_800A238C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_800056A0
    bl fn_801BAF0C
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A23B8(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x507
    blr
}

asm void fn_800A23C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3c4
    bl fn_8014F098
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A23F8(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x50b
    blr
}

asm void fn_800A2408(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80016614
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}
