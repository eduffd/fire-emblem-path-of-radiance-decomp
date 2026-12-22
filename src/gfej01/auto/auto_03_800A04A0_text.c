extern void fn_800A04A0(...);
extern void fn_800A07EC(...);
extern void fn_80007124(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8002360C(...);
extern void fn_8003641C(...);
extern void fn_80036BF4(...);
extern void fn_800379A0(...);
extern void fn_800379D0(...);
extern void fn_800394D0(...);
extern void fn_80039688(...);
extern void fn_800398A4(...);
extern void fn_8003A780(...);
extern void fn_8003A7C4(...);
extern void fn_8003A808(...);
extern void fn_8003A838(...);
extern void fn_8003A87C(...);
extern void fn_8003A8C0(...);
extern void fn_8003A904(...);
extern void fn_8003A948(...);
extern void fn_8003B404(...);
extern void fn_8003C42C(...);
extern void fn_800A8AD4(...);
extern void fn_8022C550(...);
extern unsigned char jumptable_80286598;
extern unsigned char jumptable_802865E0;
extern unsigned char jumptable_80286628;
extern unsigned char lbl_80267650;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80367420;
extern unsigned char lbl_80367428;
extern unsigned char lbl_80367438;

asm void fn_800A04A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    bl fn_800A8AD4
    lbz r0, 0x3a(r29)
    mr r31, r3
    li r30, 0x0
    cmplwi r0, 0x1
    bne L_800A04E8
    bl fn_8003C42C
    clrlwi. r0, r3, 24
    bne L_800A04E8
    li r3, 0x0
    b L_800A07D0
    L_800A04E8:
    lbz r0, 0x3a(r29)
    cmplwi r0, 0x11
    bgt L_800A05E0
    lis r3, jumptable_802865E0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802865E0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r30, 0x19a(r31)
    extsb r30, r30
    b L_800A05E0
    mr r3, r31
    bl fn_800379A0
    clrlwi r30, r3, 24
    b L_800A05E0
    lbz r30, 0x1ab(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1a8(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1ac(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1ad(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1ae(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1af(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1b0(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1b1(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1b2(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1a9(r31)
    extsb r30, r30
    b L_800A05E0
    lbz r30, 0x1aa(r31)
    extsb r30, r30
    b L_800A05E0
    mr r3, r31
    bl fn_8003B404
    extsb r30, r3
    b L_800A05E0
    mr r3, r31
    bl fn_800379D0
    extsb r30, r3
    b L_800A05E0
    lhz r30, 0x228(r31)
    b L_800A05E0
    mr r3, r31
    bl fn_800394D0
    extsb r30, r3
    L_800A05E0:
    lwz r4, lbl_80364C40(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r4, 0x10(r4)
    and. r0, r4, r0
    beq L_800A05FC
    subi r30, r30, 0x1
    L_800A05FC:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A0610
    addi r30, r30, 0x1
    L_800A0610:
    lbz r0, 0x3a(r29)
    cmplwi r0, 0x11
    bgt L_800A07C4
    lis r3, jumptable_80286598@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80286598@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    cmpwi r30, 0x14
    ble L_800A0640
    li r30, 0x14
    L_800A0640:
    cmpwi r30, 0x1
    bge L_800A064C
    li r30, 0x1
    L_800A064C:
    stb r30, 0x19a(r31)
    b L_800A07C4
    cmpwi r30, 0x63
    ble L_800A0660
    li r30, 0x63
    L_800A0660:
    cmpwi r30, 0x0
    bge L_800A066C
    li r30, 0x0
    L_800A066C:
    stb r30, 0x19b(r31)
    b L_800A07C4
    cmpwi r30, 0x1
    bge L_800A0680
    li r30, 0x1
    L_800A0680:
    stb r30, 0x1ab(r31)
    b L_800A07C4
    cmpwi r30, 0x1
    bge L_800A0694
    li r30, 0x1
    L_800A0694:
    stb r30, 0x1a8(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A06A8
    li r30, 0x0
    L_800A06A8:
    stb r30, 0x1ac(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A06BC
    li r30, 0x0
    L_800A06BC:
    stb r30, 0x1ad(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A06D0
    li r30, 0x0
    L_800A06D0:
    stb r30, 0x1ae(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A06E4
    li r30, 0x0
    L_800A06E4:
    stb r30, 0x1af(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A06F8
    li r30, 0x0
    L_800A06F8:
    stb r30, 0x1b0(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A070C
    li r30, 0x0
    L_800A070C:
    stb r30, 0x1b1(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A0720
    li r30, 0x0
    L_800A0720:
    stb r30, 0x1b2(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A0734
    li r30, 0x0
    L_800A0734:
    stb r30, 0x1a9(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A0748
    li r30, 0x0
    L_800A0748:
    stb r30, 0x1aa(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A075C
    li r30, 0x0
    L_800A075C:
    cmpwi r30, 0x14
    ble L_800A0768
    li r30, 0x14
    L_800A0768:
    stb r30, 0x19c(r31)
    b L_800A07C4
    cmpwi r30, 0x0
    bge L_800A077C
    li r30, 0x0
    L_800A077C:
    cmpwi r30, 0x64
    ble L_800A0788
    li r30, 0x64
    L_800A0788:
    stb r30, 0x19d(r31)
    b L_800A07C4
    sth r30, 0x228(r31)
    b L_800A07C4
    cmpwi r30, 0x63
    ble L_800A07A4
    li r30, 0x63
    L_800A07A4:
    cmpwi r30, 0x0
    bge L_800A07B0
    li r30, 0x0
    L_800A07B0:
    lwz r4, 0x18c(r31)
    lwz r3, 0x188(r31)
    lbz r0, 0x3d(r4)
    subf r0, r0, r30
    stb r0, 0x1c(r3)
    L_800A07C4:
    mr r3, r31
    bl fn_8003641C
    li r3, 0x0
    L_800A07D0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A07EC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    bl fn_800A8AD4
    lbz r0, 0x3a(r31)
    li r5, 0x0
    cmplwi r0, 0x11
    bgt L_800A0920
    lis r4, jumptable_80286628@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80286628@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lbz r5, 0x19a(r3)
    extsb r5, r5
    b L_800A0920
    bl fn_800379A0
    clrlwi r5, r3, 24
    b L_800A0920
    bl fn_8003A948
    extsb r5, r3
    b L_800A0920
    lbz r5, 0x1a8(r3)
    extsb r5, r5
    b L_800A0920
    bl fn_8003A904
    extsb r5, r3
    b L_800A0920
    bl fn_8003A8C0
    extsb r5, r3
    b L_800A0920
    bl fn_8003A87C
    extsb r5, r3
    b L_800A0920
    bl fn_8003A838
    extsb r5, r3
    b L_800A0920
    bl fn_8003A808
    extsb r5, r3
    b L_800A0920
    bl fn_8003A7C4
    extsb r5, r3
    b L_800A0920
    bl fn_8003A780
    extsb r5, r3
    b L_800A0920
    bl fn_800398A4
    extsb r5, r3
    b L_800A0920
    bl fn_80039688
    extsb r5, r3
    b L_800A0920
    bl fn_8003B404
    extsb r5, r3
    b L_800A0920
    bl fn_800379D0
    extsb r5, r3
    b L_800A0920
    lhz r5, 0x228(r3)
    b L_800A0920
    li r4, -0x1
    bl fn_80036BF4
    lfs f0, lbl_80367438(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    b L_800A0920
    bl fn_800394D0
    extsb r5, r3
    L_800A0920:
    lis r3, lbl_80267650@ha
    addi r4, r3, lbl_80267650@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6b0
    crclr 6
    bl fn_8022C550
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_8002360C
    li r3, 0x5
    bl fn_80007898
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x50
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80367428(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    lfs f1, lbl_80367420(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800A09C0
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_800A09C0:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_800A09E0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L_800A09E0:
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
