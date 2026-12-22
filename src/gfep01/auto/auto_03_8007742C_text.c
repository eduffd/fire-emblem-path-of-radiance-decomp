extern void fn_8007742C(...);
extern void fn_80077458(...);
extern void fn_80077484(...);
extern void fn_80077528(...);
extern void fn_80077554(...);
extern void fn_80077588(...);
extern void fn_800775AC(...);
extern void fn_800775D8(...);
extern void fn_8000E20C(...);
extern void fn_80019F0C(...);
extern void fn_8002C1D4(...);
extern void fn_8004A3C0(...);
extern void fn_8004A3F4(...);
extern void fn_800AAB24(...);
extern void fn_80106398(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_802F99C0;

asm void fn_8007742C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x30a
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077458(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x316
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077484(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    stw r31, 0xc(r1)
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_800774B0
    li r3, 0x3
    b L_80077514
    L_800774B0:
    lwz r3, 0x0(r3)
    li r4, 0x43
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_800774D0
    li r3, 0x3
    b L_80077514
    L_800774D0:
    lis r4, lbl_802F99A8@ha
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    lwz r31, lbl_802F99A8@l(r4)
    addi r3, r3, 0x31d
    bl fn_80019F0C
    mr r4, r3
    mr r3, r31
    bl fn_8002C1D4
    lis r3, lbl_802F99C0@ha
    li r0, 0x3
    addi r3, r3, lbl_802F99C0@l
    lwz r3, 0x0(r3)
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80077514:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077528(...) {
    nofralloc
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_8007753C
    li r3, 0x10
    blr
    L_8007753C:
    lis r3, lbl_802F99A8@ha
    li r0, 0x1d
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80077554(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802F99A8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802F99A8@l
    lwz r3, 0x0(r3)
    bl fn_800AAB24
    bl fn_8004A3F4
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8004A3C0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800775AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x329
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800775D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x32f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
