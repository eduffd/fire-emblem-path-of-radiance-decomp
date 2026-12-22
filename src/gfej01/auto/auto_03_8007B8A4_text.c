extern void fn_8007B8A4(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000F844(...);
extern void fn_80010354(...);
extern unsigned char lbl_80366DF8;
extern unsigned char lbl_80366DFC;
extern unsigned char lbl_80366E00;
extern unsigned char lbl_80366E04;
extern unsigned char lbl_80366E10;
extern unsigned char lbl_80366E14;
extern unsigned char lbl_80366E18;
extern unsigned char lbl_80366E1C;
extern unsigned char lbl_80366E20;
extern unsigned char lbl_80366E24;
extern unsigned char lbl_80366E28;
extern unsigned char lbl_80366E2C;
extern unsigned char lbl_80366E30;
extern unsigned char lbl_80369F40;
extern unsigned char lbl_80369F44;
extern unsigned char lbl_80369F48;
extern unsigned char lbl_80369F4C;

asm void fn_8007B8A4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    mr r30, r4
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    lfs f2, lbl_80366E14(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_80366E10(r0)
    lfs f1, lbl_80366E18(r0)
    fmr f4, f3
    lfs f2, lbl_80366E1C(r0)
    bl fn_80007818
    lwz r9, lbl_80366DFC(r0)
    addi r3, r1, 0x8
    lwz r8, lbl_80366DF8(r0)
    addi r4, r1, 0xc
    lwz r7, lbl_80369F44(r0)
    addi r5, r1, 0x10
    lwz r0, lbl_80369F40(r0)
    addi r6, r1, 0x14
    stw r9, 0x14(r1)
    stw r8, 0x10(r1)
    stw r7, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80366E10(r0)
    lfs f2, lbl_80366E1C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    lfs f3, lbl_80366E10(r0)
    lfs f1, lbl_80366E18(r0)
    fmr f4, f3
    lfs f2, lbl_80366E20(r0)
    bl fn_80007818
    lwz r9, lbl_80369F4C(r0)
    addi r3, r1, 0x18
    lwz r8, lbl_80369F48(r0)
    addi r4, r1, 0x1c
    lwz r7, lbl_80366E04(r0)
    addi r5, r1, 0x20
    lwz r0, lbl_80366E00(r0)
    addi r6, r1, 0x24
    stw r9, 0x24(r1)
    stw r8, 0x20(r1)
    stw r7, 0x1c(r1)
    stw r0, 0x18(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80366E24(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    clrlwi. r0, r30, 24
    beq L_8007B9E0
    li r0, 0x18
    b L_8007BA04
    L_8007B9E0:
    lfs f1, lbl_80366E28(r0)
    mr r3, r31
    li r4, -0x1
    bl fn_80010354
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subfic r0, r0, 0x130
    extsh r0, r0
    L_8007BA04:
    extsh r3, r0
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x28(r1)
    lfd f1, lbl_80366E30(r0)
    mr r6, r31
    stw r3, 0x2c(r1)
    li r3, 0x1
    lfs f2, lbl_80366E2C(r0)
    li r4, 0x1
    lfd f0, 0x28(r1)
    li r5, 0x0
    lfs f3, lbl_80366E28(r0)
    fsubs f1, f0, f1
    lfs f4, lbl_80366E10(r0)
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80366E28(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
