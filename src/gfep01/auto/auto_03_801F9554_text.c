extern void fn_801F9554(...);
extern void fn_801F95A8(...);
extern void fn_801F9700(...);
extern void fn_801F9754(...);
extern void fn_801F9780(...);
extern void fn_801F978C(...);
extern void fn_801F9848(...);
extern void fn_801F98EC(...);
extern void fn_801F9A50(...);
extern void fn_800056CC(...);
extern void fn_80009E9C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C028(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000CC18(...);
extern void fn_800C4B84(...);
extern void fn_800C4C34(...);
extern void fn_801097F8(...);
extern void fn_80109958(...);
extern void fn_801DFDBC(...);
extern void fn_801E0B58(...);
extern void fn_8026E2F8(...);
extern void fn_8026F590(...);
extern void fn_8026F6E8(...);
extern unsigned char jumptable_802A5430;
extern unsigned char lbl_8028A750;
extern unsigned char lbl_802A5300;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803766A0;
extern unsigned char lbl_80379CE8;
extern unsigned char lbl_80379CEC;
extern unsigned char lbl_80379D08;
extern void memset(...);

asm void fn_801F9554(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x50(r3)
    cmplwi r3, 0x0
    beq L_801F9580
    bl fn_800C4B84
    li r0, 0x0
    stw r0, 0x50(r31)
    L_801F9580:
    li r3, 0x0
    bl fn_801097F8
    lis r3, lbl_802A5300@ha
    addi r3, r3, lbl_802A5300@l
    bl fn_8000C028
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F95A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028A750@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8028A750@l
    addi r4, r4, 0x33
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x1ea
    stw r30, 0x8(r1)
    bl fn_800C4C34
    stw r3, 0x50(r31)
    li r4, 0x0
    li r5, 0x1ea
    lwz r30, 0x50(r31)
    mr r3, r30
    bl memset
    li r0, 0x0
    lis r3, lbl_8033BFB8@ha
    sth r0, 0x2(r30)
    addi r3, r3, lbl_8033BFB8@l
    sth r0, 0x0(r30)
    sth r0, 0x1e(r30)
    lbz r0, 0x44(r3)
    cmplwi r0, 0x7
    bgt L_801F96D4
    lis r3, jumptable_802A5430@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A5430@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x143
    bl fn_80109958
    b L_801F96E8
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x14c
    bl fn_80109958
    b L_801F96E8
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x157
    bl fn_80109958
    b L_801F96E8
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x162
    bl fn_80109958
    b L_801F96E8
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x16d
    bl fn_80109958
    b L_801F96E8
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x178
    bl fn_80109958
    b L_801F96E8
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x143
    bl fn_80109958
    b L_801F96E8
    L_801F96D4:
    lis r3, lbl_8028A750@ha
    mr r4, r31
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x143
    bl fn_80109958
    L_801F96E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9700(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8000A380
    lfs f1, lbl_80379CE8(r0)
    lfs f3, lbl_80379D08(r0)
    fmr f2, f1
    lfs f4, lbl_80379CEC(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lwz r3, 0x50(r31)
    bl fn_801E0B58
    lwz r3, 0x50(r31)
    bl fn_801DFDBC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9754(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A5300@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A5300@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9780(...) {
    nofralloc
    li r0, 0x4
    stb r0, 0x4c(r3)
    blr
}

asm void fn_801F978C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r4, r31, 0x4b
    lwz r3, 0x38(r3)
    bl fn_8026E2F8
    cmpwi r3, 0x0
    bne L_801F97C4
    lbz r3, 0x4b(r31)
    rlwinm r0, r3, 0, 26, 27
    cmpwi r0, 0x30
    beq L_801F97D4
    L_801F97C4:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C198
    b L_801F9834
    L_801F97D4:
    cmplwi r3, 0x38
    bne L_801F9834
    lwz r3, 0x38(r31)
    addi r4, r31, 0x40
    addi r5, r31, 0x4b
    bl fn_8026F590
    lis r3, lbl_8028A750@ha
    lwz r4, 0x40(r31)
    addi r3, r3, lbl_8028A750@l
    addi r3, r3, 0x183
    crclr 6
    bl fn_800056CC
    lwz r3, 0x40(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_801F982C
    mr r3, r31
    li r4, 0x3
    bl fn_8000C198
    li r0, 0x3
    stb r0, 0x4c(r31)
    b L_801F9834
    L_801F982C:
    mr r3, r31
    bl fn_8000C2B0
    L_801F9834:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9848(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r4, r31, 0x4b
    lwz r3, 0x38(r3)
    bl fn_8026E2F8
    cmpwi r3, 0x0
    bne L_801F9880
    lbz r3, 0x4b(r31)
    rlwinm r0, r3, 0, 26, 27
    cmpwi r0, 0x30
    beq L_801F9890
    L_801F9880:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C198
    b L_801F98D8
    L_801F9890:
    rlwinm. r0, r3, 0, 30, 30
    bne L_801F98D8
    lwz r3, 0x38(r31)
    addi r4, r31, 0x44
    addi r5, r31, 0x4b
    bl fn_8026F6E8
    cmpwi r3, 0x0
    bne L_801F98C0
    lbz r0, 0x4b(r31)
    rlwinm r0, r0, 0, 26, 27
    cmpwi r0, 0x30
    beq L_801F98D0
    L_801F98C0:
    mr r3, r31
    li r4, 0x2
    bl fn_8000C198
    b L_801F98D8
    L_801F98D0:
    mr r3, r31
    bl fn_8000C2B0
    L_801F98D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F98EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lha r4, 0x48(r3)
    addi r0, r4, 0x1
    sth r0, 0x48(r3)
    lha r0, 0x48(r3)
    cmpwi r0, 0xf0
    ble L_801F9924
    li r4, 0x2
    bl fn_8000C198
    b L_801F9A3C
    L_801F9924:
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4b
    bl fn_8026E2F8
    cmpwi r3, 0x0
    bne L_801F9A3C
    lbz r0, 0x4b(r31)
    cmplwi r0, 0x20
    bne L_801F9A3C
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x4
    beq L_801F9998
    bge L_801F996C
    cmpwi r0, 0x2
    beq L_801F9978
    bge L_801F9988
    b L_801F99B8
    L_801F996C:
    cmpwi r0, 0x6
    bge L_801F99B8
    b L_801F99A8
    L_801F9978:
    lis r3, 0x6464
    addi r0, r3, 0x6464
    stw r0, 0x44(r31)
    b L_801F99C4
    L_801F9988:
    lis r3, 0x6666
    addi r0, r3, 0x6666
    stw r0, 0x44(r31)
    b L_801F99C4
    L_801F9998:
    lis r3, 0x7373
    addi r0, r3, 0x7373
    stw r0, 0x44(r31)
    b L_801F99C4
    L_801F99A8:
    lis r3, 0x6969
    addi r0, r3, 0x6969
    stw r0, 0x44(r31)
    b L_801F99C4
    L_801F99B8:
    lis r3, 0x6565
    addi r0, r3, 0x6565
    stw r0, 0x44(r31)
    L_801F99C4:
    lwz r3, 0x38(r31)
    addi r5, r31, 0x4b
    lwz r4, lbl_803766A0(r0)
    bl fn_8026F6E8
    cmpwi r3, 0x0
    bne L_801F9A3C
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4b
    bl fn_8026E2F8
    lbz r0, 0x4b(r31)
    cmplwi r0, 0x30
    bne L_801F9A3C
    lwz r7, lbl_803766A0(r0)
    lis r3, lbl_8028A750@ha
    addi r3, r3, lbl_8028A750@l
    lbz r4, 0x0(r7)
    addi r3, r3, 0x196
    lbz r5, 0x1(r7)
    lbz r6, 0x2(r7)
    extsb r4, r4
    lbz r7, 0x3(r7)
    extsb r5, r5
    extsb r6, r6
    extsb r7, r7
    crclr 6
    bl fn_800056CC
    mr r3, r31
    bl fn_8000C2B0
    li r0, 0x0
    sth r0, 0x48(r31)
    L_801F9A3C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9A50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, lbl_803766A0(r0)
    lwz r6, 0x40(r3)
    lbz r0, 0x0(r5)
    srwi r4, r6, 24
    extsb r0, r0
    cmplw r4, r0
    bne L_801F9AC0
    lbz r0, 0x1(r5)
    extrwi r4, r6, 8, 8
    extsb r0, r0
    cmplw r4, r0
    bne L_801F9AC0
    lbz r0, 0x2(r5)
    extrwi r4, r6, 8, 16
    extsb r0, r0
    cmplw r4, r0
    bne L_801F9AC0
    lbz r0, 0x3(r5)
    clrlwi r4, r6, 24
    extsb r0, r0
    cmplw r4, r0
    bne L_801F9AC0
    li r0, -0x1
    stw r0, 0x40(r3)
    b L_801F9AC8
    L_801F9AC0:
    li r4, 0x2
    bl fn_8000C198
    L_801F9AC8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
