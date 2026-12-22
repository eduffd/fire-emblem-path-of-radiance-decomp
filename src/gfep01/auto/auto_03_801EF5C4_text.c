extern void fn_801EF5C4(...);
extern void fn_801EF60C(...);
extern void fn_801EF6A8(...);
extern void fn_801EF7BC(...);
extern void fn_801EF7F8(...);
extern void fn_801EF800(...);
extern void fn_801EF9EC(...);
extern void fn_801EFA18(...);
extern void fn_801EFA28(...);
extern void fn_801EFA3C(...);
extern void fn_80009D34(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_8000E20C(...);
extern void fn_800103E4(...);
extern void fn_80072940(...);
extern void fn_8008C084(...);
extern void fn_8008D7A8(...);
extern void fn_80168188(...);
extern unsigned char lbl_80288CF8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376668;
extern unsigned char lbl_80379B80;
extern unsigned char lbl_80379B88;
extern unsigned char lbl_80379B8C;
extern unsigned char lbl_80379B90;
extern unsigned char lbl_80379B98;

asm void fn_801EF5C4(...) {
    nofralloc
    lis r4, lbl_8033BFB8@ha
    li r3, 0x90
    addi r4, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r4)
    cmpwi r0, 0x3
    beqlr
    bge L_801EF5F0
    cmpwi r0, 0x1
    beq L_801EF5FC
    bge L_801EF604
    blr
    L_801EF5F0:
    cmpwi r0, 0x5
    bgelr
    b L_801EF604
    L_801EF5FC:
    li r3, 0xb0
    blr
    L_801EF604:
    li r3, 0x80
    blr
}

asm void fn_801EF60C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x4(r3)
    lbz r31, 0x60(r4)
    lwz r12, 0x88(r12)
    extsb r31, r31
    mtctr r12
    bctrl
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r29
    lwz r12, 0x4(r29)
    mullw r31, r31, r0
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r5, r3
    addi r6, r31, 0x20
    li r3, 0x0
    li r4, 0x0
    li r7, 0x2
    bl fn_8008D7A8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EF6A8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_80072940
    mr r3, r28
    mr r4, r31
    lwz r12, 0x4(r28)
    lwz r12, 0x88(r12)
    mtctr r12
    bctrl
    bl fn_8000A380
    lfs f1, lbl_80379B88(r0)
    bl fn_80009D34
    bl fn_8000A370
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_80379B98(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80379B8C(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_80379B80(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_800103E4
    srawi r30, r3, 1
    mr r3, r28
    lwz r12, 0x4(r28)
    lha r31, 0x3a(r31)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r29
    srawi r3, r0, 1
    add r4, r31, r30
    li r6, 0x17
    li r7, 0xa
    li r8, 0x28
    li r9, 0x1
    bl fn_8008C084
    bl fn_8000A380
    lfs f1, lbl_80379B90(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801EF7BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    subfic r0, r0, 0x260
    srawi r0, r0, 1
    extsh r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EF7F8(...) {
    nofralloc
    li r3, 0x60
    blr
}

asm void fn_801EF800(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lwz r4, lbl_803753B0(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801EF850
    rlwinm. r0, r4, 0, 26, 26
    bne L_801EF850
    li r3, 0x1
    L_801EF850:
    clrlwi. r0, r3, 24
    beq L_801EF878
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L_801EF9D0
    L_801EF878:
    lwz r4, lbl_803754E0(r0)
    lbz r3, 0x3a(r31)
    lwz r5, 0x4(r4)
    lwz r4, 0x8(r4)
    addi r0, r3, 0x80
    xor r3, r4, r5
    stb r0, lbl_80376668(r0)
    and r29, r5, r3
    rlwinm. r0, r29, 0, 23, 23
    beq L_801EF8D4
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801EF8D4
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_801EF9D0
    L_801EF8D4:
    rlwinm. r0, r29, 0, 22, 22
    beq L_801EF8FC
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L_801EF9D0
    L_801EF8FC:
    rlwinm. r0, r29, 0, 21, 21
    beq L_801EF924
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L_801EF9D0
    L_801EF924:
    rlwinm. r0, r29, 0, 20, 20
    beq L_801EF94C
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L_801EF9D0
    L_801EF94C:
    rlwinm. r0, r29, 0, 27, 27
    beq L_801EF974
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L_801EF9D0
    L_801EF974:
    rlwinm. r0, r29, 0, 19, 19
    beq L_801EF9B4
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_801EF9B4
    lwz r4, 0x18(r30)
    li r5, 0x1
    lis r3, lbl_802F99A8@ha
    li r0, 0x86
    stb r5, 0x54(r4)
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    b L_801EF9D0
    L_801EF9B4:
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L_801EF9D0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EF9EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2ae
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EFA18(...) {
    nofralloc
    lis r3, lbl_80288CF8@ha
    addi r3, r3, lbl_80288CF8@l
    addi r3, r3, 0x2bb
    blr
}

asm void fn_801EFA28(...) {
    nofralloc
    lbz r0, lbl_80376668(r0)
    subfic r0, r0, 0x86
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801EFA3C(...) {
    nofralloc
    lwz r4, 0x18(r4)
    li r5, 0x1
    lis r3, lbl_802F99A8@ha
    li r0, 0x86
    stb r5, 0x54(r4)
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}
