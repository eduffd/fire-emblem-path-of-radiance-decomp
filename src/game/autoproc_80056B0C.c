
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_8000770C(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001003C(...);
extern void fn_80010770(...);
extern void fn_80010B78(...);
extern void fn_80057AE0(...);

extern int lbl_803690D8;
extern int lbl_803690DC;
extern int lbl_803690E0;
extern int lbl_803690E4;
extern int lbl_803690E8;
extern int lbl_803690EC;
extern int lbl_803690F0;
extern int lbl_803690F4;
extern int lbl_803690F8;
extern int lbl_803690FC;
extern float lbl_80369108;
extern double lbl_80369110;
extern float lbl_8036912C;
extern float lbl_80369138;
extern float lbl_80369148;
extern float lbl_8036914C;
extern int lbl_8036C41C;
extern int lbl_8036C420;
extern int lbl_8036C424;
extern int lbl_8036C428;
extern int lbl_8036C42C;
extern int lbl_8036C430;

asm void fn_80056B0C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r3
    stw r30, 0x78(r1)
    bl fn_8000A258
    lbz r3, 0x3(r31)
    bl fn_80009B8C
    lfs f4, lbl_8036912C(r0)
    lfs f0, 0x10(r31)
    lfs f1, lbl_80369108(r0)
    fadds f3, f4, f0
    lfs f2, 0xc(r31)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    bl fn_8000A248
    lis r3, 0x5555
    lha r4, 0x4(r31)
    addi r3, r3, 0x5556
    lbz r0, 0x0(r31)
    mulhw r4, r3, r4
    cmpwi r0, 0x1
    srwi r3, r4, 31
    add r3, r4, r3
    extsh r30, r3
    beq L56D44
    bge L56B90
    cmpwi r0, 0x0
    bge L56B9C
    b L56F54
    L56B90:
    cmpwi r0, 0x3
    bge L56F54
    b L56E4C
    L56B9C:
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    lfs f3, lbl_80369108(r0)
    stw r0, 0x48(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    lfd f0, 0x48(r1)
    lfs f1, lbl_80369138(r0)
    fsubs f2, f0, f2
    bl fn_80007818
    lwz r9, lbl_803690DC(r0)
    addi r3, r1, 0x44
    lwz r8, lbl_803690D8(r0)
    addi r4, r1, 0x40
    lwz r7, lbl_8036C420(r0)
    addi r5, r1, 0x3c
    lwz r0, lbl_8036C41C(r0)
    addi r6, r1, 0x38
    stw r9, 0x38(r1)
    stw r8, 0x3c(r1)
    stw r7, 0x40(r1)
    stw r0, 0x44(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    lfs f1, lbl_80369108(r0)
    stw r0, 0x50(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f3, f1
    lfd f0, 0x50(r1)
    fmr f4, f1
    fsubs f2, f0, f2
    bl fn_80007838
    add r30, r30, r30
    lis r0, 0x4330
    xoris r3, r30, 0x8000
    lfs f3, lbl_80369108(r0)
    stw r3, 0x5c(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    stw r0, 0x58(r1)
    lfs f1, lbl_80369138(r0)
    lfd f0, 0x58(r1)
    fsubs f2, f0, f2
    bl fn_80007818
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x3
    bl fn_80007898
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x64(r1)
    lfs f1, lbl_80369108(r0)
    stw r0, 0x60(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f3, f1
    lfd f0, 0x60(r1)
    fmr f4, f1
    fsubs f2, f0, f2
    bl fn_80007838
    lha r3, 0x4(r31)
    lis r0, 0x4330
    lfs f3, lbl_80369108(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x68(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    stw r3, 0x6c(r1)
    lfs f1, lbl_80369138(r0)
    lfd f0, 0x68(r1)
    fsubs f2, f0, f2
    bl fn_80007818
    lwz r9, lbl_8036C428(r0)
    addi r3, r1, 0x34
    lwz r8, lbl_8036C424(r0)
    addi r4, r1, 0x30
    lwz r7, lbl_803690E4(r0)
    addi r5, r1, 0x2c
    lwz r0, lbl_803690E0(r0)
    addi r6, r1, 0x28
    stw r9, 0x28(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r0, 0x34(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    b L56F54
    L56D44:
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x6c(r1)
    lfs f3, lbl_80369108(r0)
    stw r0, 0x68(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    lfd f0, 0x68(r1)
    lfs f1, lbl_80369138(r0)
    fsubs f2, f0, f2
    bl fn_80007818
    lwz r9, lbl_803690EC(r0)
    addi r3, r1, 0x24
    lwz r8, lbl_803690E8(r0)
    addi r4, r1, 0x20
    lwz r7, lbl_8036C430(r0)
    addi r5, r1, 0x1c
    lwz r0, lbl_8036C42C(r0)
    addi r6, r1, 0x18
    stw r9, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r7, 0x20(r1)
    stw r0, 0x24(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x64(r1)
    lfs f1, lbl_80369108(r0)
    stw r0, 0x60(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f3, f1
    lfd f0, 0x60(r1)
    fmr f4, f1
    fsubs f2, f0, f2
    bl fn_80007838
    lha r3, 0x4(r31)
    lis r0, 0x4330
    lfs f3, lbl_80369108(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x58(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    stw r3, 0x5c(r1)
    lfs f1, lbl_80369138(r0)
    lfd f0, 0x58(r1)
    fsubs f2, f0, f2
    bl fn_80007818
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    b L56F54
    L56E4C:
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    fmr f2, f1
    fmr f3, f1
    fmr f4, f1
    bl fn_80007838
    add r30, r30, r30
    lis r0, 0x4330
    xoris r3, r30, 0x8000
    lfs f3, lbl_80369108(r0)
    stw r3, 0x6c(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    stw r0, 0x68(r1)
    lfs f1, lbl_80369138(r0)
    lfd f0, 0x68(r1)
    fsubs f2, f0, f2
    bl fn_80007818
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x3
    bl fn_80007898
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x64(r1)
    lfs f1, lbl_80369108(r0)
    stw r0, 0x60(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f3, f1
    lfd f0, 0x60(r1)
    fmr f4, f1
    fsubs f2, f0, f2
    bl fn_80007838
    lha r3, 0x4(r31)
    lis r0, 0x4330
    lfs f3, lbl_80369108(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x58(r1)
    lfd f2, lbl_80369110+8(r0)
    fmr f4, f3
    stw r3, 0x5c(r1)
    lfs f1, lbl_80369138(r0)
    lfd f0, 0x58(r1)
    fsubs f2, f0, f2
    bl fn_80007818
    lwz r9, lbl_803690FC(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_803690F8(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_803690F4(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_803690F0(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    L56F54:
    lwz r3, 0x14(r31)
    cmplwi r3, 0x0
    beq L57004
    lbz r0, 0x0(r3)
    extsb. r0, r0
    beq L57004
    bl fn_8000A258
    lfs f1, 0x8(r31)
    lfs f2, 0xc(r31)
    lfs f3, 0x10(r31)
    lfs f4, lbl_8036912C(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x14(r31)
    li r4, -0x1
    lfs f1, lbl_8036912C(r0)
    bl fn_80010B78
    mr r30, r3
    lwz r3, 0x14(r31)
    lfs f1, lbl_8036912C(r0)
    li r4, -0x1
    bl fn_80010770
    lha r0, 0x4(r31)
    subfic r5, r30, 0x260
    srwi r4, r5, 31
    lfs f1, lbl_8036912C(r0)
    subf r3, r3, r0
    lfs f2, lbl_80369108(r0)
    add r4, r4, r5
    lwz r8, 0x14(r31)
    srwi r0, r3, 31
    li r5, 0x1
    srawi r4, r4, 1
    li r6, 0x1
    add r0, r0, r3
    li r7, 0x0
    srawi r0, r0, 1
    extsh r3, r4
    extsh r4, r0
    creqv 6, 6, 6
    bl fn_8001003C
    L57004:
    bl fn_80009B28
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80057020(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r25, 0x44(r1)
    mr r26, r3
    lfs f1, 0x4(r3)
    lfs f0, 0x8(r3)
    fctiwz f1, f1
    lwz r0, 0x24(r3)
    fctiwz f0, f0
    lwz r31, 0x10(r3)
    cmplwi r0, 0x0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r29, 0xc(r1)
    lwz r28, 0x14(r1)
    beq L5706C
    addi r28, r28, 0x8
    subi r31, r31, 0x10
    L5706C:
    cmpwi r31, 0x10
    blt L576C0
    bl fn_8000A258
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x14(r1)
    lfs f4, lbl_8036912C(r0)
    stw r3, 0x10(r1)
    lfs f0, 0xc(r26)
    stw r0, 0xc(r1)
    lfd f2, lbl_80369110+8(r0)
    fadds f3, f4, f0
    stw r3, 0x8(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    lfs f5, lbl_80369148(r0)
    fmr f2, f1
    lfs f6, lbl_8036914C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    addi r0, r28, 0x8
    lfs f4, lbl_8036912C(r0)
    lfs f0, 0xc(r26)
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80369110+8(r0)
    fadds f3, f4, f0
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    subi r0, r31, 0x10
    lfs f1, lbl_80369108(r0)
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    fmr f2, f1
    lfd f6, lbl_80369110+8(r0)
    fmr f3, f1
    stw r0, 0x28(r1)
    fmr f4, f1
    lfs f5, lbl_80369148(r0)
    lfd f0, 0x28(r1)
    fsubs f6, f0, f6
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lis r3, 0x4330
    add r30, r28, r31
    xoris r4, r29, 0x8000
    lfs f4, lbl_8036912C(r0)
    subi r0, r30, 0x8
    lfs f0, 0xc(r26)
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    lfd f2, lbl_80369110+8(r0)
    fadds f3, f4, f0
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    lfs f5, lbl_80369148(r0)
    fmr f2, f1
    lfs f6, lbl_8036914C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    lwz r3, 0x1c(r26)
    lwz r0, 0x18(r26)
    mullw r3, r31, r3
    lwz r4, 0x14(r26)
    mullw r0, r31, r0
    divw r25, r3, r4
    divw r27, r0, r4
    add r0, r25, r27
    cmpw r0, r31
    ble L57290
    subf r27, r27, r31
    L57290:
    cmpwi r27, 0x10
    bge L57358
    cmpwi r27, 0x4
    bgt L572A4
    li r27, 0x4
    L572A4:
    bl fn_8000A258
    add r0, r28, r25
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369110+8(r0)
    stw r4, 0x3c(r1)
    lfs f3, 0xc(r26)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036912C(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x2c(r1)
    lfs f1, lbl_80369108(r0)
    stw r0, 0x28(r1)
    lfd f6, lbl_80369110+8(r0)
    fmr f2, f1
    lfd f0, 0x28(r1)
    fmr f3, f1
    fmr f4, f1
    lfs f5, lbl_80369148(r0)
    fsubs f6, f0, f6
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    b L57540
    L57358:
    bl fn_8000A258
    add r31, r28, r25
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    stw r3, 0x38(r1)
    xoris r0, r31, 0x8000
    lfd f2, lbl_80369110+8(r0)
    stw r4, 0x3c(r1)
    lfs f3, 0xc(r26)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036912C(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    lfs f5, lbl_80369148(r0)
    fmr f2, f1
    lfs f6, lbl_8036914C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    addi r0, r31, 0x8
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    stw r3, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369110+8(r0)
    stw r4, 0x2c(r1)
    lfs f3, 0xc(r26)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036912C(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    subi r0, r27, 0x10
    lfs f1, lbl_80369108(r0)
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    fmr f2, f1
    lfd f6, lbl_80369110+8(r0)
    fmr f3, f1
    stw r0, 0x18(r1)
    fmr f4, f1
    lfs f5, lbl_80369148(r0)
    lfd f0, 0x18(r1)
    fsubs f6, f0, f6
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    subi r0, r31, 0x8
    lis r3, 0x4330
    add r0, r27, r0
    xoris r4, r29, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80369110+8(r0)
    stw r3, 0x10(r1)
    lfs f3, 0xc(r26)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036912C(r0)
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    bl fn_80009D74
    mr r3, r26
    lwz r12, 0x2c(r26)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    clrlwi r4, r3, 24
    lwz r3, 0x0(r26)
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369108(r0)
    lfs f5, lbl_80369148(r0)
    fmr f2, f1
    lfs f6, lbl_8036914C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    L57540:
    lwz r3, 0x24(r26)
    cmplwi r3, 0x0
    beq L576B8
    lwz r0, 0x1c(r26)
    cmpwi r0, 0x0
    bgt L57564
    li r0, 0x0
    stb r0, 0x55(r3)
    b L5756C
    L57564:
    li r0, 0x1
    stb r0, 0x55(r3)
    L5756C:
    lwz r4, 0x1c(r26)
    lwz r3, 0x18(r26)
    lwz r0, 0x14(r26)
    add r3, r4, r3
    cmpw r3, r0
    blt L57594
    lwz r3, 0x28(r26)
    li r0, 0x0
    stb r0, 0x55(r3)
    b L575A0
    L57594:
    lwz r3, 0x28(r26)
    li r0, 0x1
    stb r0, 0x55(r3)
    L575A0:
    addi r0, r29, 0x5
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    subi r0, r28, 0x8
    stw r4, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369110+8(r0)
    stw r3, 0x38(r1)
    lwz r4, 0x24(r26)
    lfd f0, 0x38(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f1, 0x38(r4)
    fsubs f0, f0, f2
    stfs f0, 0x3c(r4)
    lfs f0, 0xc(r26)
    lwz r3, 0x24(r26)
    stfs f0, 0x40(r3)
    lwz r3, 0x24(r26)
    bl fn_80057AE0
    addi r0, r29, 0x5
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    addi r0, r30, 0x8
    stw r4, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80369110+8(r0)
    stw r3, 0x28(r1)
    lwz r4, 0x28(r26)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stfs f1, 0x38(r4)
    fsubs f0, f0, f2
    stfs f0, 0x3c(r4)
    lfs f0, 0xc(r26)
    lwz r3, 0x28(r26)
    stfs f0, 0x40(r3)
    lwz r3, 0x28(r26)
    bl fn_80057AE0
    lwz r3, 0x1c(r26)
    lwz r0, 0x20(r26)
    cmpw r3, r0
    bge L57684
    lwz r3, 0x24(r26)
    lbz r0, 0x54(r3)
    cmplwi r0, 0x0
    beq L5767C
    li r0, 0x1e
    stw r0, 0x4c(r3)
    b L57684
    L5767C:
    li r0, 0x1
    stw r0, 0x4c(r3)
    L57684:
    lwz r3, 0x1c(r26)
    lwz r0, 0x20(r26)
    cmpw r3, r0
    ble L576B8
    lwz r3, 0x28(r26)
    lbz r0, 0x54(r3)
    cmplwi r0, 0x0
    beq L576B0
    li r0, 0x1e
    stw r0, 0x4c(r3)
    b L576B8
    L576B0:
    li r0, 0x1
    stw r0, 0x4c(r3)
    L576B8:
    lwz r0, 0x1c(r26)
    stw r0, 0x20(r26)
    L576C0:
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
