extern void fn_8009FAEC(...);
extern void fn_8009FAF4(...);
extern void fn_8009FB04(...);
extern void fn_8009FB84(...);
extern void fn_8009FBF0(...);
extern void fn_8009FC00(...);
extern void fn_8009FC80(...);
extern void fn_8009FCEC(...);
extern void fn_8009FCFC(...);
extern void fn_8009FD8C(...);
extern void fn_8009FD9C(...);
extern void fn_8009FE8C(...);
extern void fn_8009FE9C(...);
extern void fn_8009FEAC(...);
extern void fn_8009FED8(...);
extern void fn_8009FEE8(...);
extern void fn_8009FF14(...);
extern void fn_8009FF24(...);
extern void fn_8009FF50(...);
extern void fn_8009FF60(...);
extern void fn_8009FF8C(...);
extern void fn_8009FF9C(...);
extern void fn_8009FFC8(...);
extern void fn_8009FFD8(...);
extern void fn_800A0004(...);
extern void fn_800A0014(...);
extern void fn_800A0040(...);
extern void fn_800A0050(...);
extern void fn_800A0090(...);
extern void fn_800A00CC(...);
extern void fn_800A00DC(...);
extern void fn_800A0104(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000BC74(...);
extern void fn_8000C040(...);
extern void fn_8001C840(...);
extern void fn_80021D74(...);
extern void fn_800235C0(...);
extern void fn_80023790(...);
extern void fn_80027360(...);
extern void fn_80027790(...);
extern void fn_80036DA8(...);
extern void fn_80036EC0(...);
extern void fn_800374DC(...);
extern void fn_8003B048(...);
extern void fn_8003DBA0(...);
extern void fn_8003FB1C(...);
extern void fn_80046434(...);
extern void fn_80048FC4(...);
extern void fn_80048FEC(...);
extern void fn_80049040(...);
extern void fn_800A4E00(...);
extern void fn_800A8AD4(...);
extern void fn_80103538(...);
extern void fn_801994B8(...);
extern void fn_801A270C(...);
extern void fn_801A536C(...);
extern void fn_801B52D4(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80267650;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80310340;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364F88;
extern unsigned char lbl_80364FD0;
extern unsigned char lbl_80364FD8;
extern unsigned char lbl_80364FEC;
extern unsigned char lbl_80364FFC;
extern unsigned char lbl_8036500C;
extern unsigned char lbl_80365018;
extern unsigned char lbl_80365028;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;
extern unsigned char lbl_8036743C;

asm void fn_8009FAEC(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8009FAF4(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x609
    blr
}

asm void fn_8009FB04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_8003FB1C
    extsb r4, r30
    extsb r5, r31
    bl fn_80046434
    bl fn_80049040
    clrlwi r4, r3, 24
    li r0, 0x2
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009FB84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_8003FB1C
    extsb r4, r30
    extsb r5, r31
    bl fn_80046434
    bl fn_80048FC4
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009FBF0(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x61a
    blr
}

asm void fn_8009FC00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_8003FB1C
    extsb r4, r30
    extsb r5, r31
    bl fn_80046434
    bl fn_80049040
    clrlwi r4, r3, 24
    li r0, 0x2
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009FC80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8032E788@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lfs f1, 0x528(r3)
    lfs f0, 0x524(r3)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x14(r1)
    bl fn_8003FB1C
    extsb r4, r30
    extsb r5, r31
    bl fn_80046434
    bl fn_80048FEC
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8009FCEC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x62b
    blr
}

asm void fn_8009FCFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_800A8AD4
    mr. r31, r3
    bne L_8009FD28
    li r3, 0x10
    b L_8009FD74
    L_8009FD28:
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl fn_80103538
    clrlwi. r0, r3, 24
    bne L_8009FD44
    li r3, 0x10
    b L_8009FD74
    L_8009FD44:
    mr r3, r31
    bl fn_8003B048
    mr r3, r30
    bl fn_800235C0
    lis r4, lbl_80267650@ha
    lwz r5, 0x18(r3)
    addi r4, r4, lbl_80267650@l
    li r6, 0x0
    addi r3, r4, 0x63a
    li r4, 0x0
    bl fn_801B52D4
    li r3, 0x6
    L_8009FD74:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FD8C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x641
    blr
}

asm void fn_8009FD9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80267650@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x532
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_8000BC74
    mr. r31, r3
    bne L_8009FDD0
    li r3, 0x10
    b L_8009FE74
    L_8009FDD0:
    li r4, 0x9
    bl fn_8000C040
    bl fn_800A4E00
    bl fn_800A8AD4
    lis r4, lbl_802ED5C8@ha
    mr r30, r3
    addi r3, r4, lbl_802ED5C8@l
    mr r4, r30
    bl fn_80027790
    lis r3, lbl_802ED5C8@ha
    li r4, 0x1
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027360
    mr r3, r30
    li r4, 0x0
    bl fn_800374DC
    lwz r3, 0x190(r30)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_8009FE3C
    mr r3, r30
    bl fn_8003DBA0
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    li r3, 0x6
    b L_8009FE74
    L_8009FE3C:
    mr r3, r30
    bl fn_8003DBA0
    lis r3, lbl_8032EEFC@ha
    mr r4, r30
    addi r3, r3, lbl_8032EEFC@l
    li r5, -0x1
    bl fn_801A536C
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A270C
    mr r3, r31
    li r4, 0x0
    bl fn_801994B8
    li r3, 0x6
    L_8009FE74:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FE8C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x646
    blr
}

asm void fn_8009FE9C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x64b
    blr
}

asm void fn_8009FEAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365028
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FED8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x652
    blr
}

asm void fn_8009FEE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365018
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FF14(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x65d
    blr
}

asm void fn_8009FF24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_8036500C
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FF50(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x661
    blr
}

asm void fn_8009FF60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364FFC
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FF8C(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x264
    blr
}

asm void fn_8009FF9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364FEC
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8009FFC8(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x665
    blr
}

asm void fn_8009FFD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364FD8
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0004(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x678
    blr
}

asm void fn_800A0014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80364FD0
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0040(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x687
    blr
}

asm void fn_800A0050(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L_800A0070
    li r3, 0x10
    b L_800A0080
    L_800A0070:
    la r3, lbl_80364F88
    li r5, 0x0
    bl fn_80023790
    li r3, 0x0
    L_800A0080:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0090(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800A8AD4
    lwz r3, 0x188(r3)
    li r0, 0x2
    lwz r3, 0x50(r3)
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A00CC(...) {
    nofralloc
    lis r3, lbl_80267650@ha
    addi r3, r3, lbl_80267650@l
    addi r3, r3, 0x696
    blr
}

asm void fn_800A00DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800A8AD4
    bl fn_80036DA8
    lwz r0, 0x14(r1)
    li r3, 0x6
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0104(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    bl fn_800A8AD4
    lbz r4, 0x3a(r30)
    bl fn_80036EC0
    mr. r31, r3
    beq L_800A0278
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_800A0140
    b L_800A0278
    L_800A0140:
    bl fn_8001C840
    lis r4, lbl_80267650@ha
    lis r6, lbl_80310340@ha
    addi r4, r4, lbl_80267650@l
    mr r5, r3
    addi r3, r6, lbl_80310340@l
    addi r4, r4, 0x6a5
    crclr 6
    bl fn_8022C550
    bl fn_8000A228
    lfs f1, lbl_8036743C(r0)
    bl fn_80009BDC
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80367428(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_800A01F0
    lbz r0, 0x18(r3)
    b L_800A01F4
    L_800A01F0:
    li r0, 0x0
    L_800A01F4:
    lis r4, lbl_80267650@ha
    lis r3, lbl_80310340@ha
    addi r4, r4, lbl_80267650@l
    lbz r5, 0x4(r31)
    addi r3, r3, lbl_80310340@l
    clrlwi r6, r0, 24
    addi r4, r4, 0x6a8
    crclr 6
    bl fn_8022C550
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    addi r4, r4, 0x78
    stw r3, 0x18(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lis r3, lbl_80310340@ha
    addi r3, r3, lbl_80310340@l
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    bl fn_80007884
    L_800A0278:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
