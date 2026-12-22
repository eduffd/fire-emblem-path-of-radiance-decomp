extern void fn_800A3CC8(...);
extern void fn_800A4014(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_800242E0(...);
extern void fn_800372CC(...);
extern void fn_80037AA4(...);
extern void fn_80038850(...);
extern void fn_80038880(...);
extern void fn_8003A380(...);
extern void fn_8003A538(...);
extern void fn_8003A754(...);
extern void fn_8003B630(...);
extern void fn_8003B674(...);
extern void fn_8003B6B8(...);
extern void fn_8003B6E8(...);
extern void fn_8003B72C(...);
extern void fn_8003B770(...);
extern void fn_8003B7B4(...);
extern void fn_8003B7F8(...);
extern void fn_8003C2B4(...);
extern void fn_8003D2DC(...);
extern void fn_800AAAAC(...);
extern void fn_8023AAE4(...);
extern unsigned char jumptable_80295A28;
extern unsigned char jumptable_80295A70;
extern unsigned char jumptable_80295AB8;
extern unsigned char lbl_80276938;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;
extern unsigned char lbl_80377D78;

asm void fn_800A3CC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    bl fn_800AAAAC
    lbz r0, 0x3a(r29)
    mr r31, r3
    li r30, 0x0
    cmplwi r0, 0x1
    bne L_800A3D10
    bl fn_8003D2DC
    clrlwi. r0, r3, 24
    bne L_800A3D10
    li r3, 0x0
    b L_800A3FF8
    L_800A3D10:
    lbz r0, 0x3a(r29)
    cmplwi r0, 0x11
    bgt L_800A3E08
    lis r3, jumptable_80295A70@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295A70@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lbz r30, 0x19a(r31)
    extsb r30, r30
    b L_800A3E08
    mr r3, r31
    bl fn_80038850
    clrlwi r30, r3, 24
    b L_800A3E08
    lbz r30, 0x1ab(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1a8(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1ac(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1ad(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1ae(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1af(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1b0(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1b1(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1b2(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1a9(r31)
    extsb r30, r30
    b L_800A3E08
    lbz r30, 0x1aa(r31)
    extsb r30, r30
    b L_800A3E08
    mr r3, r31
    bl fn_8003C2B4
    extsb r30, r3
    b L_800A3E08
    mr r3, r31
    bl fn_80038880
    extsb r30, r3
    b L_800A3E08
    lhz r30, 0x228(r31)
    b L_800A3E08
    mr r3, r31
    bl fn_8003A380
    extsb r30, r3
    L_800A3E08:
    lwz r4, lbl_803754E0(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lwz r4, 0x10(r4)
    and. r0, r4, r0
    beq L_800A3E24
    subi r30, r30, 0x1
    L_800A3E24:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A3E38
    addi r30, r30, 0x1
    L_800A3E38:
    lbz r0, 0x3a(r29)
    cmplwi r0, 0x11
    bgt L_800A3FEC
    lis r3, jumptable_80295A28@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80295A28@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    cmpwi r30, 0x14
    ble L_800A3E68
    li r30, 0x14
    L_800A3E68:
    cmpwi r30, 0x1
    bge L_800A3E74
    li r30, 0x1
    L_800A3E74:
    stb r30, 0x19a(r31)
    b L_800A3FEC
    cmpwi r30, 0x63
    ble L_800A3E88
    li r30, 0x63
    L_800A3E88:
    cmpwi r30, 0x0
    bge L_800A3E94
    li r30, 0x0
    L_800A3E94:
    stb r30, 0x19b(r31)
    b L_800A3FEC
    cmpwi r30, 0x1
    bge L_800A3EA8
    li r30, 0x1
    L_800A3EA8:
    stb r30, 0x1ab(r31)
    b L_800A3FEC
    cmpwi r30, 0x1
    bge L_800A3EBC
    li r30, 0x1
    L_800A3EBC:
    stb r30, 0x1a8(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3ED0
    li r30, 0x0
    L_800A3ED0:
    stb r30, 0x1ac(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3EE4
    li r30, 0x0
    L_800A3EE4:
    stb r30, 0x1ad(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3EF8
    li r30, 0x0
    L_800A3EF8:
    stb r30, 0x1ae(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F0C
    li r30, 0x0
    L_800A3F0C:
    stb r30, 0x1af(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F20
    li r30, 0x0
    L_800A3F20:
    stb r30, 0x1b0(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F34
    li r30, 0x0
    L_800A3F34:
    stb r30, 0x1b1(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F48
    li r30, 0x0
    L_800A3F48:
    stb r30, 0x1b2(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F5C
    li r30, 0x0
    L_800A3F5C:
    stb r30, 0x1a9(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F70
    li r30, 0x0
    L_800A3F70:
    stb r30, 0x1aa(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3F84
    li r30, 0x0
    L_800A3F84:
    cmpwi r30, 0x14
    ble L_800A3F90
    li r30, 0x14
    L_800A3F90:
    stb r30, 0x19c(r31)
    b L_800A3FEC
    cmpwi r30, 0x0
    bge L_800A3FA4
    li r30, 0x0
    L_800A3FA4:
    cmpwi r30, 0x64
    ble L_800A3FB0
    li r30, 0x64
    L_800A3FB0:
    stb r30, 0x19d(r31)
    b L_800A3FEC
    sth r30, 0x228(r31)
    b L_800A3FEC
    cmpwi r30, 0x63
    ble L_800A3FCC
    li r30, 0x63
    L_800A3FCC:
    cmpwi r30, 0x0
    bge L_800A3FD8
    li r30, 0x0
    L_800A3FD8:
    lwz r4, 0x18c(r31)
    lwz r3, 0x188(r31)
    lbz r0, 0x3d(r4)
    subf r0, r0, r30
    stb r0, 0x1c(r3)
    L_800A3FEC:
    mr r3, r31
    bl fn_800372CC
    li r3, 0x0
    L_800A3FF8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A4014(...) {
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
    bl fn_800AAAAC
    lbz r0, 0x3a(r31)
    li r5, 0x0
    cmplwi r0, 0x11
    bgt L_800A4148
    lis r4, jumptable_80295AB8@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80295AB8@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lbz r5, 0x19a(r3)
    extsb r5, r5
    b L_800A4148
    bl fn_80038850
    clrlwi r5, r3, 24
    b L_800A4148
    bl fn_8003B7F8
    extsb r5, r3
    b L_800A4148
    lbz r5, 0x1a8(r3)
    extsb r5, r5
    b L_800A4148
    bl fn_8003B7B4
    extsb r5, r3
    b L_800A4148
    bl fn_8003B770
    extsb r5, r3
    b L_800A4148
    bl fn_8003B72C
    extsb r5, r3
    b L_800A4148
    bl fn_8003B6E8
    extsb r5, r3
    b L_800A4148
    bl fn_8003B6B8
    extsb r5, r3
    b L_800A4148
    bl fn_8003B674
    extsb r5, r3
    b L_800A4148
    bl fn_8003B630
    extsb r5, r3
    b L_800A4148
    bl fn_8003A754
    extsb r5, r3
    b L_800A4148
    bl fn_8003A538
    extsb r5, r3
    b L_800A4148
    bl fn_8003C2B4
    extsb r5, r3
    b L_800A4148
    bl fn_80038880
    extsb r5, r3
    b L_800A4148
    lhz r5, 0x228(r3)
    b L_800A4148
    li r4, -0x1
    bl fn_80037AA4
    lfs f0, lbl_80377D78(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    b L_800A4148
    bl fn_8003A380
    extsb r5, r3
    L_800A4148:
    lis r3, lbl_80276938@ha
    addi r4, r3, lbl_80276938@l
    addi r3, r1, 0x8
    addi r4, r4, 0x6eb
    crclr 6
    bl fn_8023AAE4
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_800242E0
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    addi r4, r4, 0x50
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x8
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800A41E8
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A41E8:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L_800A4208
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A4208:
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
