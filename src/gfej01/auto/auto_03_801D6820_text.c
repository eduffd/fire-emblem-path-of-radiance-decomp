extern void fn_801D6820(...);
extern void fn_801D6888(...);
extern void fn_801D79B0(...);
extern void fn_801D9090(...);
extern void fn_801D9860(...);
extern void fn_801D9984(...);
extern void fn_801D9AD4(...);
extern void fn_801D9B4C(...);
extern void fn_801D9BA8(...);
extern void fn_801D9BE8(...);
extern void fn_801D9C2C(...);
extern void fn_801D9CA4(...);
extern void fn_801D9CCC(...);
extern void fn_801D9F30(...);
extern void fn_801DA064(...);
extern void fn_801DA580(...);
extern void fn_801DB284(...);
extern void fn_801DB364(...);
extern void fn_801DB588(...);
extern void fn_801DB5E4(...);
extern void fn_801DB628(...);
extern void fn_801DB814(...);
extern void fn_801DB88C(...);
extern void fn_801DBA14(...);
extern void OSGetTime(...);
extern void fn_800067BC(...);
extern void fn_80007370(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B50(...);
extern void fn_80009B5C(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000BED0(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_80010354(...);
extern void fn_8005B9A4(...);
extern void fn_8005BBB8(...);
extern void fn_8006E024(...);
extern void fn_8006E05C(...);
extern void fn_8006E180(...);
extern void fn_8007B8A4(...);
extern void fn_8007BD48(...);
extern void fn_80089060(...);
extern void fn_8008A5BC(...);
extern void fn_80144F04(...);
extern void fn_8015779C(...);
extern void fn_8018B218(...);
extern void fn_801DDA30(...);
extern void fn_801DED50(...);
extern void fn_801E041C(...);
extern void fn_8021507C(...);
extern void fn_80226F90(...);
extern void fn_802271AC(...);
extern void fn_80227328(...);
extern void fn_8022C550(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern void fn_80232D20(...);
extern unsigned char jumptable_8029836C;
extern unsigned char lbl_80279D28;
extern unsigned char lbl_80279D58;
extern unsigned char lbl_80298080;
extern unsigned char lbl_80298260;
extern unsigned char lbl_8029827C;
extern unsigned char lbl_80298290;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80364EF4;
extern unsigned char lbl_80365CDC;
extern unsigned char lbl_80365CE0;
extern unsigned char lbl_80369128;
extern unsigned char lbl_8036912C;
extern unsigned char lbl_80369130;
extern unsigned char lbl_80369134;
extern unsigned char lbl_80369138;
extern unsigned char lbl_8036913C;
extern unsigned char lbl_80369140;
extern unsigned char lbl_80369144;
extern unsigned char lbl_80369148;
extern unsigned char lbl_8036914C;
extern unsigned char lbl_80369150;
extern unsigned char lbl_80369154;
extern unsigned char lbl_80369158;
extern unsigned char lbl_8036915C;
extern unsigned char lbl_80369160;
extern unsigned char lbl_80369164;
extern unsigned char lbl_80369168;
extern unsigned char lbl_8036916C;
extern unsigned char lbl_80369170;
extern unsigned char lbl_80369174;
extern unsigned char lbl_80369178;
extern unsigned char lbl_80369180;
extern unsigned char lbl_80369188;
extern unsigned char lbl_8036918C;
extern unsigned char lbl_80369190;
extern unsigned char lbl_80369194;
extern unsigned char lbl_80369198;
extern unsigned char lbl_8036919C;
extern unsigned char lbl_803691A0;
extern unsigned char lbl_803691A4;
extern unsigned char lbl_803691A8;
extern unsigned char lbl_803691AC;
extern unsigned char lbl_803691B0;
extern unsigned char lbl_803691B4;
extern unsigned char lbl_803691B8;
extern void memcpy(...);
extern void memset(...);

asm void fn_801D6820(...) {
    nofralloc
    lha r8, 0x0(r3)
    clrlwi. r0, r6, 24
    ori r0, r8, 0x1
    sth r0, 0x0(r3)
    beq L_801D6844
    lha r0, 0x0(r3)
    ori r0, r0, 0x2
    sth r0, 0x0(r3)
    b L_801D6850
    L_801D6844:
    lha r0, 0x0(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r3)
    L_801D6850:
    clrlwi. r0, r7, 24
    beq L_801D6868
    lha r0, 0x0(r3)
    ori r0, r0, 0x4
    sth r0, 0x0(r3)
    b L_801D6874
    L_801D6868:
    lha r0, 0x0(r3)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r3)
    L_801D6874:
    li r0, 0x64
    sth r0, 0x2(r3)
    sth r4, 0x8(r3)
    sth r5, 0xa(r3)
    blr
}

asm void fn_801D6888(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stfd f29, 0xc0(r1)
    psq_st f29, 0xc8(r1), 0, 0
    stfd f28, 0xb0(r1)
    psq_st f28, 0xb8(r1), 0, 0
    stmw r27, 0x9c(r1)
    lwz r0, lbl_80364B10(r0)
    lwz r29, 0x30(r3)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801D6964
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_8021507C
    mr r30, r3
    cmpwi r30, -0x80
    bne L_801D68EC
    li r0, 0x28
    stw r0, 0x0(r29)
    L_801D68EC:
    cmpwi r30, -0x1
    beq L_801D6964
    lha r3, 0x16(r29)
    addis r0, r3, 0x0
    cmplwi r0, 0xffff
    beq L_801D6960
    cmpwi r3, -0x3
    bne L_801D6930
    cmpwi r30, -0x2
    beq L_801D691C
    cmpwi r30, 0x0
    bne L_801D6930
    L_801D691C:
    li r0, 0x0
    lis r3, lbl_80298290@ha
    stw r0, 0x0(r29)
    addi r3, r3, lbl_80298290@l
    bl fn_8000BED0
    L_801D6930:
    lha r0, 0x16(r29)
    cmpwi r0, -0x2
    beq L_801D6944
    extsh. r0, r0
    bne L_801D6960
    L_801D6944:
    cmpwi r30, -0x3
    bne L_801D6960
    li r0, 0x0
    lis r3, lbl_80298290@ha
    stw r0, 0x0(r29)
    addi r3, r3, lbl_80298290@l
    bl fn_8000BED0
    L_801D6960:
    sth r30, 0x16(r29)
    L_801D6964:
    lha r0, 0x62(r29)
    cmpwi r0, 0x64
    beq L_801D6998
    bge L_801D6980
    cmpwi r0, 0x0
    beq L_801D698C
    b L_801D6AA0
    L_801D6980:
    cmpwi r0, 0x12c
    beq L_801D69D8
    b L_801D6AA0
    L_801D698C:
    li r0, 0x0
    sth r0, 0x60(r29)
    b L_801D6AA0
    L_801D6998:
    lfs f2, 0x6c(r29)
    lfs f1, lbl_80369130(r0)
    lfs f0, lbl_80369134(r0)
    fadds f1, f2, f1
    stfs f1, 0x6c(r29)
    lfs f1, 0x6c(r29)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801D69C4
    fsubs f0, f1, f0
    stfs f0, 0x6c(r29)
    L_801D69C4:
    li r0, 0x0
    lfs f0, lbl_80369138(r0)
    sth r0, 0x70(r29)
    stfs f0, 0x74(r29)
    b L_801D6AA0
    L_801D69D8:
    lha r5, 0x64(r29)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_80369178(r0)
    sth r0, 0x64(r29)
    lfs f1, lbl_8036913C(r0)
    lha r5, 0x64(r29)
    lha r0, 0x66(r29)
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80369140(r0)
    stw r5, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f3, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x30(r1)
    li r3, 0x0
    lfd f4, lbl_80369178(r0)
    stfd f0, 0x28(r1)
    lfs f1, lbl_80369138(r0)
    lwz r4, 0x2c(r1)
    stw r0, 0x38(r1)
    lfs f2, lbl_8036913C(r0)
    sth r4, 0x70(r29)
    lha r4, 0x64(r29)
    lha r0, 0x66(r29)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    stw r0, 0x3c(r1)
    lfd f3, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_800067BC
    stfs f1, 0x74(r29)
    lha r3, 0x64(r29)
    lha r0, 0x66(r29)
    cmpw r3, r0
    blt L_801D6AA0
    li r0, 0x0
    sth r0, 0x62(r29)
    L_801D6AA0:
    li r30, 0x0
    mr r31, r29
    L_801D6AA8:
    lha r0, 0x7e(r31)
    lbz r4, 0x15(r29)
    cmpwi r0, 0xc8
    extsb r4, r4
    beq L_801D6C58
    bge L_801D6AF0
    cmpwi r0, 0x69
    beq L_801D6BB0
    bge L_801D6AE4
    cmpwi r0, 0x64
    beq L_801D6B2C
    bge L_801D6E08
    cmpwi r0, 0x0
    beq L_801D6B20
    b L_801D6E08
    L_801D6AE4:
    cmpwi r0, 0x6e
    beq L_801D6E08
    b L_801D6E08
    L_801D6AF0:
    cmpwi r0, 0x12c
    beq L_801D6D84
    bge L_801D6B14
    cmpwi r0, 0xd2
    beq L_801D6E08
    bge L_801D6E08
    cmpwi r0, 0xcd
    beq L_801D6CDC
    b L_801D6E08
    L_801D6B14:
    cmpwi r0, 0x190
    beq L_801D6DC8
    b L_801D6E08
    L_801D6B20:
    li r0, 0x0
    sth r0, 0x7c(r31)
    b L_801D6E08
    L_801D6B2C:
    lha r3, 0x7c(r31)
    subfic r0, r4, 0x6
    li r4, 0x69
    ori r3, r3, 0x1
    sth r3, 0x7c(r31)
    mulli r3, r0, 0x1e
    sth r4, 0x7e(r31)
    lha r0, 0x86(r31)
    mulli r0, r0, 0x3c
    add r3, r3, r0
    addi r0, r3, 0x2d
    sth r0, 0x8a(r31)
    lha r0, 0x86(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801D6B8C
    li r3, -0x156
    li r0, 0x9e
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    b L_801D6BA0
    L_801D6B8C:
    li r3, 0x292
    li r0, 0x9e
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    L_801D6BA0:
    li r3, 0x0
    li r0, 0xf
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L_801D6BB0:
    lha r4, 0x80(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80369178(r0)
    sth r0, 0x80(r31)
    lha r0, 0x8c(r31)
    lha r5, 0x90(r31)
    lha r4, 0x80(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x82(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    sth r0, 0x88(r31)
    lha r3, 0x80(r31)
    lha r0, 0x82(r31)
    cmpw r3, r0
    blt L_801D6E08
    li r0, 0x6e
    sth r0, 0x7e(r31)
    b L_801D6E08
    L_801D6C58:
    lha r3, 0x7c(r31)
    subfic r0, r4, 0x6
    li r4, 0xcd
    ori r3, r3, 0x1
    sth r3, 0x7c(r31)
    mulli r3, r0, 0x1e
    sth r4, 0x7e(r31)
    lha r0, 0x86(r31)
    mulli r0, r0, 0x3c
    add r3, r3, r0
    addi r0, r3, 0x2d
    sth r0, 0x8a(r31)
    lha r0, 0x86(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801D6CB8
    li r3, 0x9e
    li r0, 0x292
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    b L_801D6CCC
    L_801D6CB8:
    li r3, 0x9e
    li r0, -0x156
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    L_801D6CCC:
    li r3, 0x0
    li r0, 0xf
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L_801D6CDC:
    lha r4, 0x80(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80369178(r0)
    sth r0, 0x80(r31)
    lha r0, 0x8c(r31)
    lha r5, 0x90(r31)
    lha r4, 0x80(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x82(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    sth r0, 0x88(r31)
    lha r3, 0x80(r31)
    lha r0, 0x82(r31)
    cmpw r3, r0
    blt L_801D6E08
    li r0, 0xd2
    sth r0, 0x7e(r31)
    b L_801D6E08
    L_801D6D84:
    lha r0, 0x7c(r31)
    li r7, 0x69
    li r6, 0x28
    li r5, 0x292
    ori r0, r0, 0x1
    li r4, 0x9e
    sth r0, 0x7c(r31)
    li r3, 0x0
    li r0, 0xf
    sth r7, 0x7e(r31)
    sth r6, 0x8a(r31)
    sth r5, 0x8c(r31)
    sth r5, 0x88(r31)
    sth r4, 0x90(r31)
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    b L_801D6E08
    L_801D6DC8:
    lha r0, 0x7c(r31)
    li r7, 0xcd
    li r6, 0x28
    li r5, 0x9e
    ori r0, r0, 0x1
    li r4, -0x156
    sth r0, 0x7c(r31)
    li r3, 0x0
    li r0, 0xf
    sth r7, 0x7e(r31)
    sth r6, 0x8a(r31)
    sth r5, 0x8c(r31)
    sth r5, 0x88(r31)
    sth r4, 0x90(r31)
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L_801D6E08:
    addi r30, r30, 0x1
    addi r31, r31, 0x34
    cmpwi r30, 0x6
    blt L_801D6AA8
    li r28, 0x0
    mr r27, r29
    L_801D6E20:
    mr r4, r29
    addi r3, r27, 0x1b4
    bl fn_801D9090
    addi r28, r28, 0x1
    addi r27, r27, 0x4c
    cmpwi r28, 0x5
    blt L_801D6E20
    lha r0, 0x332(r29)
    cmpwi r0, 0x6e
    beq L_801D6E9C
    bge L_801D6E64
    cmpwi r0, 0x64
    beq L_801D6E88
    bge L_801D6EFC
    cmpwi r0, 0x0
    beq L_801D6E7C
    b L_801D6EFC
    L_801D6E64:
    cmpwi r0, 0xd2
    beq L_801D6ED4
    bge L_801D6EFC
    cmpwi r0, 0xc8
    beq L_801D6EC0
    b L_801D6EFC
    L_801D6E7C:
    li r0, 0x0
    sth r0, 0x330(r29)
    b L_801D6EFC
    L_801D6E88:
    lha r3, 0x330(r29)
    li r0, 0x6e
    ori r3, r3, 0x1
    sth r3, 0x330(r29)
    sth r0, 0x332(r29)
    L_801D6E9C:
    lha r3, 0x34a(r29)
    addi r0, r3, 0x1
    sth r0, 0x34a(r29)
    lha r0, 0x34a(r29)
    cmpwi r0, 0x5
    blt L_801D6EFC
    li r0, 0x5
    sth r0, 0x34a(r29)
    b L_801D6EFC
    L_801D6EC0:
    lha r3, 0x330(r29)
    li r0, 0xd2
    ori r3, r3, 0x1
    sth r3, 0x330(r29)
    sth r0, 0x332(r29)
    L_801D6ED4:
    lha r3, 0x34a(r29)
    subi r0, r3, 0x1
    sth r0, 0x34a(r29)
    lha r0, 0x34a(r29)
    cmpwi r0, 0x1
    bge L_801D6EFC
    li r0, 0x0
    sth r0, 0x34a(r29)
    sth r0, 0x332(r29)
    sth r0, 0x330(r29)
    L_801D6EFC:
    addi r3, r29, 0x330
    bl fn_801DA064
    li r30, 0x0
    mr r31, r29
    L_801D6F0C:
    lha r0, 0x518(r31)
    cmpwi r0, 0x64
    beq L_801D7064
    bge L_801D6F28
    cmpwi r0, 0x0
    beq L_801D6F34
    b L_801D7064
    L_801D6F28:
    cmpwi r0, 0xc8
    beq L_801D6F40
    b L_801D7064
    L_801D6F34:
    li r0, 0x0
    sth r0, 0x516(r31)
    b L_801D7064
    L_801D6F40:
    lha r4, 0x51a(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80369178(r0)
    sth r0, 0x51a(r31)
    lha r0, 0x522(r31)
    lha r5, 0x526(r31)
    lha r4, 0x51a(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x51c(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    lis r6, 0x4330
    stw r6, 0x40(r1)
    li r3, 0x4
    lfd f4, lbl_80369178(r0)
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r6, 0x48(r1)
    sth r0, 0x51e(r31)
    lha r0, 0x524(r31)
    lha r5, 0x528(r31)
    lha r4, 0x51a(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x51c(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x44(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x4c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r6, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f3, f0, f4
    stw r6, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    sth r0, 0x520(r31)
    lha r3, 0x51a(r31)
    lha r0, 0x51c(r31)
    cmpw r3, r0
    blt L_801D7064
    li r0, 0x64
    sth r0, 0x518(r31)
    L_801D7064:
    addi r30, r30, 0x1
    addi r31, r31, 0x14
    cmpwi r30, 0x2
    blt L_801D6F0C
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    lbz r0, 0x5c(r29)
    cmplwi r0, 0x0
    beq L_801D7114
    lha r3, 0x5e(r29)
    lis r0, 0x4330
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80369178(r0)
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl fn_8000A228
    fmr f1, f31
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369148(r0)
    fmr f2, f1
    lfs f4, lbl_8036914C(r0)
    bl fn_800077D8
    lbz r6, 0x5c(r29)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_800076AC
    bl fn_80007884
    L_801D7114:
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    lha r0, 0x60(r29)
    clrlwi. r0, r0, 31
    beq L_801D7348
    bl fn_8000A228
    lfs f1, lbl_80369150(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x8
    li r5, 0x11
    bl fn_80009F60
    lbz r3, 0x78(r29)
    bl fn_80009B50
    bl fn_8000A218
    lfs f0, 0x6c(r29)
    lis r3, 0x8889
    subi r0, r3, 0x7777
    lfs f1, lbl_80369138(r0)
    fctiwz f3, f0
    lfs f0, 0x74(r29)
    lfs f2, lbl_80369154(r0)
    li r3, 0x2
    fsubs f0, f1, f0
    stfd f3, 0x60(r1)
    lwz r4, 0x64(r1)
    fmuls f28, f2, f0
    clrlwi r6, r4, 24
    mulhw r0, r0, r6
    add r0, r0, r6
    srawi r4, r0, 3
    srwi r5, r4, 31
    srawi r0, r0, 3
    add r4, r4, r5
    mulli r5, r4, 0xf
    srwi r4, r0, 31
    add r0, r0, r4
    subf r4, r5, r6
    mulli r4, r4, 0x28
    mulli r0, r0, 0x28
    extsh r31, r4
    extsh r30, r0
    bl fn_80007898
    lha r0, 0x68(r29)
    lis r5, 0x4330
    lha r4, 0x6a(r29)
    xoris r3, r31, 0x8000
    xoris r6, r0, 0x8000
    xoris r0, r30, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_80369178(r0)
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x54(r1)
    fsubs f1, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fadds f1, f1, f28
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f2, f2, f28
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_80007838
    lha r6, 0x68(r29)
    lis r5, 0x4330
    lha r4, 0x6a(r29)
    addi r3, r31, 0x28
    addi r6, r6, 0x28
    addi r0, r30, 0x28
    addi r4, r4, 0x28
    xoris r3, r3, 0x8000
    xoris r6, r6, 0x8000
    stw r5, 0x38(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x3c(r1)
    lfd f4, lbl_80369178(r0)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f1, f28
    stw r3, 0x2c(r1)
    fsubs f2, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f2, f28
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_800075D8
    lha r5, 0x68(r29)
    lis r4, 0x4330
    lha r3, 0x6a(r29)
    addi r5, r5, 0x14
    lhz r0, 0x70(r29)
    addi r3, r3, 0x18
    stw r4, 0x18(r1)
    xoris r5, r5, 0x8000
    lfd f2, lbl_80369178(r0)
    xoris r3, r3, 0x8000
    stw r5, 0x1c(r1)
    lfd f3, lbl_80369180(r0)
    lfd f0, 0x18(r1)
    stw r3, 0x6c(r1)
    fsubs f1, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f2
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f3, f0, f3
    bl fn_80007370
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80369158(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    L_801D7348:
    li r30, 0x0
    mr r31, r29
    L_801D7350:
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    lha r3, 0x7c(r31)
    clrlwi. r0, r3, 31
    beq L_801D76D0
    rlwinm. r0, r3, 0, 30, 30
    beq L_801D7394
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    b L_801D73A4
    L_801D7394:
    bl fn_8000A228
    li r3, 0x40
    bl fn_80009B50
    bl fn_8000A218
    L_801D73A4:
    lha r3, 0x8a(r31)
    lis r5, 0x4330
    lha r0, 0x88(r31)
    li r4, 0x0
    xoris r3, r3, 0x8000
    stw r5, 0x70(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    stw r3, 0x74(r1)
    lwz r3, lbl_80365CDC(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x6c(r1)
    fsubs f30, f0, f1
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f31, f0, f1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x10(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r27, 0x54(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f31, f29
    stw r0, 0x50(r1)
    fadds f2, f30, f28
    lfd f0, 0x50(r1)
    stw r28, 0x4c(r1)
    fsubs f3, f0, f4
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_8036915C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r3, 0x8a(r31)
    lis r5, 0x4330
    lha r0, 0x88(r31)
    li r4, 0x1
    xoris r3, r3, 0x8000
    stw r5, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    stw r3, 0x44(r1)
    lwz r3, lbl_80365CDC(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f31, f0, f1
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f0, f1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f29, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f28, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0xc(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r28, 0x24(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f30, f28
    stw r0, 0x20(r1)
    fadds f2, f31, f29
    lfd f0, 0x20(r1)
    stw r27, 0x1c(r1)
    fsubs f3, f0, f4
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    addi r27, r31, 0x94
    lfs f1, lbl_80369138(r0)
    mr r3, r27
    li r4, -0x1
    bl fn_80010354
    lha r4, 0x88(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0x8a(r31)
    addi r0, r4, 0x90
    stw r5, 0x7c(r1)
    xoris r4, r0, 0x8000
    addi r0, r3, 0x4
    stw r7, 0x78(r1)
    xoris r0, r0, 0x8000
    lfd f5, lbl_80369178(r0)
    mr r6, r27
    lfd f0, 0x78(r1)
    li r3, 0x1
    stw r4, 0x84(r1)
    li r4, 0x1
    fsubs f6, f0, f5
    lfs f2, lbl_80369160(r0)
    stw r7, 0x80(r1)
    li r5, 0x0
    lfs f3, lbl_80369138(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036913C(r0)
    stw r7, 0x88(r1)
    lfd f0, 0x88(r1)
    fnmsubs f1, f2, f6, f1
    fsubs f2, f0, f5
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80369138(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    L_801D76D0:
    addi r30, r30, 0x1
    addi r31, r31, 0x34
    cmpwi r30, 0x6
    blt L_801D7350
    li r28, 0x0
    mr r27, r29
    L_801D76E8:
    addi r3, r27, 0x1b4
    bl fn_801D79B0
    addi r28, r28, 0x1
    addi r27, r27, 0x4c
    cmpwi r28, 0x5
    blt L_801D76E8
    addi r3, r29, 0x330
    bl fn_801DA580
    li r30, 0x0
    mr r31, r29
    L_801D7710:
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    lha r3, 0x516(r31)
    clrlwi. r0, r3, 31
    beq L_801D7954
    rlwinm. r0, r3, 0, 30, 30
    beq L_801D78FC
    bl fn_8000A228
    lfs f1, lbl_80369150(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl fn_80226F90
    li r5, 0x0
    li r6, 0x7d0
    bl fn_802271AC
    bl fn_80227328
    lfs f2, lbl_80369164(r0)
    lfs f0, lbl_8036916C(r0)
    fdivs f2, f1, f2
    lfs f1, lbl_80369168(r0)
    fmuls f0, f0, f2
    fmuls f1, f1, f0
    bl fn_80232D20
    lha r4, 0x520(r31)
    lis r5, 0x4330
    lha r3, 0x51e(r31)
    frsp f1, f1
    addi r0, r4, 0x4
    lfs f0, lbl_80369170(r0)
    xoris r4, r0, 0x8000
    subi r0, r3, 0x18
    stw r4, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80369178(r0)
    stw r5, 0x88(r1)
    fmuls f1, f0, f1
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x7
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f2, f0, f3
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f31, f2, f1
    fsubs f30, f0, f3
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x78(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x7c(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f29, f0, f1
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f28, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x7
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x8(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x7
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r28, 0x6c(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f30, f28
    stw r0, 0x68(r1)
    fadds f2, f31, f29
    lfd f0, 0x68(r1)
    stw r27, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80369158(r0)
    bl fn_80009BDC
    bl fn_8000A218
    b L_801D7954
    L_801D78FC:
    bl fn_8000A228
    lfs f1, lbl_80369174(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r3, 0x51e(r31)
    li r5, 0x1
    lha r4, 0x520(r31)
    bl fn_8008A5BC
    lha r3, 0x51e(r31)
    li r5, 0x6c
    lha r4, 0x520(r31)
    li r6, 0x18
    addi r3, r3, 0x1e
    li r7, 0x19
    addi r4, r4, 0x12
    li r8, 0x4b
    li r9, 0x1
    bl fn_80089060
    bl fn_8000A228
    lfs f1, lbl_80369154(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_801D7954:
    addi r30, r30, 0x1
    addi r31, r31, 0x14
    cmpwi r30, 0x2
    blt L_801D7710
    lbz r0, 0x1a(r29)
    extsb. r0, r0
    beq L_801D797C
    addi r3, r29, 0x1a
    li r4, 0x0
    bl fn_8007B8A4
    L_801D797C:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    lmw r27, 0x9c(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801D79B0(...) {
    nofralloc
    stwu r1, -0x140(r1)
    mflr r0
    stw r0, 0x144(r1)
    stfd f31, 0x130(r1)
    psq_st f31, 0x138(r1), 0, 0
    stfd f30, 0x120(r1)
    psq_st f30, 0x128(r1), 0, 0
    stfd f29, 0x110(r1)
    psq_st f29, 0x118(r1), 0, 0
    stfd f28, 0x100(r1)
    psq_st f28, 0x108(r1), 0, 0
    stfd f27, 0xf0(r1)
    psq_st f27, 0xf8(r1), 0, 0
    stfd f26, 0xe0(r1)
    psq_st f26, 0xe8(r1), 0, 0
    stmw r25, 0xc4(r1)
    mr r31, r3
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    lha r3, 0x0(r31)
    clrlwi. r0, r3, 31
    beq L_801D904C
    rlwinm. r0, r3, 0, 30, 30
    beq L_801D7A38
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    b L_801D7A48
    L_801D7A38:
    bl fn_8000A228
    li r3, 0x40
    bl fn_80009B50
    bl fn_8000A218
    L_801D7A48:
    bl fn_8000A228
    lha r0, 0x3c(r31)
    clrlwi r3, r0, 24
    bl fn_80009B5C
    bl fn_8000A218
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    xoris r3, r3, 0x8000
    lhz r27, 0x38(r31)
    stw r3, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    mr r4, r27
    stw r5, 0x30(r1)
    lwz r3, lbl_80365CDC(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f29, f0, f1
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f28, f0, f1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f27, f0, f1
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f26, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    mr r4, r27
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x18(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    mr r4, r27
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x54(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f28, f26
    stw r0, 0x50(r1)
    fadds f2, f29, f27
    lfd f0, 0x50(r1)
    stw r25, 0x5c(r1)
    fsubs f3, f0, f4
    stw r0, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80369188(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    li r4, 0x5
    xoris r3, r3, 0x8000
    stw r5, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    stw r3, 0x64(r1)
    lwz r3, lbl_80365CDC(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f29, f0, f1
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f28, f0, f1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x70(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x74(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f27, f0, f1
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f26, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x14(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x84(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f28, f26
    stw r0, 0x80(r1)
    fadds f2, f29, f27
    lfd f0, 0x80(r1)
    stw r25, 0x8c(r1)
    fsubs f3, f0, f4
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lha r0, 0x0(r31)
    lha r4, 0xa(r31)
    rlwinm. r0, r0, 0, 29, 29
    lha r3, 0xc(r31)
    addi r4, r4, 0x61
    addi r0, r3, 0xa
    extsh r29, r4
    extsh r30, r0
    beq L_801D7F58
    lis r3, lbl_80298080@ha
    li r0, 0x4
    addi r5, r3, lbl_80298080@l
    lbz r3, 0x16(r31)
    li r4, 0x0
    mtctr r0
    L_801D7D04:
    lwz r0, 0x0(r5)
    cmpw r3, r0
    bne L_801D7D14
    b L_801D7DB4
    L_801D7D14:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D24
    b L_801D7DB4
    L_801D7D24:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D34
    b L_801D7DB4
    L_801D7D34:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D44
    b L_801D7DB4
    L_801D7D44:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D54
    b L_801D7DB4
    L_801D7D54:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D64
    b L_801D7DB4
    L_801D7D64:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D74
    b L_801D7DB4
    L_801D7D74:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D84
    b L_801D7DB4
    L_801D7D84:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7D94
    b L_801D7DB4
    L_801D7D94:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D7DA4
    b L_801D7DB4
    L_801D7DA4:
    addi r5, r5, 0xc
    addi r4, r4, 0x9
    bdnz L_801D7D04
    li r5, 0x0
    L_801D7DB4:
    cmplwi r5, 0x0
    beq L_801D7DC4
    lwz r25, 0x8(r5)
    b L_801D7DC8
    L_801D7DC4:
    li r25, 0x0
    L_801D7DC8:
    cmplwi r25, 0x0
    beq L_801D7EA8
    mr r3, r25
    li r4, 0x0
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A228
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036913C(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_80369178(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    add r4, r29, r27
    add r0, r30, r28
    lis r3, 0x4330
    stw r27, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80369178(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80369180(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r28, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_80007884
    L_801D7EA8:
    lbz r0, 0x18(r31)
    extsb. r0, r0
    beq L_801D8110
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_8036918C(r0)
    addi r3, r31, 0x18
    li r4, -0x1
    bl fn_80010354
    lha r4, 0xa(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0xc(r31)
    addi r0, r4, 0x1be
    stw r5, 0x8c(r1)
    xoris r4, r0, 0x8000
    addi r0, r3, 0xc
    stw r7, 0x88(r1)
    xoris r0, r0, 0x8000
    lfd f5, lbl_80369178(r0)
    addi r6, r31, 0x18
    lfd f0, 0x88(r1)
    li r3, 0x6
    stw r4, 0x84(r1)
    li r4, 0x1
    fsubs f6, f0, f5
    lfs f2, lbl_80369160(r0)
    stw r7, 0x80(r1)
    li r5, 0x0
    lfs f3, lbl_8036918C(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036913C(r0)
    stw r7, 0x78(r1)
    lfd f0, 0x78(r1)
    fnmsubs f1, f2, f6, f1
    fsubs f2, f0, f5
    crset 6
    bl fn_8000F844
    b L_801D8110
    L_801D7F58:
    lis r3, lbl_80298080@ha
    li r0, 0x4
    addi r4, r3, lbl_80298080@l
    li r3, 0x0
    mtctr r0
    L_801D7F6C:
    lwz r0, 0x0(r4)
    cmpwi r0, 0x63
    bne L_801D7F7C
    b L_801D801C
    L_801D7F7C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7F8C
    b L_801D801C
    L_801D7F8C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7F9C
    b L_801D801C
    L_801D7F9C:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7FAC
    b L_801D801C
    L_801D7FAC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7FBC
    b L_801D801C
    L_801D7FBC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7FCC
    b L_801D801C
    L_801D7FCC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7FDC
    b L_801D801C
    L_801D7FDC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7FEC
    b L_801D801C
    L_801D7FEC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D7FFC
    b L_801D801C
    L_801D7FFC:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D800C
    b L_801D801C
    L_801D800C:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz L_801D7F6C
    li r4, 0x0
    L_801D801C:
    cmplwi r4, 0x0
    beq L_801D802C
    lwz r25, 0x8(r4)
    b L_801D8030
    L_801D802C:
    li r25, 0x0
    L_801D8030:
    cmplwi r25, 0x0
    beq L_801D8110
    mr r3, r25
    li r4, 0x0
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A228
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036913C(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_80369178(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    add r4, r29, r28
    add r0, r30, r27
    lis r3, 0x4330
    stw r28, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80369178(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80369180(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_80007884
    L_801D8110:
    bl fn_8000A228
    lfs f1, lbl_8036916C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    cmpwi r0, 0x0
    beq L_801D881C
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    xoris r3, r3, 0x8000
    lhz r27, 0x3a(r31)
    stw r3, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    mr r4, r27
    stw r5, 0x88(r1)
    lwz r3, lbl_80365CDC(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f29, f0, f1
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f28, f0, f1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x78(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x7c(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f27, f0, f1
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f26, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    mr r4, r27
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x10(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    mr r4, r27
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x6c(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f28, f26
    stw r0, 0x68(r1)
    fadds f2, f29, f27
    lfd f0, 0x68(r1)
    stw r25, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_8036915C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    li r4, 0x5
    xoris r3, r3, 0x8000
    stw r5, 0x58(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    stw r3, 0x5c(r1)
    lwz r3, lbl_80365CDC(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f29, f0, f1
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f28, f0, f1
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x48(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x4c(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f27, f0, f1
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f26, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0xc(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x5
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007838
    lis r0, 0x4330
    stw r26, 0x3c(r1)
    lfd f4, lbl_80369180(r0)
    fadds f1, f28, f26
    stw r0, 0x38(r1)
    fadds f2, f29, f27
    lfd f0, 0x38(r1)
    stw r25, 0x34(r1)
    fsubs f3, f0, f4
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl fn_80009B5C
    bl fn_8000A218
    lha r0, 0x0(r31)
    lha r4, 0xa(r31)
    rlwinm. r0, r0, 0, 25, 25
    lha r3, 0xc(r31)
    addi r4, r4, 0x61
    addi r0, r3, 0xa
    extsh r30, r4
    extsh r29, r0
    beq L_801D8654
    lis r3, lbl_80298080@ha
    li r0, 0x4
    addi r5, r3, lbl_80298080@l
    lbz r3, 0x17(r31)
    li r4, 0x0
    mtctr r0
    L_801D8400:
    lwz r0, 0x0(r5)
    cmpw r3, r0
    bne L_801D8410
    b L_801D84B0
    L_801D8410:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8420
    b L_801D84B0
    L_801D8420:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8430
    b L_801D84B0
    L_801D8430:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8440
    b L_801D84B0
    L_801D8440:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8450
    b L_801D84B0
    L_801D8450:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8460
    b L_801D84B0
    L_801D8460:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8470
    b L_801D84B0
    L_801D8470:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8480
    b L_801D84B0
    L_801D8480:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D8490
    b L_801D84B0
    L_801D8490:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801D84A0
    b L_801D84B0
    L_801D84A0:
    addi r5, r5, 0xc
    addi r4, r4, 0x9
    bdnz L_801D8400
    li r5, 0x0
    L_801D84B0:
    cmplwi r5, 0x0
    beq L_801D84C0
    lwz r25, 0x8(r5)
    b L_801D84C4
    L_801D84C0:
    li r25, 0x0
    L_801D84C4:
    cmplwi r25, 0x0
    beq L_801D85A4
    mr r3, r25
    li r4, 0x0
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A228
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036913C(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_80369178(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    add r4, r30, r28
    add r0, r29, r27
    lis r3, 0x4330
    stw r28, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80369178(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80369180(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_80007884
    L_801D85A4:
    lbz r0, 0x28(r31)
    extsb. r0, r0
    beq L_801D880C
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_8036918C(r0)
    addi r3, r31, 0x28
    li r4, -0x1
    bl fn_80010354
    lha r4, 0xa(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0xc(r31)
    addi r0, r4, 0x1be
    stw r5, 0x8c(r1)
    xoris r4, r0, 0x8000
    addi r0, r3, 0xc
    stw r7, 0x88(r1)
    xoris r0, r0, 0x8000
    lfd f5, lbl_80369178(r0)
    addi r6, r31, 0x28
    lfd f0, 0x88(r1)
    li r3, 0x6
    stw r4, 0x84(r1)
    li r4, 0x1
    fsubs f6, f0, f5
    lfs f2, lbl_80369160(r0)
    stw r7, 0x80(r1)
    li r5, 0x0
    lfs f3, lbl_8036918C(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f5
    lfs f4, lbl_8036913C(r0)
    stw r7, 0x78(r1)
    lfd f0, 0x78(r1)
    fnmsubs f1, f2, f6, f1
    fsubs f2, f0, f5
    crset 6
    bl fn_8000F844
    b L_801D880C
    L_801D8654:
    lis r3, lbl_80298080@ha
    li r0, 0x4
    addi r4, r3, lbl_80298080@l
    li r3, 0x0
    mtctr r0
    L_801D8668:
    lwz r0, 0x0(r4)
    cmpwi r0, 0x63
    bne L_801D8678
    b L_801D8718
    L_801D8678:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D8688
    b L_801D8718
    L_801D8688:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D8698
    b L_801D8718
    L_801D8698:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D86A8
    b L_801D8718
    L_801D86A8:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D86B8
    b L_801D8718
    L_801D86B8:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D86C8
    b L_801D8718
    L_801D86C8:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D86D8
    b L_801D8718
    L_801D86D8:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D86E8
    b L_801D8718
    L_801D86E8:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D86F8
    b L_801D8718
    L_801D86F8:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801D8708
    b L_801D8718
    L_801D8708:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz L_801D8668
    li r4, 0x0
    L_801D8718:
    cmplwi r4, 0x0
    beq L_801D8728
    lwz r25, 0x8(r4)
    b L_801D872C
    L_801D8728:
    li r25, 0x0
    L_801D872C:
    cmplwi r25, 0x0
    beq L_801D880C
    mr r3, r25
    li r4, 0x0
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A228
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x8c(r1)
    lfs f3, lbl_8036913C(r0)
    stw r3, 0x88(r1)
    lfd f2, lbl_80369178(r0)
    fmr f4, f3
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    add r4, r30, r28
    add r0, r29, r27
    lis r3, 0x4330
    stw r28, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80369178(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80369180(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_80007884
    L_801D880C:
    bl fn_8000A228
    lfs f1, lbl_80369138(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_801D881C:
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801D8A4C
    bl fn_8000A228
    lha r0, 0x3c(r31)
    clrlwi r3, r0, 24
    bl fn_80009B5C
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80369188(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lfd f31, lbl_80369178(r0)
    li r29, 0x0
    lfs f30, lbl_80369190(r0)
    lis r30, 0x4330
    lfs f29, lbl_80369194(r0)
    lfd f28, lbl_80369180(r0)
    L_801D8864:
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x8c(r1)
    lhz r25, 0x38(r31)
    clrlwi r26, r5, 24
    stw r30, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f26, f0, f31
    stw r30, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f27, f0, f31
    bl fn_8018B218
    lwz r0, 0x0(r3)
    mr r4, r25
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x28(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    mr r4, r25
    li r5, 0x21
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f27
    fmr f2, f26
    fmr f4, f3
    bl fn_80007838
    stw r28, 0x7c(r1)
    fadds f1, f27, f30
    fadds f2, f26, f29
    stw r30, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r27, 0x74(r1)
    fsubs f3, f0, f28
    stw r30, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f28
    bl fn_80007818
    lbz r3, 0x28(r1)
    mr r6, r26
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x6c(r1)
    clrlwi r27, r5, 24
    stw r30, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f27, f0, f31
    stw r30, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f26, f0, f31
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x24(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x5
    li r5, 0x21
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl fn_80007838
    stw r26, 0x5c(r1)
    fadds f1, f26, f30
    fadds f2, f27, f29
    stw r30, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r25, 0x54(r1)
    fsubs f3, f0, f28
    stw r30, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f28
    bl fn_80007818
    lbz r3, 0x24(r1)
    mr r6, r27
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    addi r29, r29, 0x1
    cmpwi r29, 0x3
    blt L_801D8864
    bl fn_8000A228
    lfs f1, lbl_8036916C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_801D8A4C:
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    cmpwi r0, 0x0
    beq L_801D8C90
    bl fn_8000A228
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl fn_80009B5C
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80369188(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801D8C80
    lfd f28, lbl_80369178(r0)
    li r29, 0x0
    lfs f29, lbl_80369190(r0)
    lis r30, 0x4330
    lfs f30, lbl_80369194(r0)
    lfd f31, lbl_80369180(r0)
    L_801D8AA8:
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x8c(r1)
    lhz r28, 0x3a(r31)
    clrlwi r27, r5, 24
    stw r30, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f28
    stw r30, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f28
    bl fn_8018B218
    lwz r0, 0x0(r3)
    mr r4, r28
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x20(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    mr r4, r28
    li r5, 0x21
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl fn_80007838
    stw r26, 0x7c(r1)
    fadds f1, f26, f29
    fadds f2, f27, f30
    stw r30, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r25, 0x74(r1)
    fsubs f3, f0, f31
    stw r30, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f31
    bl fn_80007818
    lbz r3, 0x20(r1)
    mr r6, r27
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x6c(r1)
    clrlwi r27, r5, 24
    stw r30, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f27, f0, f28
    stw r30, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f26, f0, f28
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x1c(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x5
    li r5, 0x21
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lfs f3, lbl_8036913C(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl fn_80007838
    stw r26, 0x5c(r1)
    fadds f1, f26, f29
    fadds f2, f27, f30
    stw r30, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r25, 0x54(r1)
    fsubs f3, f0, f31
    stw r30, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f31
    bl fn_80007818
    lbz r3, 0x1c(r1)
    mr r6, r27
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    addi r29, r29, 0x1
    cmpwi r29, 0x3
    blt L_801D8AA8
    L_801D8C80:
    bl fn_8000A228
    lfs f1, lbl_8036916C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_801D8C90:
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq L_801D904C
    rlwinm. r0, r3, 0, 30, 30
    beq L_801D904C
    lha r4, 0xa(r31)
    lha r3, 0xc(r31)
    addi r29, r4, 0x1ac
    addi r30, r3, 0x28
    bl fn_8000A228
    lfs f1, lbl_80369150(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x6
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f1, lbl_80369180(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f1
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x6
    lwz r3, lbl_80365CDC(r0)
    stw r0, 0x8(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A228
    lwz r3, lbl_80365CDC(r0)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_8036913C(r0)
    bl fn_80007870
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x7c(r1)
    lfs f3, lbl_8036913C(r0)
    stw r3, 0x78(r1)
    lfd f2, lbl_80369178(r0)
    fmr f4, f3
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x6c(r1)
    lfd f2, lbl_80369178(r0)
    stw r3, 0x68(r1)
    lfd f4, lbl_80369180(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f1, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fadds f1, f1, f26
    stw r26, 0x5c(r1)
    fsubs f2, f0, f2
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fadds f2, f2, f27
    stw r25, 0x54(r1)
    fsubs f3, f0, f4
    stw r3, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_8036915C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    addi r4, r29, 0xa
    addi r0, r30, 0x1a
    lis r7, 0x4330
    lis r3, lbl_80279D58@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x4c(r1)
    addi r3, r3, lbl_80279D58@l
    lfd f2, lbl_80369178(r0)
    addi r6, r3, 0x55d
    stw r7, 0x48(r1)
    li r3, 0x2
    lfs f3, lbl_80369138(r0)
    li r4, 0x0
    lfd f0, 0x48(r1)
    li r5, 0x0
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036913C(r0)
    stw r7, 0x40(r1)
    lwz r7, 0x40(r31)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    addi r4, r29, 0x22
    addi r0, r30, 0x18
    lis r7, 0x4330
    lis r3, lbl_80279D58@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    addi r3, r3, lbl_80279D58@l
    lfd f2, lbl_80369178(r0)
    addi r6, r3, 0x562
    stw r7, 0x38(r1)
    li r3, 0x2
    lfs f3, lbl_80369138(r0)
    li r4, 0x0
    lfd f0, 0x38(r1)
    li r5, 0x0
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036913C(r0)
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    addi r4, r29, 0x2a
    addi r0, r30, 0x1a
    lis r7, 0x4330
    lis r3, lbl_80279D58@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x94(r1)
    addi r3, r3, lbl_80279D58@l
    lfd f2, lbl_80369178(r0)
    addi r6, r3, 0x55d
    stw r7, 0x90(r1)
    li r3, 0x2
    lfs f3, lbl_80369138(r0)
    li r4, 0x0
    lfd f0, 0x90(r1)
    li r5, 0x0
    stw r0, 0x9c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036913C(r0)
    stw r7, 0x98(r1)
    lwz r7, 0x44(r31)
    lfd f0, 0x98(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    addi r4, r29, 0x42
    addi r0, r30, 0x18
    lis r7, 0x4330
    lis r3, lbl_80279D58@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xa4(r1)
    addi r3, r3, lbl_80279D58@l
    lfd f2, lbl_80369178(r0)
    addi r6, r3, 0x562
    stw r7, 0xa0(r1)
    li r3, 0x2
    lfs f3, lbl_80369138(r0)
    li r4, 0x0
    lfd f0, 0xa0(r1)
    li r5, 0x0
    stw r0, 0xac(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036913C(r0)
    stw r7, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    addi r4, r29, 0x4a
    addi r0, r30, 0x1a
    lis r7, 0x4330
    lis r3, lbl_80279D58@ha
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xb4(r1)
    addi r3, r3, lbl_80279D58@l
    lfd f2, lbl_80369178(r0)
    addi r6, r3, 0x55d
    stw r7, 0xb0(r1)
    li r3, 0x2
    lfs f3, lbl_80369138(r0)
    li r4, 0x0
    lfd f0, 0xb0(r1)
    li r5, 0x0
    stw r0, 0xbc(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_8036913C(r0)
    stw r7, 0xb8(r1)
    lwz r7, 0x48(r31)
    lfd f0, 0xb8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80369198(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_801D904C:
    psq_l f31, 0x138(r1), 0, 0
    lfd f31, 0x130(r1)
    psq_l f30, 0x128(r1), 0, 0
    lfd f30, 0x120(r1)
    psq_l f29, 0x118(r1), 0, 0
    lfd f29, 0x110(r1)
    psq_l f28, 0x108(r1), 0, 0
    lfd f28, 0x100(r1)
    psq_l f27, 0xf8(r1), 0, 0
    lfd f27, 0xf0(r1)
    psq_l f26, 0xe8(r1), 0, 0
    lfd f26, 0xe0(r1)
    lmw r25, 0xc4(r1)
    lwz r0, 0x144(r1)
    mtlr r0
    addi r1, r1, 0x140
    blr
}

asm void fn_801D9090(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lha r0, 0x2(r3)
    cmpwi r0, 0xc8
    beq L_801D9258
    bge L_801D90F4
    cmpwi r0, 0x69
    beq L_801D91B0
    bge L_801D90E8
    cmpwi r0, 0x64
    beq L_801D9130
    bge L_801D97D4
    cmpwi r0, 0x0
    beq L_801D9124
    b L_801D97D4
    L_801D90E8:
    cmpwi r0, 0x6e
    beq L_801D97D4
    b L_801D97D4
    L_801D90F4:
    cmpwi r0, 0x12c
    beq L_801D9380
    bge L_801D9118
    cmpwi r0, 0xd2
    beq L_801D97D4
    bge L_801D97D4
    cmpwi r0, 0xcd
    beq L_801D92D8
    b L_801D97D4
    L_801D9118:
    cmpwi r0, 0x131
    beq L_801D93AC
    b L_801D97D4
    L_801D9124:
    li r0, 0x0
    sth r0, 0x0(r31)
    b L_801D97D4
    L_801D9130:
    lha r4, 0x0(r31)
    li r3, 0x69
    li r0, 0xff
    ori r4, r4, 0x1
    sth r4, 0x0(r31)
    sth r3, 0x2(r31)
    sth r0, 0x3c(r31)
    lha r0, 0x8(r31)
    slwi r3, r0, 6
    addi r0, r3, 0x5e
    sth r0, 0xc(r31)
    lha r0, 0x8(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801D918C
    li r3, -0x2f2
    li r0, 0x2e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    b L_801D91A0
    L_801D918C:
    li r3, 0x34e
    li r0, 0x2e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    L_801D91A0:
    li r3, 0x0
    li r0, 0x14
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    L_801D91B0:
    lha r4, 0x4(r31)
    lis r6, 0x4330
    stw r6, 0x8(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80369178(r0)
    sth r0, 0x4(r31)
    lha r0, 0xe(r31)
    lha r5, 0x12(r31)
    lha r4, 0x4(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x6(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0xa(r31)
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt L_801D97D4
    li r0, 0x6e
    sth r0, 0x2(r31)
    b L_801D97D4
    L_801D9258:
    lha r4, 0x0(r31)
    li r3, 0xcd
    li r0, 0xff
    ori r4, r4, 0x1
    sth r4, 0x0(r31)
    sth r3, 0x2(r31)
    sth r0, 0x3c(r31)
    lha r0, 0x8(r31)
    slwi r3, r0, 6
    addi r0, r3, 0x5e
    sth r0, 0xc(r31)
    lha r0, 0x8(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801D92B4
    li r3, 0x2e
    li r0, 0x34e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    b L_801D92C8
    L_801D92B4:
    li r3, 0x2e
    li r0, -0x2f2
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    L_801D92C8:
    li r3, 0x0
    li r0, 0x14
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    L_801D92D8:
    lha r4, 0x4(r31)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80369178(r0)
    sth r0, 0x4(r31)
    lha r0, 0xe(r31)
    lha r5, 0x12(r31)
    lha r4, 0x4(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x6(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0xa(r31)
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt L_801D97D4
    li r0, 0xd2
    sth r0, 0x2(r31)
    b L_801D97D4
    L_801D9380:
    lha r0, 0x0(r31)
    li r5, 0x131
    li r4, 0xff
    li r3, 0x0
    ori r6, r0, 0x10
    li r0, 0x46
    sth r6, 0x0(r31)
    sth r5, 0x2(r31)
    sth r4, 0x3c(r31)
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    L_801D93AC:
    lha r3, 0x4(r31)
    addi r0, r3, 0x1
    sth r0, 0x4(r31)
    lha r3, 0x6(r31)
    lha r6, 0x4(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r5, r0, 1
    cmpw r6, r5
    bge L_801D942C
    lis r4, 0x4330
    xoris r3, r6, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x2c(r1)
    lfd f4, lbl_80369178(r0)
    li r3, 0x0
    stw r4, 0x28(r1)
    lfs f1, lbl_8036913C(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_8036919C(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    sth r0, 0x3e(r31)
    b L_801D9484
    L_801D942C:
    subf r0, r5, r6
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x2c(r1)
    li r3, 0x0
    lfd f4, lbl_80369178(r0)
    stw r4, 0x28(r1)
    lfs f1, lbl_8036919C(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_8036913C(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    sth r0, 0x3e(r31)
    L_801D9484:
    lha r3, 0x6(r31)
    lha r4, 0x4(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    cmpw r4, r0
    bne L_801D97A4
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 26, 26
    beq L_801D94F4
    lhz r0, 0x38(r31)
    addi r3, r31, 0x28
    addi r4, r31, 0x18
    sth r0, 0x3a(r31)
    lbz r0, 0x16(r31)
    stb r0, 0x17(r31)
    bl fn_8022EB38
    li r0, 0x0
    sth r0, 0x3c(r31)
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq L_801D94E8
    ori r0, r3, 0x40
    sth r0, 0x0(r31)
    b L_801D94FC
    L_801D94E8:
    rlwinm r0, r3, 0, 26, 24
    sth r0, 0x0(r31)
    b L_801D94FC
    L_801D94F4:
    ori r0, r3, 0x20
    sth r0, 0x0(r31)
    L_801D94FC:
    la r3, lbl_80365CE0
    bl fn_801DDA30
    cmplwi r3, 0x0
    beq L_801D951C
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne L_801D951C
    b L_801D9520
    L_801D951C:
    li r3, 0x0
    L_801D9520:
    cmplwi r3, 0x0
    beq L_801D9554
    la r3, lbl_80365CE0
    bl fn_801DDA30
    cmplwi r3, 0x0
    beq L_801D9548
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne L_801D9548
    b L_801D954C
    L_801D9548:
    li r3, 0x0
    L_801D954C:
    lbz r29, 0x63(r3)
    b L_801D9558
    L_801D9554:
    li r29, 0xff
    L_801D9558:
    lha r0, 0x0(r31)
    la r3, lbl_80365CE0
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 29, 27
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r31)
    lha r4, 0x8(r31)
    bl fn_801DED50
    cmplwi r3, 0x0
    beq L_801D95AC
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801D95AC
    b L_801D95B0
    L_801D95AC:
    li r3, 0x0
    L_801D95B0:
    cmplwi r3, 0x0
    beq L_801D979C
    lha r4, 0x8(r31)
    la r3, lbl_80365CE0
    bl fn_801DED50
    cmplwi r3, 0x0
    beq L_801D95E0
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801D95E0
    mr r28, r3
    b L_801D95E4
    L_801D95E0:
    li r28, 0x0
    L_801D95E4:
    lha r3, 0x0(r31)
    clrlwi r0, r29, 24
    ori r3, r3, 0x4
    sth r3, 0x0(r31)
    lbz r3, 0x64(r28)
    stb r3, 0x16(r31)
    lha r3, 0x8(r31)
    cmpw r3, r0
    bne L_801D9630
    lha r4, 0x0(r31)
    li r3, 0x64
    li r0, 0x80
    ori r4, r4, 0x8
    sth r4, 0x0(r31)
    lha r4, 0x60(r30)
    ori r4, r4, 0x1
    sth r4, 0x60(r30)
    sth r3, 0x62(r30)
    stb r0, 0x78(r30)
    L_801D9630:
    mr r3, r28
    addi r4, r31, 0x40
    addi r5, r31, 0x44
    addi r6, r31, 0x48
    bl fn_801E041C
    lwz r0, 0x40(r31)
    cmpwi r0, 0x63
    blt L_801D9664
    li r3, 0x63
    li r0, 0x3b
    stw r3, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    L_801D9664:
    lbz r0, 0x66(r28)
    cmpwi r0, 0x1
    beq L_801D9698
    bge L_801D9680
    cmpwi r0, 0x0
    bge L_801D968C
    b L_801D96AC
    L_801D9680:
    cmpwi r0, 0x3
    bge L_801D96AC
    b L_801D96A4
    L_801D968C:
    li r0, 0x2
    sth r0, 0x38(r31)
    b L_801D96AC
    L_801D9698:
    li r0, 0x3
    sth r0, 0x38(r31)
    b L_801D96AC
    L_801D96A4:
    li r0, 0x4
    sth r0, 0x38(r31)
    L_801D96AC:
    lbz r0, 0x65(r28)
    cmplwi r0, 0x9
    bgt L_801D9790
    lis r3, jumptable_8029836C@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_8029836C@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x522
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8022EB38
    b L_801D97A4
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x52b
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8022EB38
    b L_801D97A4
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x534
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8022EB38
    b L_801D97A4
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x53d
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8022EB38
    b L_801D97A4
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x546
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8022EB38
    b L_801D97A4
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x54f
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8022EB38
    b L_801D97A4
    L_801D9790:
    li r0, 0x0
    stb r0, 0x18(r31)
    b L_801D97A4
    L_801D979C:
    li r0, 0x2
    sth r0, 0x38(r31)
    L_801D97A4:
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt L_801D97C8
    lha r3, 0x0(r31)
    li r0, 0x6e
    rlwinm r3, r3, 0, 28, 26
    sth r3, 0x0(r31)
    sth r0, 0x2(r31)
    L_801D97C8:
    lha r0, 0x0(r31)
    ori r0, r0, 0x2
    sth r0, 0x0(r31)
    L_801D97D4:
    lha r3, 0x3c(r31)
    addi r0, r3, 0xa
    sth r0, 0x3c(r31)
    lha r0, 0x3c(r31)
    cmpwi r0, 0xff
    ble L_801D97F4
    li r0, 0xff
    sth r0, 0x3c(r31)
    L_801D97F4:
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 28, 28
    beq L_801D9840
    clrlwi. r0, r3, 31
    beq L_801D9840
    lha r3, 0xa(r31)
    lha r4, 0xc(r31)
    addi r0, r3, 0x16
    sth r0, 0x68(r30)
    addi r0, r4, 0x2
    sth r0, 0x6a(r30)
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801D9838
    li r0, 0x80
    stb r0, 0x78(r30)
    b L_801D9840
    L_801D9838:
    li r0, 0x40
    stb r0, 0x78(r30)
    L_801D9840:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801D9860(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, -0x1
    li r5, 0x1c
    stmw r27, 0xc(r1)
    lwz r27, 0x30(r3)
    stw r6, 0x0(r27)
    addi r3, r27, 0x60
    stw r6, 0x4(r27)
    stb r6, 0x11(r27)
    stb r6, 0x15(r27)
    sth r0, 0x16(r27)
    stb r6, 0x1a(r27)
    stb r6, 0x5c(r27)
    sth r6, 0x5e(r27)
    bl memset
    li r30, 0x0
    mr r31, r27
    sth r30, 0x62(r27)
    li r28, 0x0
    sth r30, 0x60(r27)
    L_801D98C0:
    addi r3, r31, 0x7c
    li r4, 0x0
    li r5, 0x34
    bl memset
    sth r30, 0x7e(r31)
    addi r28, r28, 0x1
    cmpwi r28, 0x6
    sth r30, 0x7c(r31)
    addi r31, r31, 0x34
    blt L_801D98C0
    li r28, 0x0
    mr r29, r27
    mr r30, r28
    mr r31, r28
    L_801D98F8:
    addi r3, r29, 0x1b4
    li r4, 0x0
    li r5, 0x4c
    bl memset
    sth r30, 0x1b6(r29)
    addi r28, r28, 0x1
    cmpwi r28, 0x5
    sth r31, 0x1b4(r29)
    addi r29, r29, 0x4c
    blt L_801D98F8
    addi r3, r27, 0x330
    li r4, 0x0
    li r5, 0x1e6
    bl memset
    li r31, 0x0
    mr r29, r27
    sth r31, 0x332(r27)
    mr r30, r31
    sth r31, 0x330(r27)
    sth r31, 0x34a(r27)
    L_801D9948:
    addi r3, r29, 0x516
    li r4, 0x0
    li r5, 0x14
    bl memset
    sth r31, 0x518(r29)
    addi r30, r30, 0x1
    cmpwi r30, 0x2
    sth r31, 0x516(r29)
    addi r29, r29, 0x14
    blt L_801D9948
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801D9984(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_80279D28@ha
    stw r0, 0x64(r1)
    li r0, 0x0
    stmw r25, 0x44(r1)
    addi r31, r5, lbl_80279D28@l
    mr r30, r4
    mr r29, r3
    li r4, 0x0
    li r5, 0x34
    sth r0, 0x7e(r3)
    addi r3, r29, 0x7c
    sth r0, 0x7c(r29)
    sth r0, 0xb2(r29)
    sth r0, 0xb0(r29)
    sth r0, 0xe6(r29)
    sth r0, 0xe4(r29)
    sth r0, 0x11a(r29)
    sth r0, 0x118(r29)
    sth r0, 0x14e(r29)
    sth r0, 0x14c(r29)
    sth r0, 0x182(r29)
    sth r0, 0x180(r29)
    lwz r25, 0x0(r31)
    lwz r26, 0x4(r31)
    lwz r27, 0x8(r31)
    lwz r28, 0xc(r31)
    lwz r12, 0x10(r31)
    lwz r11, 0x14(r31)
    lwz r10, 0x18(r31)
    lwz r9, 0x1c(r31)
    lwz r8, 0x20(r31)
    lwz r7, 0x24(r31)
    lwz r6, 0x28(r31)
    lwz r0, 0x2c(r31)
    lbz r31, 0x15(r29)
    stw r25, 0x8(r1)
    extsb r31, r31
    stw r26, 0xc(r1)
    stw r27, 0x10(r1)
    stw r28, 0x14(r1)
    stw r12, 0x18(r1)
    stw r11, 0x1c(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r8, 0x28(r1)
    stw r7, 0x2c(r1)
    stw r6, 0x30(r1)
    stw r0, 0x34(r1)
    bl memset
    li r5, 0x0
    lis r3, lbl_80279D58@ha
    sth r5, 0x7e(r29)
    addi r4, r3, lbl_80279D58@l
    addi r25, r29, 0x94
    li r0, 0x64
    sth r5, 0x7c(r29)
    mr r3, r25
    addi r4, r4, 0x558
    sth r31, 0x86(r29)
    sth r30, 0x84(r29)
    sth r0, 0x7e(r29)
    bl fn_8022EB38
    lha r0, 0x84(r29)
    addi r3, r1, 0x8
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000D8EC
    mr r4, r3
    mr r3, r25
    bl fn_8022EAC8
    li r3, 0x12c
    li r0, 0x1
    sth r3, 0x7e(r29)
    lha r3, 0x7c(r29)
    ori r3, r3, 0x2
    sth r3, 0x7c(r29)
    stb r0, 0x15(r29)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801D9AD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    li r30, 0x0
    L_801D9AF0:
    mr r4, r31
    la r3, lbl_80365CE0
    bl fn_801DED50
    cmplwi r3, 0x0
    beq L_801D9B14
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801D9B14
    b L_801D9B18
    L_801D9B14:
    li r3, 0x0
    L_801D9B18:
    cmplwi r3, 0x0
    beq L_801D9B24
    addi r30, r30, 0x1
    L_801D9B24:
    addi r31, r31, 0x1
    cmpwi r31, 0x5
    blt L_801D9AF0
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D9B4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DED50
    cmplwi r3, 0x0
    beq L_801D9B7C
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801D9B7C
    b L_801D9B80
    L_801D9B7C:
    li r3, 0x0
    L_801D9B80:
    cmplwi r3, 0x0
    beq L_801D9B98
    lbz r0, 0x64(r3)
    cmplwi r0, 0x20
    beq L_801D9B98
    li r3, 0x0
    L_801D9B98:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D9BA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DDA30
    cmplwi r3, 0x0
    beq L_801D9BD4
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne L_801D9BD4
    b L_801D9BD8
    L_801D9BD4:
    li r3, 0x0
    L_801D9BD8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D9BE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_80365CE0
    stw r0, 0x14(r1)
    bl fn_801DED50
    cmplwi r3, 0x0
    beq L_801D9C18
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801D9C18
    b L_801D9C1C
    L_801D9C18:
    li r3, 0x0
    L_801D9C1C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D9C2C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r10, lbl_80298290@ha
    stw r0, 0x34(r1)
    addi r0, r10, lbl_80298290@l
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r31, r9
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    mr r30, r8
    mr r3, r0
    mr r4, r31
    bl fn_8000CA70
    lwz r0, 0x30(r31)
    stw r0, 0x30(r3)
    stw r25, 0x34(r3)
    stb r26, 0x3c(r3)
    stw r28, 0x40(r3)
    stw r29, 0x38(r3)
    lwz r4, 0x30(r3)
    stb r27, 0x14(r4)
    stb r30, 0x44(r3)
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801D9CA4(...) {
    nofralloc
    lwz r4, 0x30(r3)
    li r0, 0xc8
    sth r0, 0x332(r4)
    lwz r0, 0x40(r3)
    mulli r3, r0, 0x14
    addi r3, r3, 0x516
    lhax r0, r4, r3
    clrrwi r0, r0, 1
    sthx r0, r4, r3
    blr
}

asm void fn_801D9CCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, lbl_80364C40(r0)
    lbz r0, 0x3c(r28)
    lwz r4, 0x4(r3)
    lwz r3, 0x8(r3)
    cmplwi r0, 0x1
    lwz r30, 0x30(r28)
    xor r0, r3, r4
    and r31, r4, r0
    bne L_801D9EEC
    lha r3, 0x330(r30)
    rlwinm. r0, r31, 0, 23, 23
    li r0, 0x28
    extrwi r3, r3, 1, 29
    subi r4, r3, 0x1
    subfic r3, r3, 0x1
    nor r3, r4, r3
    srawi r3, r3, 31
    and r29, r0, r3
    beq L_801D9D70
    lbz r0, 0x14(r30)
    extsb. r0, r0
    bne L_801D9D54
    lwz r3, 0x38(r28)
    li r4, 0x64
    bl fn_80144F04
    b L_801D9D68
    L_801D9D54:
    lis r3, lbl_80279D58@ha
    li r4, 0x64
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x2b1
    bl fn_80144F04
    L_801D9D68:
    mr r3, r28
    bl fn_8000C158
    L_801D9D70:
    rlwinm. r0, r31, 0, 22, 22
    beq L_801D9D9C
    lis r3, lbl_80279D58@ha
    li r4, 0x64
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x2b1
    bl fn_80144F04
    li r0, 0x1
    mr r3, r28
    stb r0, 0x14(r30)
    bl fn_8000C158
    L_801D9D9C:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq L_801D9E40
    lbz r0, 0x14(r30)
    cmpwi r0, 0x1
    bne L_801D9DCC
    lis r3, lbl_80279D58@ha
    li r4, 0x64
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x2f5
    bl fn_80144F04
    L_801D9DCC:
    li r6, 0x0
    li r3, 0xc8
    stb r6, 0x14(r30)
    li r0, 0x4
    lwz r4, 0x40(r28)
    lha r5, 0x340(r30)
    mulli r4, r4, 0x14
    lha r8, 0x33e(r30)
    add r5, r5, r29
    addi r7, r4, 0x516
    add r7, r30, r7
    lha r4, 0x0(r7)
    lha r10, 0xa(r7)
    lha r9, 0x8(r7)
    ori r4, r4, 0x1
    sth r4, 0x0(r7)
    lha r4, 0x0(r7)
    rlwinm r4, r4, 0, 31, 29
    sth r4, 0x0(r7)
    lha r4, 0x0(r7)
    rlwinm r4, r4, 0, 30, 28
    sth r4, 0x0(r7)
    sth r3, 0x2(r7)
    sth r9, 0xc(r7)
    sth r10, 0xe(r7)
    sth r8, 0x10(r7)
    sth r5, 0x12(r7)
    sth r6, 0x4(r7)
    sth r0, 0x6(r7)
    L_801D9E40:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq L_801D9F10
    lbz r0, 0x14(r30)
    extsb. r0, r0
    bne L_801D9E70
    lis r3, lbl_80279D58@ha
    li r4, 0x64
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x2f5
    bl fn_80144F04
    L_801D9E70:
    li r0, 0x1
    li r4, 0xc8
    stb r0, 0x14(r30)
    li r3, 0x0
    li r0, 0x4
    lwz r5, 0x40(r28)
    lha r6, 0x344(r30)
    mulli r5, r5, 0x14
    lha r8, 0x342(r30)
    add r6, r6, r29
    addi r7, r5, 0x516
    add r7, r30, r7
    lha r5, 0x0(r7)
    lha r10, 0xa(r7)
    lha r9, 0x8(r7)
    ori r5, r5, 0x1
    sth r5, 0x0(r7)
    lha r5, 0x0(r7)
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x0(r7)
    lha r5, 0x0(r7)
    rlwinm r5, r5, 0, 30, 28
    sth r5, 0x0(r7)
    sth r4, 0x2(r7)
    sth r9, 0xc(r7)
    sth r10, 0xe(r7)
    sth r8, 0x10(r7)
    sth r6, 0x12(r7)
    sth r3, 0x4(r7)
    sth r0, 0x6(r7)
    b L_801D9F10
    L_801D9EEC:
    rlwinm. r0, r31, 0, 23, 23
    beq L_801D9F10
    lis r3, lbl_80279D58@ha
    li r4, 0x64
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x2a1
    bl fn_80144F04
    mr r3, r28
    bl fn_8000C158
    L_801D9F10:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801D9F30(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r7, 0x5
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x30(r3)
    lwz r4, 0x34(r3)
    addi r30, r31, 0x330
    lbz r5, 0x3c(r3)
    lbz r6, 0x44(r3)
    mr r3, r30
    bl fn_801DB364
    lbz r0, 0x3c(r29)
    cmplwi r0, 0x1
    bne L_801DA048
    lbz r0, 0x14(r31)
    li r3, 0x28
    lha r4, 0x0(r30)
    extsb. r0, r0
    extrwi r5, r4, 1, 29
    subi r4, r5, 0x1
    subfic r0, r5, 0x1
    nor r0, r4, r0
    srawi r0, r0, 31
    and r5, r3, r0
    bne L_801D9FF8
    lwz r3, 0x40(r29)
    li r0, 0x64
    lha r4, 0x10(r30)
    mulli r3, r3, 0x14
    lha r6, 0xe(r30)
    add r4, r4, r5
    addi r5, r3, 0x516
    add r5, r31, r5
    lha r3, 0x0(r5)
    ori r3, r3, 0x1
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 30, 28
    sth r3, 0x0(r5)
    sth r0, 0x2(r5)
    sth r6, 0x8(r5)
    sth r4, 0xa(r5)
    b L_801DA048
    L_801D9FF8:
    lwz r3, 0x40(r29)
    li r0, 0x64
    lha r4, 0x14(r30)
    mulli r3, r3, 0x14
    lha r6, 0x12(r30)
    add r4, r4, r5
    addi r5, r3, 0x516
    add r5, r31, r5
    lha r3, 0x0(r5)
    ori r3, r3, 0x1
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 30, 28
    sth r3, 0x0(r5)
    sth r0, 0x2(r5)
    sth r6, 0x8(r5)
    sth r4, 0xa(r5)
    L_801DA048:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DA064(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    mr r31, r3
    lha r0, 0x4(r3)
    cmpwi r0, 0x6
    beq L_801DA210
    bge L_801DA0A4
    cmpwi r0, 0x5
    bge L_801DA0B0
    b L_801DA55C
    L_801DA0A4:
    cmpwi r0, 0x8
    bge L_801DA55C
    b L_801DA400
    L_801DA0B0:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x564
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    lfd f1, lbl_80369178(r0)
    stw r0, 0x8(r1)
    addi r3, r3, 0x56b
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    lha r6, 0xa(r31)
    lis r4, 0x4330
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r6, 0x8000
    lfd f4, lbl_80369178(r0)
    stw r0, 0x1c(r1)
    subfic r3, r6, 0x260
    srwi r0, r3, 31
    lfs f1, lbl_8036916C(r0)
    lfd f0, 0x18(r1)
    add r0, r0, r3
    stw r5, 0x14(r1)
    srawi r0, r0, 1
    fsubs f2, f0, f4
    lfs f0, lbl_803691A0(r0)
    stw r4, 0x10(r1)
    lfd f3, 0x10(r1)
    fsubs f2, f2, f30
    sth r0, 0x6(r31)
    fsubs f3, f3, f4
    lha r0, 0xc(r31)
    stw r4, 0x20(r1)
    fsubs f2, f2, f3
    subfic r3, r0, 0x1e0
    srwi r0, r3, 31
    stw r4, 0x30(r1)
    add r0, r0, r3
    fdivs f2, f2, f0
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f30
    fmadds f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    b L_801DA55C
    L_801DA210:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x571
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    lfd f1, lbl_80369178(r0)
    stw r0, 0x38(r1)
    addi r3, r3, 0x57b
    lfd f0, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    lfd f1, lbl_80369178(r0)
    stw r0, 0x30(r1)
    addi r3, r3, 0x583
    lfd f0, 0x30(r1)
    fsubs f30, f0, f1
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    lha r0, 0xa(r31)
    lis r5, 0x4330
    xoris r6, r3, 0x8000
    stw r5, 0x20(r1)
    subfic r3, r0, 0x260
    xoris r4, r0, 0x8000
    srwi r0, r3, 31
    stw r4, 0x24(r1)
    add r0, r0, r3
    lfd f5, lbl_80369178(r0)
    srawi r0, r0, 1
    lfd f0, 0x20(r1)
    sth r0, 0x6(r31)
    fsubs f0, f0, f5
    lfs f3, lbl_803691A4(r0)
    lha r0, 0xc(r31)
    stw r6, 0x2c(r1)
    subfic r3, r0, 0x1e0
    fsubs f0, f0, f31
    srwi r0, r3, 31
    stw r5, 0x28(r1)
    add r0, r0, r3
    lfs f2, lbl_8036916C(r0)
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    fsubs f0, f0, f30
    lfd f1, 0x28(r1)
    lha r0, 0x6(r31)
    fsubs f4, f1, f5
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_803691A0(r0)
    stw r0, 0x1c(r1)
    fsubs f4, f0, f4
    lfd f0, 0x18(r1)
    stw r5, 0x8(r1)
    fmuls f3, f4, f3
    fsubs f0, f0, f5
    stw r5, 0x48(r1)
    fadds f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f5
    fadds f0, f0, f31
    fmadds f0, f2, f3, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f5
    fadds f0, f0, f31
    fadds f0, f30, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    sth r0, 0x16(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x18(r31)
    b L_801DA55C
    L_801DA400:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x58d
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    lfd f1, lbl_80369178(r0)
    stw r0, 0x50(r1)
    addi r3, r3, 0x594
    lfd f0, 0x50(r1)
    fsubs f30, f0, f1
    bl fn_8000D8EC
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    lha r6, 0xa(r31)
    lis r4, 0x4330
    xoris r5, r3, 0x8000
    stw r4, 0x40(r1)
    xoris r0, r6, 0x8000
    lfd f4, lbl_80369178(r0)
    stw r0, 0x44(r1)
    subfic r3, r6, 0x260
    srwi r0, r3, 31
    lfs f1, lbl_8036916C(r0)
    lfd f0, 0x40(r1)
    add r0, r0, r3
    stw r5, 0x4c(r1)
    srawi r0, r0, 1
    fsubs f2, f0, f4
    lfs f0, lbl_803691A0(r0)
    stw r4, 0x48(r1)
    lfd f3, 0x48(r1)
    fsubs f2, f2, f30
    sth r0, 0x6(r31)
    fsubs f3, f3, f4
    lha r0, 0xc(r31)
    stw r4, 0x38(r1)
    fsubs f2, f2, f3
    subfic r3, r0, 0x1e0
    srwi r0, r3, 31
    stw r4, 0x28(r1)
    add r0, r0, r3
    fdivs f2, f2, f0
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f30
    fmadds f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e3(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x14
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    L_801DA55C:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r0, 0x84(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801DA580(...) {
    nofralloc
    stwu r1, -0x2b0(r1)
    mflr r0
    stw r0, 0x2b4(r1)
    stfd f31, 0x2a0(r1)
    psq_st f31, 0x2a8(r1), 0, 0
    stfd f30, 0x290(r1)
    psq_st f30, 0x298(r1), 0, 0
    stmw r22, 0x268(r1)
    mr r27, r3
    li r28, 0x0
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    lha r0, 0x0(r27)
    clrlwi. r0, r0, 31
    beq L_801DB260
    lha r4, 0x1a(r27)
    lis r0, 0x4330
    stw r0, 0x1e0(r1)
    li r3, 0x0
    xoris r0, r4, 0x8000
    lfd f3, lbl_80369178(r0)
    stw r0, 0x1e4(r1)
    lfs f1, lbl_8036913C(r0)
    lfd f0, 0x1e0(r1)
    lfs f2, lbl_80369138(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80369158(r0)
    bl fn_800067BC
    fmr f30, f1
    bl fn_8000A228
    fmr f4, f30
    lfs f1, lbl_803691A8(r0)
    lfs f2, lbl_803691AC(r0)
    lfs f3, lbl_80369144(r0)
    bl fn_80009D44
    bl fn_8000A218
    lha r4, 0xa(r27)
    lis r3, 0x4330
    lha r0, 0xc(r27)
    neg r4, r4
    stw r3, 0x1e8(r1)
    neg r0, r0
    lfd f2, lbl_80369178(r0)
    xoris r4, r4, 0x8000
    stw r3, 0x1f8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369160(r0)
    stw r4, 0x1ec(r1)
    stw r0, 0x1fc(r1)
    lfd f1, 0x1e8(r1)
    lfd f0, 0x1f8(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fmuls f1, f3, f1
    fmuls f0, f3, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x1f0(r1)
    stfd f0, 0x200(r1)
    lwz r29, 0x1f4(r1)
    lwz r30, 0x204(r1)
    bl fn_8000A228
    lfs f1, lbl_803691B0(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r0, 0x4(r27)
    cmpwi r0, 0x5
    bne L_801DA748
    lha r0, 0x0(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801DA6C0
    lwz r0, lbl_80369128(r0)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    b L_801DA6CC
    L_801DA6C0:
    lwz r0, lbl_8036912C(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    L_801DA6CC:
    lwz r4, 0x0(r3)
    lis r6, 0x4330
    extsh r3, r29
    extsh r0, r30
    stw r4, 0x10(r1)
    xoris r7, r3, 0x8000
    xoris r5, r0, 0x8000
    lfd f4, lbl_80369178(r0)
    lha r4, 0xa(r27)
    addi r3, r1, 0x10
    lha r0, 0xc(r27)
    xoris r4, r4, 0x8000
    stw r7, 0x204(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r5, 0x1fc(r1)
    fsubs f1, f0, f4
    stw r6, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r4, 0x1f4(r1)
    fsubs f2, f0, f4
    stw r6, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    stw r0, 0x1ec(r1)
    fsubs f3, f0, f4
    stw r6, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fsubs f4, f0, f4
    bl fn_8007BD48
    b L_801DAA14
    L_801DA748:
    lha r5, 0xa(r27)
    mr r3, r29
    lha r6, 0xc(r27)
    mr r4, r30
    li r7, 0xff
    li r8, 0x10
    bl fn_8015779C
    bl fn_8000A228
    lfs f1, lbl_8036915C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r5, 0xa(r27)
    addi r3, r29, 0x18
    lha r4, 0xc(r27)
    addi r0, r30, 0x4c
    subi r5, r5, 0x30
    extsh r23, r3
    subi r3, r4, 0x60
    extsh r24, r0
    extsh r25, r5
    extsh r26, r3
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x4
    bl fn_80007898
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r25, 0x8000
    stw r5, 0x204(r1)
    lfd f3, lbl_80369178(r0)
    stw r4, 0x200(r1)
    lfs f4, lbl_8036913C(r0)
    lfd f0, 0x200(r1)
    stw r3, 0x1fc(r1)
    fsubs f1, f0, f3
    stw r4, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r0, 0x1f4(r1)
    fsubs f2, f0, f3
    stw r4, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    fsubs f3, f0, f3
    bl fn_800077D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    add r3, r24, r26
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r0, r25, 0x8000
    xoris r3, r3, 0x8000
    stw r5, 0x1ec(r1)
    lfd f3, lbl_80369178(r0)
    stw r4, 0x1e8(r1)
    lfs f4, lbl_8036913C(r0)
    lfd f0, 0x1e8(r1)
    stw r3, 0x1e4(r1)
    fsubs f1, f0, f3
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r0, 0x20c(r1)
    fsubs f2, f0, f3
    stw r4, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f3, f0, f3
    bl fn_800077D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x214(r1)
    lfd f4, lbl_80369178(r0)
    stw r4, 0x210(r1)
    lfs f3, lbl_8036913C(r0)
    lfd f0, 0x210(r1)
    stw r3, 0x21c(r1)
    fsubs f1, f0, f4
    stw r4, 0x218(r1)
    lfd f0, 0x218(r1)
    stw r0, 0x224(r1)
    fsubs f2, f0, f4
    stw r4, 0x220(r1)
    lfd f0, 0x220(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    add r0, r23, r25
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x22c(r1)
    lfd f4, lbl_80369178(r0)
    stw r4, 0x228(r1)
    lfs f3, lbl_8036913C(r0)
    lfd f0, 0x228(r1)
    stw r3, 0x234(r1)
    fsubs f1, f0, f4
    stw r4, 0x230(r1)
    lfd f0, 0x230(r1)
    stw r0, 0x23c(r1)
    fsubs f2, f0, f4
    stw r4, 0x238(r1)
    lfd f0, 0x238(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_8036915C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    addi r6, r23, 0x1
    addi r4, r24, 0x1
    lis r5, 0x4330
    subi r3, r25, 0x2
    subi r0, r26, 0x2
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x244(r1)
    lfd f4, lbl_80369178(r0)
    stw r5, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r4, 0x24c(r1)
    fsubs f1, f0, f4
    stw r5, 0x248(r1)
    lfd f0, 0x248(r1)
    stw r3, 0x254(r1)
    fsubs f2, f0, f4
    stw r5, 0x250(r1)
    lfd f0, 0x250(r1)
    stw r0, 0x25c(r1)
    fsubs f3, f0, f4
    stw r5, 0x258(r1)
    lfd f0, 0x258(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4d
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_8036916C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    L_801DAA14:
    bl fn_8000A228
    lfs f1, lbl_803691B4(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r0, 0x0(r27)
    li r3, 0x28
    rlwinm r5, r0, 0, 29, 29
    extrwi r4, r0, 1, 29
    neg r0, r5
    or r0, r0, r5
    subi r5, r4, 0x1
    subfic r4, r4, 0x1
    srwi r0, r0, 31
    nor r4, r5, r4
    srawi r4, r4, 31
    cmplwi r0, 0x1
    and r23, r3, r4
    bne L_801DAB5C
    lwz r31, lbl_80364EF4(r0)
    li r4, 0x4d
    mr r3, r31
    bl fn_8006E05C
    lha r4, 0xa(r27)
    addi r0, r30, 0x10
    lwz r5, 0x0(r3)
    extsh r24, r0
    srwi r0, r4, 31
    add r0, r0, r4
    lhz r25, 0x2(r5)
    srawi r3, r0, 1
    lhz r26, 0x0(r5)
    subi r0, r3, 0x18
    add r0, r29, r0
    extsh r22, r0
    bl fn_8000A228
    mr r3, r31
    li r4, 0x4d
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r22, 0x8000
    xoris r0, r24, 0x8000
    stw r4, 0x25c(r1)
    lfs f3, lbl_8036913C(r0)
    stw r3, 0x258(r1)
    lfd f2, lbl_80369178(r0)
    fmr f4, f3
    lfd f0, 0x258(r1)
    stw r0, 0x254(r1)
    fsubs f1, f0, f2
    stw r3, 0x250(r1)
    lfd f0, 0x250(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    add r4, r22, r25
    add r0, r24, r26
    lis r3, 0x4330
    stw r25, 0x23c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x238(r1)
    lfd f2, lbl_80369178(r0)
    stw r4, 0x24c(r1)
    lfd f4, lbl_80369180(r0)
    stw r3, 0x248(r1)
    lfd f0, 0x238(r1)
    lfd f1, 0x248(r1)
    stw r0, 0x244(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r26, 0x234(r1)
    fsubs f2, f0, f2
    stw r3, 0x230(r1)
    lfd f0, 0x230(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_80007884
    L_801DAB5C:
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    extsh r31, r30
    lfd f30, lbl_80369178(r0)
    lfs f31, lbl_80369160(r0)
    mr r25, r27
    addi r24, r31, 0xe
    extsh r30, r23
    extsh r29, r29
    li r23, 0x0
    lis r26, 0x4330
    b L_801DAC2C
    L_801DAB98:
    lfs f1, lbl_80369138(r0)
    addi r3, r25, 0x1c
    li r4, -0x1
    bl fn_80010354
    lha r4, 0xa(r27)
    xoris r3, r3, 0x8000
    add r0, r30, r24
    stw r3, 0x25c(r1)
    srwi r3, r4, 31
    lfs f3, lbl_80369138(r0)
    add r3, r3, r4
    stw r26, 0x258(r1)
    srawi r3, r3, 1
    xoris r0, r0, 0x8000
    add r3, r29, r3
    lfd f0, 0x258(r1)
    xoris r3, r3, 0x8000
    stw r26, 0x250(r1)
    fsubs f2, f0, f30
    lfs f4, lbl_8036913C(r0)
    stw r3, 0x254(r1)
    addi r6, r25, 0x1c
    li r3, 0x1
    li r4, 0x1
    lfd f0, 0x250(r1)
    li r5, 0x0
    stw r0, 0x24c(r1)
    fsubs f1, f0, f30
    stw r26, 0x248(r1)
    lfd f0, 0x248(r1)
    fnmsubs f1, f31, f2, f1
    fsubs f2, f0, f30
    crset 6
    bl fn_8000F844
    addi r25, r25, 0x41
    addi r24, r24, 0x14
    addi r23, r23, 0x1
    L_801DAC2C:
    lbz r0, 0x1e3(r27)
    extsb r0, r0
    cmpw r23, r0
    blt L_801DAB98
    lha r0, 0x0(r27)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801DB078
    lha r0, 0x4(r27)
    cmpwi r0, 0x6
    beq L_801DAD7C
    bge L_801DAC64
    cmpwi r0, 0x5
    bge L_801DAC70
    b L_801DB078
    L_801DAC64:
    cmpwi r0, 0x8
    bge L_801DB078
    b L_801DAF48
    L_801DAC70:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x564
    bl fn_8000D8EC
    lha r0, 0x10(r27)
    lis r5, 0x4330
    lha r4, 0xe(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x258(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x250(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x25c(r1)
    li r3, 0x1
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x254(r1)
    li r5, 0x0
    lfd f1, 0x258(r1)
    lfd f0, 0x250(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x56b
    bl fn_8000D8EC
    lha r0, 0x14(r27)
    lis r5, 0x4330
    lha r4, 0x12(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x248(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x240(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x24c(r1)
    li r3, 0x1
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x244(r1)
    li r5, 0x0
    lfd f1, 0x248(r1)
    lfd f0, 0x240(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    b L_801DB078
    L_801DAD7C:
    lbz r0, 0x1e4(r27)
    li r26, 0x1
    extsb. r0, r0
    bne L_801DAD90
    li r26, 0x7
    L_801DAD90:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x571
    bl fn_8000D8EC
    lha r0, 0x10(r27)
    lis r5, 0x4330
    lha r4, 0xe(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x258(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x250(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x25c(r1)
    clrlwi r3, r26, 24
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x254(r1)
    li r5, 0x0
    lfd f1, 0x258(r1)
    lfd f0, 0x250(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    lbz r0, 0x1e4(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne L_801DAE28
    li r26, 0x7
    L_801DAE28:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x57b
    bl fn_8000D8EC
    lha r0, 0x14(r27)
    lis r5, 0x4330
    lha r4, 0x12(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x248(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x240(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x24c(r1)
    clrlwi r3, r26, 24
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x244(r1)
    li r5, 0x0
    lfd f1, 0x248(r1)
    lfd f0, 0x240(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    lbz r0, 0x1e4(r27)
    li r26, 0x1
    cmpwi r0, 0x2
    bne L_801DAEC0
    li r26, 0x7
    L_801DAEC0:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x583
    bl fn_8000D8EC
    lha r0, 0x18(r27)
    lis r5, 0x4330
    lha r4, 0x16(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x238(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x230(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x23c(r1)
    clrlwi r3, r26, 24
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x234(r1)
    li r5, 0x0
    lfd f1, 0x238(r1)
    lfd f0, 0x230(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    b L_801DB078
    L_801DAF48:
    lbz r0, 0x1e4(r27)
    li r26, 0x1
    extsb. r0, r0
    bne L_801DAF5C
    li r26, 0x7
    L_801DAF5C:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x58d
    bl fn_8000D8EC
    lha r0, 0x10(r27)
    lis r5, 0x4330
    lha r4, 0xe(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x258(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x250(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x25c(r1)
    clrlwi r3, r26, 24
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x254(r1)
    li r5, 0x0
    lfd f1, 0x258(r1)
    lfd f0, 0x250(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    lbz r0, 0x1e4(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne L_801DAFF4
    li r26, 0x7
    L_801DAFF4:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r3, r3, 0x594
    bl fn_8000D8EC
    lha r0, 0x14(r27)
    lis r5, 0x4330
    lha r4, 0x12(r27)
    add r0, r0, r30
    lha r7, 0x6(r27)
    add r6, r29, r4
    lha r4, 0x8(r27)
    add r0, r31, r0
    stw r5, 0x248(r1)
    subf r0, r4, r0
    subf r6, r7, r6
    xoris r4, r6, 0x8000
    stw r5, 0x240(r1)
    xoris r0, r0, 0x8000
    mr r6, r3
    stw r4, 0x24c(r1)
    clrlwi r3, r26, 24
    lfd f2, lbl_80369178(r0)
    li r4, 0x1
    stw r0, 0x244(r1)
    li r5, 0x0
    lfd f1, 0x248(r1)
    lfd f0, 0x240(r1)
    fsubs f1, f1, f2
    lfs f3, lbl_80369138(r0)
    fsubs f2, f0, f2
    lfs f4, lbl_8036913C(r0)
    crset 6
    bl fn_8000F844
    L_801DB078:
    lha r0, 0x4(r27)
    cmpwi r0, 0x7
    beq L_801DB0F0
    bge L_801DB12C
    cmpwi r0, 0x6
    bge L_801DB094
    b L_801DB12C
    L_801DB094:
    lbz r0, 0x1e4(r27)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801DB0D0
    bge L_801DB0B4
    cmpwi r0, 0x0
    bge L_801DB0C0
    b L_801DB12C
    L_801DB0B4:
    cmpwi r0, 0x3
    bge L_801DB12C
    b L_801DB0E0
    L_801DB0C0:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r28, r3, 0x59d
    b L_801DB12C
    L_801DB0D0:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r28, r3, 0x5aa
    b L_801DB12C
    L_801DB0E0:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r28, r3, 0x5b5
    b L_801DB12C
    L_801DB0F0:
    lbz r0, 0x1e4(r27)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801DB120
    bge L_801DB12C
    cmpwi r0, 0x0
    bge L_801DB110
    b L_801DB12C
    L_801DB110:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r28, r3, 0x5c2
    b L_801DB12C
    L_801DB120:
    lis r3, lbl_80279D58@ha
    addi r3, r3, lbl_80279D58@l
    addi r28, r3, 0x5cc
    L_801DB12C:
    cmplwi r28, 0x0
    beq L_801DB234
    mr r3, r28
    bl fn_8000D8EC
    li r25, 0x0
    mr r26, r3
    mulli r0, r25, 0x41
    addi r24, r1, 0x14
    li r23, 0x0
    mr r4, r26
    add r24, r24, r0
    L_801DB158:
    lbz r3, 0x0(r26)
    extsb. r0, r3
    beq L_801DB170
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801DB1B0
    L_801DB170:
    cmpwi r25, 0x0
    ble L_801DB184
    mr r3, r24
    mr r5, r25
    bl memcpy
    L_801DB184:
    li r22, 0x0
    addi r23, r23, 0x1
    stbx r22, r24, r25
    addi r24, r24, 0x41
    lbz r0, 0x0(r26)
    extsb. r0, r0
    beq L_801DB1BC
    addi r26, r26, 0x1
    li r25, 0x0
    mr r4, r26
    b L_801DB158
    L_801DB1B0:
    addi r26, r26, 0x1
    addi r25, r25, 0x1
    b L_801DB158
    L_801DB1BC:
    addi r0, r29, 0x28
    lfd f31, lbl_80369178(r0)
    addi r26, r1, 0x14
    addi r27, r31, 0x52
    xoris r25, r0, 0x8000
    lis r24, 0x4330
    b L_801DB22C
    L_801DB1D8:
    add r0, r30, r27
    stw r25, 0x25c(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80369138(r0)
    stw r24, 0x258(r1)
    mr r6, r26
    lfs f4, lbl_8036913C(r0)
    li r3, 0x7
    lfd f0, 0x258(r1)
    li r4, 0x1
    stw r0, 0x254(r1)
    li r5, 0x0
    fsubs f1, f0, f31
    stw r24, 0x250(r1)
    lfd f0, 0x250(r1)
    fsubs f2, f0, f31
    crset 6
    bl fn_8000F844
    addi r26, r26, 0x41
    addi r27, r27, 0x18
    addi r22, r22, 0x1
    L_801DB22C:
    cmpw r22, r23
    blt L_801DB1D8
    L_801DB234:
    bl fn_8000A228
    lfs f1, lbl_803691B8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_8036913C(r0)
    lfs f3, lbl_80369144(r0)
    fmr f2, f1
    lfs f4, lbl_80369138(r0)
    bl fn_80009D44
    bl fn_8000A218
    L_801DB260:
    psq_l f31, 0x2a8(r1), 0, 0
    lfd f31, 0x2a0(r1)
    psq_l f30, 0x298(r1), 0, 0
    lfd f30, 0x290(r1)
    lmw r22, 0x268(r1)
    lwz r0, 0x2b4(r1)
    mtlr r0
    addi r1, r1, 0x2b0
    blr
}

asm void fn_801DB284(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r0, 0x2(r3)
    cmpwi r0, 0x6e
    beq L_801DB2F0
    bge L_801DB2B8
    cmpwi r0, 0x64
    beq L_801DB2DC
    bge L_801DB350
    cmpwi r0, 0x0
    beq L_801DB2D0
    b L_801DB350
    L_801DB2B8:
    cmpwi r0, 0xd2
    beq L_801DB328
    bge L_801DB350
    cmpwi r0, 0xc8
    beq L_801DB314
    b L_801DB350
    L_801DB2D0:
    li r0, 0x0
    sth r0, 0x0(r3)
    b L_801DB350
    L_801DB2DC:
    lha r4, 0x0(r3)
    li r0, 0x6e
    ori r4, r4, 0x1
    sth r4, 0x0(r3)
    sth r0, 0x2(r3)
    L_801DB2F0:
    lha r4, 0x1a(r3)
    addi r0, r4, 0x1
    sth r0, 0x1a(r3)
    lha r0, 0x1a(r3)
    cmpwi r0, 0x5
    blt L_801DB350
    li r0, 0x5
    sth r0, 0x1a(r3)
    b L_801DB350
    L_801DB314:
    lha r4, 0x0(r3)
    li r0, 0xd2
    ori r4, r4, 0x1
    sth r4, 0x0(r3)
    sth r0, 0x2(r3)
    L_801DB328:
    lha r4, 0x1a(r3)
    subi r0, r4, 0x1
    sth r0, 0x1a(r3)
    lha r0, 0x1a(r3)
    cmpwi r0, 0x1
    bge L_801DB350
    li r0, 0x0
    sth r0, 0x1a(r3)
    sth r0, 0x2(r3)
    sth r0, 0x0(r3)
    L_801DB350:
    bl fn_801DA064
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DB364(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r30, r4
    mr r29, r5
    mr r28, r3
    mr r27, r6
    mr r26, r7
    li r4, 0x0
    li r5, 0x1e6
    bl memset
    li r4, 0x0
    li r3, 0x64
    sth r4, 0x2(r28)
    clrlwi. r0, r27, 24
    sth r4, 0x0(r28)
    sth r4, 0x1a(r28)
    sth r3, 0x2(r28)
    sth r26, 0x4(r28)
    beq L_801DB3C8
    lha r0, 0x0(r28)
    ori r0, r0, 0x4
    sth r0, 0x0(r28)
    b L_801DB3D4
    L_801DB3C8:
    lha r0, 0x0(r28)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r28)
    L_801DB3D4:
    lha r0, 0x4(r28)
    cmpwi r0, 0x6
    beq L_801DB3E8
    cmpwi r0, 0x7
    bne L_801DB3F4
    L_801DB3E8:
    li r0, 0x190
    sth r0, 0xa(r28)
    b L_801DB3FC
    L_801DB3F4:
    li r0, 0xc8
    sth r0, 0xa(r28)
    L_801DB3FC:
    mr r3, r30
    bl fn_8000D8EC
    li r26, 0x0
    mr r30, r3
    mulli r0, r26, 0x41
    li r31, 0x0
    mr r4, r30
    add r27, r28, r0
    L_801DB41C:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq L_801DB434
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801DB4D4
    L_801DB434:
    cmpwi r26, 0x0
    ble L_801DB448
    mr r5, r26
    addi r3, r27, 0x1c
    bl memcpy
    L_801DB448:
    addi r0, r26, 0x1c
    li r3, 0x0
    stbx r3, r27, r0
    addi r3, r27, 0x1c
    lfs f1, lbl_80369138(r0)
    li r4, -0x1
    bl fn_80010354
    lha r0, 0xa(r28)
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80369178(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f1
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    ble L_801DB4B0
    fctiwz f0, f2
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0xa(r28)
    L_801DB4B0:
    lbz r0, 0x0(r30)
    addi r27, r27, 0x41
    addi r31, r31, 0x1
    extsb. r0, r0
    beq L_801DB4E0
    addi r30, r30, 0x1
    li r26, 0x0
    mr r4, r30
    b L_801DB41C
    L_801DB4D4:
    addi r30, r30, 0x1
    addi r26, r26, 0x1
    b L_801DB41C
    L_801DB4E0:
    stb r31, 0x1e3(r28)
    clrlwi r4, r29, 24
    neg r0, r4
    li r3, 0x14
    lha r5, 0xa(r28)
    or r0, r0, r4
    srawi r4, r0, 31
    addi r5, r5, 0x18
    li r0, 0x28
    sth r5, 0xa(r28)
    and r5, r3, r4
    lbz r4, 0x1e3(r28)
    lha r3, 0x0(r28)
    extsb r4, r4
    mulli r4, r4, 0x14
    extrwi r3, r3, 1, 29
    neg r3, r3
    add r4, r4, r5
    and r0, r0, r3
    add r3, r4, r0
    addi r0, r3, 0x20
    sth r0, 0xc(r28)
    lha r0, 0x4(r28)
    cmpwi r0, 0x6
    beq L_801DB54C
    cmpwi r0, 0x7
    bne L_801DB558
    L_801DB54C:
    lha r3, 0xc(r28)
    addi r0, r3, 0x88
    sth r0, 0xc(r28)
    L_801DB558:
    clrlwi. r0, r29, 24
    beq L_801DB56C
    lha r0, 0x0(r28)
    ori r0, r0, 0x2
    sth r0, 0x0(r28)
    L_801DB56C:
    mr r3, r28
    bl fn_801DA064
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801DB588(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8029827C@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r5, lbl_8029827C@l
    bl fn_8000CA70
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfs f2, lbl_8036913C(r0)
    stw r0, 0x8(r1)
    lfd f1, lbl_80369178(r0)
    lfd f0, 0x8(r1)
    stfs f2, 0x30(r3)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DB5E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_80369138(r0)
    stw r0, 0x14(r1)
    lfs f1, 0x30(r3)
    fadds f0, f1, f0
    stfs f0, 0x30(r3)
    lfs f1, 0x30(r3)
    lfs f0, 0x34(r3)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801DB618
    bl fn_8000C158
    L_801DB618:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DB628(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, lbl_80298080@ha
    stw r0, 0x54(r1)
    li r0, 0x4
    addi r6, r6, lbl_80298080@l
    stmw r27, 0x3c(r1)
    mr r30, r3
    mr r27, r4
    li r3, 0x0
    mtctr r0
    L_801DB654:
    lwz r0, 0x0(r6)
    cmpw r5, r0
    bne L_801DB664
    b L_801DB704
    L_801DB664:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB674
    b L_801DB704
    L_801DB674:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB684
    b L_801DB704
    L_801DB684:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB694
    b L_801DB704
    L_801DB694:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB6A4
    b L_801DB704
    L_801DB6A4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB6B4
    b L_801DB704
    L_801DB6B4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB6C4
    b L_801DB704
    L_801DB6C4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB6D4
    b L_801DB704
    L_801DB6D4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB6E4
    b L_801DB704
    L_801DB6E4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801DB6F4
    b L_801DB704
    L_801DB6F4:
    addi r6, r6, 0xc
    addi r3, r3, 0x9
    bdnz L_801DB654
    li r6, 0x0
    L_801DB704:
    cmplwi r6, 0x0
    beq L_801DB714
    lwz r31, 0x8(r6)
    b L_801DB718
    L_801DB714:
    li r31, 0x0
    L_801DB718:
    cmplwi r31, 0x0
    beq L_801DB800
    mr r3, r31
    li r4, 0x0
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A228
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    extsh r30, r30
    extsh r31, r27
    lis r3, 0x4330
    lfs f3, lbl_8036913C(r0)
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0xc(r1)
    fmr f4, f3
    lfd f2, lbl_80369178(r0)
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007838
    add r4, r30, r29
    add r0, r31, r28
    lis r3, 0x4330
    stw r29, 0x2c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x28(r1)
    lfd f2, lbl_80369178(r0)
    stw r4, 0x1c(r1)
    lfd f4, lbl_80369180(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x28(r1)
    lfd f1, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r28, 0x34(r1)
    fsubs f2, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    bl fn_80007884
    L_801DB800:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801DB814(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80298260@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80298260@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000BED0
    lis r3, lbl_80298080@ha
    li r29, 0x0
    addi r30, r3, lbl_80298080@l
    li r31, 0x0
    L_801DB848:
    lwz r0, 0x8(r30)
    cmplwi r0, 0x0
    beq L_801DB85C
    addi r3, r30, 0x8
    bl fn_8006E024
    L_801DB85C:
    addi r29, r29, 0x1
    stw r31, 0x8(r30)
    cmpwi r29, 0x28
    addi r30, r30, 0xc
    blt L_801DB848
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DB88C(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_80298260@ha
    stw r0, 0x64(r1)
    addi r0, r5, lbl_80298260@l
    stmw r26, 0x48(r1)
    mr r31, r3
    mr r30, r4
    mr r3, r0
    bl fn_8000BED0
    lis r3, lbl_80298080@ha
    li r28, 0x0
    addi r26, r3, lbl_80298080@l
    mr r29, r28
    mr r27, r26
    L_801DB8C8:
    lwz r0, 0x8(r27)
    cmplwi r0, 0x0
    beq L_801DB8DC
    addi r3, r27, 0x8
    bl fn_8006E024
    L_801DB8DC:
    addi r28, r28, 0x1
    stw r29, 0x8(r27)
    cmpwi r28, 0x28
    addi r27, r27, 0xc
    blt L_801DB8C8
    b L_801DB9E4
    L_801DB8F4:
    li r0, 0x4
    mr r4, r26
    li r3, 0x0
    mtctr r0
    L_801DB904:
    lwz r0, 0x0(r4)
    cmpw r5, r0
    bne L_801DB914
    b L_801DB9B4
    L_801DB914:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB924
    b L_801DB9B4
    L_801DB924:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB934
    b L_801DB9B4
    L_801DB934:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB944
    b L_801DB9B4
    L_801DB944:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB954
    b L_801DB9B4
    L_801DB954:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB964
    b L_801DB9B4
    L_801DB964:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB974
    b L_801DB9B4
    L_801DB974:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB984
    b L_801DB9B4
    L_801DB984:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB994
    b L_801DB9B4
    L_801DB994:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801DB9A4
    b L_801DB9B4
    L_801DB9A4:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz L_801DB904
    li r4, 0x0
    L_801DB9B4:
    cmplwi r4, 0x0
    beq L_801DB9E0
    lis r3, lbl_80279D58@ha
    lwz r5, 0x4(r4)
    addi r4, r3, lbl_80279D58@l
    addi r3, r1, 0x8
    addi r4, r4, 0x5d8
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl fn_8005BBB8
    L_801DB9E0:
    addi r31, r31, 0x4
    L_801DB9E4:
    lwz r5, 0x0(r31)
    cmpwi r5, -0x1
    bne L_801DB8F4
    lis r3, lbl_80298260@ha
    mr r4, r30
    addi r3, r3, lbl_80298260@l
    bl fn_8000CA70
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801DBA14(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_80298080@ha
    lis r3, lbl_80279D58@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    addi r31, r3, lbl_80279D58@l
    stw r30, 0x58(r1)
    addi r30, r4, lbl_80298080@l
    stw r29, 0x54(r1)
    li r29, 0x0
    L_801DBA40:
    lwz r5, 0x4(r30)
    addi r3, r1, 0x8
    addi r4, r31, 0x5d8
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x8
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_801DBA70
    addi r3, r30, 0x8
    addi r4, r1, 0x8
    bl fn_8006E180
    L_801DBA70:
    addi r29, r29, 0x1
    addi r30, r30, 0xc
    cmpwi r29, 0x28
    blt L_801DBA40
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
