extern void fn_800A16E4(...);
extern void fn_800A1860(...);
extern void fn_800A18B8(...);
extern void fn_800A1924(...);
extern void fn_800A192C(...);
extern void fn_800A193C(...);
extern void fn_800A1968(...);
extern void fn_800A1978(...);
extern void fn_800A19B4(...);
extern void fn_800A19C4(...);
extern void fn_800A19F4(...);
extern void fn_800A1A04(...);
extern void fn_800A1A28(...);
extern void fn_800A1A38(...);
extern void fn_800A1A68(...);
extern void fn_800A1A78(...);
extern void fn_800A1AA8(...);
extern void fn_800A1AB8(...);
extern void fn_800A1AF4(...);
extern void fn_800A1B04(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_800235C0(...);
extern void fn_80023790(...);
extern void fn_800BBBF8(...);
extern void fn_800BECFC(...);
extern void fn_801065D4(...);
extern void fn_80124844(...);
extern void fn_80128B5C(...);
extern void fn_801C5990(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_803103F8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80364F28;
extern unsigned char lbl_80364F58;
extern unsigned char lbl_80364F59;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;
extern unsigned char lbl_8036743C;
extern unsigned char lbl_80367448;

asm void fn_800A16E4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x54(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    addi r28, r3, 0xb4
    lbz r0, lbl_80364F58(r0)
    lbz r4, 0x3a(r5)
    extsb r0, r0
    slwi r0, r0, 4
    subi r29, r4, 0x1
    add r29, r0, r29
    slwi r30, r29, 2
    lwzx r0, r28, r30
    cmplwi r0, 0x0
    beq L_800A1840
    bl fn_8000A228
    lfs f1, lbl_8036743C(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80267650@ha
    lwzx r5, r28, r30
    addi r4, r3, lbl_80267650@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6a5
    crclr 6
    bl fn_8022C550
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80367428(r0)
    stw r4, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    mr r3, r28
    mr r4, r29
    bl fn_800BBBF8
    clrlwi. r0, r3, 24
    beq L_800A1840
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    subi r4, r4, 0x10
    stw r3, 0x30(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x734
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    L_800A1840:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A1860(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80267650@ha
    lis r3, lbl_803103F8@ha
    stw r0, 0x14(r1)
    addi r7, r5, lbl_80267650@l
    addi r3, r3, lbl_803103F8@l
    lbz r4, lbl_80364F58(r0)
    lbz r0, lbl_80364F59(r0)
    extsb r4, r4
    extsb r6, r0
    addi r5, r4, 0x1
    addi r4, r7, 0x737
    addi r6, r6, 0x1
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_803103F8@ha
    addi r3, r3, lbl_803103F8@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A18B8(...) {
    nofralloc
    lbz r5, lbl_80364F58(r0)
    extsb. r0, r5
    ble L_800A18E4
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A18E4
    subi r0, r5, 0x1
    stb r0, lbl_80364F58(r0)
    L_800A18E4:
    lbz r5, lbl_80364F58(r0)
    lbz r0, lbl_80364F59(r0)
    extsb r3, r5
    extsb r0, r0
    cmpw r3, r0
    bge L_800A191C
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x200
    addi r0, r3, 0x2
    lwz r3, 0xc(r4)
    and. r0, r3, r0
    beq L_800A191C
    addi r0, r5, 0x1
    stb r0, lbl_80364F58(r0)
    L_800A191C:
    li r3, 0x0
    blr
}

asm void fn_800A1924(...) {
    nofralloc
    lfs f1, lbl_80367448(r0)
    blr
}

asm void fn_800A192C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x749
    blr
}

asm void fn_800A193C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364F28
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1968(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x752
    blr
}

asm void fn_800A1978(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lis r4, lbl_80267650@ha
    addi r5, r4, lbl_80267650@l
    lwz r4, 0x18(r3)
    addi r3, r5, 0x757
    bl fn_801065D4
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A19B4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x764
    blr
}

asm void fn_800A19C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_801C5990
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A19F4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x76d
    blr
}

asm void fn_800A1A04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800BECFC
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1A28(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x774
    blr
}

asm void fn_800A1A38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_80128B5C
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1A68(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x77d
    blr
}

asm void fn_800A1A78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lwz r3, 0x18(r3)
    bl fn_80124844
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1AA8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x78c
    blr
}

asm void fn_800A1AB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lis r4, lbl_80267650@ha
    addi r5, r4, lbl_80267650@l
    lwz r4, 0x18(r3)
    addi r3, r5, 0x79b
    bl fn_801065D4
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1AF4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x7a9
    blr
}

asm void fn_800A1B04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl fn_800235C0
    lis r4, lbl_80267650@ha
    addi r5, r4, lbl_80267650@l
    lwz r4, 0x18(r3)
    addi r3, r5, 0x7b2
    bl fn_801065D4
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}
